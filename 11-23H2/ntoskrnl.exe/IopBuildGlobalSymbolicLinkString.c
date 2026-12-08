/*
 * XREFs of IopBuildGlobalSymbolicLinkString
 * Callers:
 *     IopProcessSetInterfaceState
 * Callees:
 *     _CmGetDeviceInterfaceSymbolicLinkName
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopAllocateUnicodeString
 *     PnpUnicodeStringToWstr
 *     PnpUnicodeStringToWstrFree
 *     RtlAppendUnicodeToString
 *     RtlFreeUnicodeString
 */

__int64 __fastcall IopBuildGlobalSymbolicLinkString(unsigned __int16 *a1, UNICODE_STRING *a2)
{
  wchar_t *Pool2; // rdi
  int DeviceInterfaceSymbolicLinkName; // ebx
  __int64 v6; // rcx
  UNICODE_STRING *v7; // rcx
  __int64 v9; // rcx
  unsigned int v10; // [rsp+60h] [rbp+18h] BYREF
  void *v11; // [rsp+68h] [rbp+20h] BYREF

  Pool2 = 0LL;
  v11 = 0LL;
  DeviceInterfaceSymbolicLinkName = PnpUnicodeStringToWstr(&v11, 0LL, a1);
  if ( DeviceInterfaceSymbolicLinkName < 0 )
  {
    goto LABEL_9;
  }
  v10 = 512;
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x400uLL, '  pP');
  if ( !Pool2 )
  {
    goto LABEL_15;
  }
  DeviceInterfaceSymbolicLinkName = CmGetDeviceInterfaceSymbolicLinkName(v6, (__int64)v11, Pool2, 0x200u, &v10);
  if ( DeviceInterfaceSymbolicLinkName != -1073741789 )
  {
    goto LABEL_4;
  }
  ExFreePoolWithTag(Pool2, 0);
  Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 2LL * v10, '  pP');
  if ( !Pool2 )
  {
LABEL_15:
    DeviceInterfaceSymbolicLinkName = -1073741670;
    goto LABEL_9;
  }
  DeviceInterfaceSymbolicLinkName = CmGetDeviceInterfaceSymbolicLinkName(v9, (__int64)v11, Pool2, v10, &v10);
LABEL_4:
  if ( DeviceInterfaceSymbolicLinkName < 0 )
  {
    if ( DeviceInterfaceSymbolicLinkName == -1073741773 )
    {
      DeviceInterfaceSymbolicLinkName = -1073741811;
    }
  }
  else if ( 2 * v10 + 20 > 0xFFFF )
  {
    DeviceInterfaceSymbolicLinkName = -1073741675;
  }
  else
  {
    DeviceInterfaceSymbolicLinkName = IopAllocateUnicodeString(a2, 2 * (unsigned __int16)v10 + 20);
    if ( DeviceInterfaceSymbolicLinkName < 0 )
    {
      goto LABEL_9;
    }
    DeviceInterfaceSymbolicLinkName = RtlAppendUnicodeToString(a2, L"\\GLOBAL??\\");
    v7 = a2;
    if ( DeviceInterfaceSymbolicLinkName >= 0 )
    {
      DeviceInterfaceSymbolicLinkName = RtlAppendUnicodeToString(a2, Pool2);
      if ( DeviceInterfaceSymbolicLinkName >= 0 )
      {
        goto LABEL_9;
      }
      v7 = a2;
    }
    RtlFreeUnicodeString(v7);
  }
LABEL_9:
  PnpUnicodeStringToWstrFree(v11, (UNICODE_STRING *)a1);
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
  return (unsigned int)DeviceInterfaceSymbolicLinkName;
}
