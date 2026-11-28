/*
 * XREFs of USBPORT_CheckAndArmHcForWake @ 0x1C00075F0
 * Callers:
 *     USBPORTBUSIF_SetBusSystemWakeMode @ 0x1C0004670 (USBPORTBUSIF_SetBusSystemWakeMode.c)
 * Callees:
 *     USBPORT_DisarmHcForWake @ 0x1C0005190 (USBPORT_DisarmHcForWake.c)
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 *     USBPORT_ArmHcForWake @ 0x1C0035CBC (USBPORT_ArmHcForWake.c)
 */

void __fastcall USBPORT_CheckAndArmHcForWake(__int64 a1)
{
  ULONG_PTR v1; // rbx
  int v3; // r14d
  KIRQL v4; // r13
  _QWORD *i; // rdi
  int v6; // eax

  v1 = *(_QWORD *)(a1 + 64);
  v3 = 0;
  USBPORT_AssertSig(v1);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v1 + 1312));
  for ( i = *(_QWORD **)(v1 + 1296); i != (_QWORD *)(v1 + 1296); i = (_QWORD *)*i )
  {
    USBPORT_AssertSig((ULONG_PTR)(i - 4));
    if ( *((_DWORD *)i - 1) == 1 && *((_DWORD *)i - 7) == 1 )
    {
      v3 = 1;
      break;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v1 + 1312), v4);
  v6 = *(_DWORD *)(v1 + 1676);
  if ( v3 )
  {
    *(_DWORD *)(v1 + 1676) = v6 | 1;
    USBPORT_ArmHcForWake(a1, 0LL);
  }
  else
  {
    *(_DWORD *)(v1 + 1676) = v6 & 0xFFFFFFFE;
    USBPORT_DisarmHcForWake(a1);
  }
}
