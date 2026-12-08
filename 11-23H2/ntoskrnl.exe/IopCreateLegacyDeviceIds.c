/*
 * XREFs of IopCreateLegacyDeviceIds
 * Callers:
 *     IoReportDetectedDevice
 * Callees:
 *     _CmSetDeviceRegProp
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlStringCchPrintfExW
 *     RtlStringCchPrintfW
 */

__int64 __fastcall IopCreateLegacyDeviceIds(struct _DEVICE_OBJECT *a1, unsigned __int16 *a2, PCM_RESOURCE_LIST a3)
{
  const WCHAR **DeviceNode; // rsi
  INTERFACE_TYPE InterfaceType; // ecx
  __int64 v6; // r15
  __int64 v7; // rcx
  unsigned int v8; // r14d
  wchar_t *Pool2; // rdi
  int v10; // ebx
  NTSTRSAFE_PWSTR ppszDestEnd; // [rsp+90h] [rbp+8h] BYREF
  size_t pcchRemaining; // [rsp+A8h] [rbp+20h] BYREF

  ppszDestEnd = 0LL;
  pcchRemaining = 0LL;
  if ( a1 && (DeviceNode = (const WCHAR **)a1->DeviceObjectExtension->DeviceNode) != 0LL && DeviceNode[6] )
  {
    if ( a3 )
    {
      InterfaceType = a3->List[0].InterfaceType;
      if ( (unsigned int)(InterfaceType + 1) > 0x13 )
      {
        InterfaceType = MaximumInterfaceType;
      }
    }
    else
    {
      InterfaceType = Internal;
    }
    v6 = InterfaceType;
    v7 = -1LL;
    do
    {
      ++v7;
    }
    while ( (&off_14000A4A8)[v6][v7] );
    v8 = 2 * (*a2 + (_DWORD)v7) + 42;
    Pool2 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, v8, 'oipP');
    if ( Pool2 )
    {
      v10 = RtlStringCchPrintfExW(
              Pool2,
              (unsigned __int64)v8 >> 1,
              &ppszDestEnd,
              &pcchRemaining,
              0,
              L"%ws%ws\\%wZ",
              L"DETECTED",
              (&off_14000A4A8)[v6],
              a2);
      if ( v10 >= 0 )
      {
        v10 = RtlStringCchPrintfW(ppszDestEnd + 1, pcchRemaining - 1, L"%ws\\%wZ", L"DETECTED", a2);
        if ( v10 >= 0 )
        {
          v10 = CmSetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, DeviceNode[6], 0LL, 3u, 7u, Pool2, v8, 0);
        }
      }
      ExFreePoolWithTag(Pool2, 0);
    }
    else
    {
      return (unsigned int)-1073741670;
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return (unsigned int)v10;
}
