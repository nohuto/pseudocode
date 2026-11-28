/*
 * XREFs of PciAtsInterface_SetAts @ 0x1C0071990
 * Callers:
 *     <none>
 * Callees:
 *     PciReadDeviceConfig @ 0x1C0003AD0 (PciReadDeviceConfig.c)
 *     ExpressSetAtsControl @ 0x1C002590C (ExpressSetAtsControl.c)
 */

__int64 __fastcall PciAtsInterface_SetAts(__int64 a1, unsigned __int8 a2)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx
  KIRQL v5; // r14
  __int16 v7; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(_QWORD *)(a1 + 200);
  v3 = 0;
  v7 = 0;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 288));
  PciReadDeviceConfig(*(_QWORD *)(v2 + 8), (unsigned __int8 *)&v7, *(unsigned __int16 *)(v2 + 278) + 6, 2u);
  if ( v7 < 0 == a2 )
    v3 = -1073741811;
  else
    ExpressSetAtsControl(v2, (unsigned __int8 *)&v7, a2);
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 288), v5);
  return v3;
}
