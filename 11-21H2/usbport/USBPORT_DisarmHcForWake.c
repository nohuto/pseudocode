/*
 * XREFs of USBPORT_DisarmHcForWake @ 0x1C0005190
 * Callers:
 *     USBPORT_SystemPowerSxIrpCompletion @ 0x1C0002268 (USBPORT_SystemPowerSxIrpCompletion.c)
 *     USBPORT_CheckAndArmHcForWake @ 0x1C00075F0 (USBPORT_CheckAndArmHcForWake.c)
 *     USBPORT_PowerUpPhase1 @ 0x1C0014000 (USBPORT_PowerUpPhase1.c)
 *     USBPORT_ArmHcForWake @ 0x1C0035CBC (USBPORT_ArmHcForWake.c)
 *     USBPORTRTPM_DisarmForWakeFromS0 @ 0x1C00418F0 (USBPORTRTPM_DisarmForWakeFromS0.c)
 * Callees:
 *     USBPORT_AssertSig @ 0x1C0008B30 (USBPORT_AssertSig.c)
 */

void __fastcall USBPORT_DisarmHcForWake(__int64 a1)
{
  ULONG_PTR v1; // rbx

  v1 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v1);
  _m_prefetchw((const void *)(v1 + 1864));
  if ( _InterlockedOr((volatile signed __int32 *)(v1 + 1864), 1u) == 4 )
  {
    IoCancelIrp(*(PIRP *)(v1 + 1832));
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v1 + 1864), 4, 5) == 7 )
      IofCompleteRequest(*(PIRP *)(v1 + 1832), 0);
  }
}
