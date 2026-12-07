/*
 * XREFs of PiProcessDriversLoadedOnSecureDevice
 * Callers:
 *     PipCallDriverAddDevice
 * Callees:
 *     _guard_dispatch_icall
 *     PipUnprotectDevice
 *     PnpQueryInterface
 *     PnpRequestDeviceRemoval
 *     PnpTraceSecureDeviceEnumeration
 */

__int64 __fastcall PiProcessDriversLoadedOnSecureDevice(__int64 a1)
{
  unsigned int v1; // ebp
  _QWORD *v3; // rcx
  unsigned int v4; // edi
  int v5; // ebx
  __int128 v7; // [rsp+30h] [rbp-48h] BYREF
  __int128 v8; // [rsp+40h] [rbp-38h]
  __int128 v9; // [rsp+50h] [rbp-28h]
  __int64 v10; // [rsp+60h] [rbp-18h]

  v1 = 0;
  v7 = 0LL;
  v3 = *(_QWORD **)(a1 + 32);
  v8 = 0LL;
  v4 = 1;
  v9 = 0LL;
  v10 = 0LL;
  if ( (int)PnpQueryInterface(v3, (ULONG_PTR)&GUID_SECURE_DRIVER_INTERFACE, 1u, 0x38u, 0LL, (USHORT *)&v7) < 0 )
  {
    v5 = PipUnprotectDevice(a1);
    v1 = v5;
    if ( v5 < 0 )
    {
      PnpRequestDeviceRemoval(a1, 0, 0x30u, -1073741790);
      v5 = -1073741106;
      v4 = 3;
    }
    else
    {
      v4 = 2;
    }
  }
  else
  {
    (*((void (__fastcall **)(_QWORD))&v8 + 1))(*((_QWORD *)&v7 + 1));
    v5 = 0;
  }
  PnpTraceSecureDeviceEnumeration(a1, v4, v1);
  return (unsigned int)v5;
}
