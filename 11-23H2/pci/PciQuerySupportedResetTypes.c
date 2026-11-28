/*
 * XREFs of PciQuerySupportedResetTypes @ 0x1C005BA44
 * Callers:
 *     PciDeviceResetInterface_Constructor @ 0x1C005B990 (PciDeviceResetInterface_Constructor.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E200 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E580 (memset.c)
 *     PciSendPnpIrp @ 0x1C0050FC4 (PciSendPnpIrp.c)
 *     PciIsFunctionLevelResetSupported @ 0x1C005BB00 (PciIsFunctionLevelResetSupported.c)
 */

__int64 __fastcall PciQuerySupportedResetTypes(__int64 a1)
{
  unsigned int v2; // ebx
  __int64 v3; // rcx
  _DEVICE_OBJECT *v4; // rcx
  _QWORD v6[10]; // [rsp+28h] [rbp-49h] BYREF
  _QWORD v7[10]; // [rsp+78h] [rbp+7h] BYREF

  memset(v6, 0, 0x48uLL);
  v2 = (int)PciIsFunctionLevelResetSupported(a1) >= 0;
  if ( !*(_BYTE *)(a1 + 48) )
  {
    memset(v7, 0, sizeof(v7));
    v3 = *(_QWORD *)(a1 + 144);
    v6[4] = 0LL;
    v6[1] = &GUID_DEVICE_RESET_INTERFACE_STANDARD;
    LOWORD(v6[0]) = 2075;
    v4 = *(_DEVICE_OBJECT **)(v3 + 264);
    LODWORD(v6[2]) = 196688;
    v6[3] = v7;
    if ( (int)PciSendPnpIrp(v4, (__int64)v6) >= 0 )
    {
      if ( v7[4] )
      {
        LODWORD(v7[5]) = v7[5] & 2;
        v2 |= LODWORD(v7[5]);
      }
      if ( v7[3] )
        ((void (__fastcall *)(_QWORD))v7[3])(v7[1]);
    }
  }
  return v2;
}
