/*
 * XREFs of IopDeviceObjectFromSymbolicName
 * Callers:
 *     IopGetSessionIdFromSymbolicName
 * Callees:
 *     _PnpGetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     PnpUnicodeStringToWstr
 *     PnpUnicodeStringToWstrFree
 *     RtlInitUnicodeStringEx
 */

_QWORD *__fastcall IopDeviceObjectFromSymbolicName(__int64 a1)
{
  _QWORD *v1; // rdi
  __int64 *Pool2; // rax
  WCHAR *v4; // r14
  int ObjectProperty; // ebx
  UNICODE_STRING DestinationString; // [rsp+60h] [rbp-10h] BYREF
  int v8; // [rsp+A0h] [rbp+30h] BYREF
  int v9; // [rsp+A8h] [rbp+38h] BYREF
  void *v10; // [rsp+B0h] [rbp+40h] BYREF

  v1 = 0LL;
  v9 = 0;
  v10 = 0LL;
  DestinationString = 0LL;
  if ( a1 )
  {
    if ( *(_QWORD *)(a1 + 8) )
    {
      if ( *(_WORD *)a1 )
      {
        if ( (int)PnpUnicodeStringToWstr(&v10, 0LL, (unsigned __int16 *)a1) >= 0 )
        {
          v8 = 400;
          Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, 0x190uLL, 'GpnP');
          v4 = (WCHAR *)Pool2;
          if ( Pool2 )
          {
            ObjectProperty = PnpGetObjectProperty(
                               *(__int64 *)&PiPnpRtlCtx,
                               (__int64)v10,
                               3LL,
                               0LL,
                               0LL,
                               (__int64)&DEVPKEY_Device_InstanceId,
                               &v9,
                               Pool2,
                               v8,
                               (ULONG *)&v8,
                               0);
            PnpUnicodeStringToWstrFree(v10, (UNICODE_STRING *)a1);
            if ( ObjectProperty >= 0 && v9 == 18 && RtlInitUnicodeStringEx(&DestinationString, v4) >= 0 )
            {
              v1 = PnpDeviceObjectFromDeviceInstanceWithTag((__int64)&DestinationString, 0x746C6644u);
            }
            ExFreePoolWithTag(v4, 'GpnP');
          }
        }
      }
    }
  }
  return v1;
}
