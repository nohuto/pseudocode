/*
 * XREFs of ?xxxAccessTimeOutTimer@@YAXPEAUtagWND@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?SetAccessEnabledFlag@@YAXXZ
 *     ?xxxTurnOffStickyKeys@@YAXXZ
 *     ApiSetEditionPostAccessibilitySettingChangedEvent
 *     ApiSetEditionPostRitSound
 *     PostWinlogonMessage
 */

void __fastcall xxxAccessTimeOutTimer(struct tagWND *a1)
{
  __int64 v1; // rdx

  if ( (dword_1C028663C & 1) != 0
    || (dword_1C0286634 & 1) != 0
    || (dword_1C0286614 & 1) != 0
    || (dword_1C02865FC & 1) != 0
    || (dword_1C0289994 & 1) != 0
    || (dword_1C02865EC & 1) != 0
    || (gdwPUDFlags & 0x8000) != 0 )
  {
    dword_1C028663C &= ~1u;
    xxxTurnOffStickyKeys();
    dword_1C0286614 &= ~1u;
    dword_1C02865FC &= ~1u;
    dword_1C0289994 &= ~1u;
    gdwPUDFlags &= ~0x8000u;
    dword_1C02865EC &= ~1u;
    PostWinlogonMessage(1026, (struct _EX_RUNDOWN_REF *)9);
    if ( (dword_1C0286604 & 2) != 0 )
    {
      ApiSetEditionPostRitSound(1u, v1, 0LL);
    }
    ApiSetEditionPostAccessibilitySettingChangedEvent(3u);
    ApiSetEditionPostAccessibilitySettingChangedEvent(2u);
    ApiSetEditionPostAccessibilitySettingChangedEvent(1u);
  }
  SetAccessEnabledFlag();
}
