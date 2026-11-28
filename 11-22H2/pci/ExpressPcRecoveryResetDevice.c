/*
 * XREFs of ExpressPcRecoveryResetDevice @ 0x1C0077390
 * Callers:
 *     ExpressRootPortRecoveryReset @ 0x1C0077694 (ExpressRootPortRecoveryReset.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C000E100 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C000E480 (memset.c)
 *     PciSendPnpIrp @ 0x1C0050A24 (PciSendPnpIrp.c)
 */

__int64 __fastcall ExpressPcRecoveryResetDevice(_DEVICE_OBJECT *a1)
{
  int v2; // ebx
  _QWORD v4[10]; // [rsp+30h] [rbp-49h] BYREF
  _QWORD v5[10]; // [rsp+80h] [rbp+7h] BYREF
  __int64 v6; // [rsp+F0h] [rbp+77h] BYREF

  memset(v4, 0, 0x48uLL);
  v6 = 0LL;
  memset(v5, 0, sizeof(v5));
  v4[4] = 0LL;
  v4[1] = &GUID_DEVICE_RESET_INTERFACE_STANDARD;
  LOWORD(v4[0]) = 2075;
  v4[3] = v5;
  LODWORD(v4[2]) = 196688;
  v2 = PciSendPnpIrp(a1, (__int64)v4);
  if ( v2 >= 0 )
  {
    if ( v5[8] )
      v2 = ((__int64 (__fastcall *)(_QWORD, GUID *, __int64, __int64 *, _QWORD))v5[8])(
             v5[1],
             &GUID_BUS_TYPE_PCI,
             1LL,
             &v6,
             0LL);
    else
      v2 = -1073741822;
  }
  if ( v5[3] )
    ((void (__fastcall *)(_QWORD))v5[3])(v5[1]);
  return (unsigned int)v2;
}
