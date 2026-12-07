/*
 * XREFs of ?FKActivationTimer@@YAXPEAUtagWND@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetEditionKillAccessibilityTimer
 *     ApiSetEditionPostAccessibilitySettingChangedEvent
 *     ApiSetEditionPostAccessibilityShortcutNotification
 *     ApiSetEditionPostRitSound
 *     ApiSetEditionSetAccessibilityTimer
 */

void __fastcall FKActivationTimer(struct tagWND *a1, __int64 a2, __int64 a3)
{
  char v4; // al
  __int64 v5; // rcx

  if ( gFilterKeysState == 1 )
  {
    goto LABEL_20;
  }
  if ( gFilterKeysState != 2 )
  {
    if ( gFilterKeysState != 3 )
    {
      if ( gFilterKeysState == 4 )
      {
        dword_1C0286648 = 0;
        dword_1C028664C = 0;
        Value = 2000;
        if ( (dword_1C028663C & 0x10) != 0 )
        {
          ApiSetEditionPostRitSound(5u, a2, 3LL);
        }
      }
      return;
    }
    if ( (dword_1C028663C & 0x10) != 0 )
    {
      ApiSetEditionPostRitSound(5u, a2, 2LL);
    }
    dword_1C0286648 = 0;
    Value = 0;
    dword_1C028664C = 1000;
LABEL_20:
    ++gFilterKeysState;
    gtmridFKActivation = ApiSetEditionSetAccessibilityTimer(a3, 0xFA0u, (__int64)FKActivationTimer, 1u);
    return;
  }
  v4 = dword_1C028663C;
  if ( (dword_1C028663C & 1) == 0 )
  {
    if ( (dword_1C028663C & 0x10) != 0 )
    {
      ApiSetEditionPostRitSound(0, a2, 0LL);
    }
    ApiSetEditionPostAccessibilityShortcutNotification(2u);
    goto LABEL_20;
  }
  dword_1C028663C &= ~1u;
  if ( (v4 & 0x10) != 0 )
  {
    ApiSetEditionPostRitSound(1u, a2, 0LL);
  }
  ApiSetEditionPostAccessibilitySettingChangedEvent(2u);
  if ( gtmridFKResponse )
  {
    ApiSetEditionKillAccessibilityTimer(v5, gtmridFKResponse);
    gtmridFKResponse = 0LL;
  }
  if ( gtmridFKAcceptanceDelay )
  {
    ApiSetEditionKillAccessibilityTimer(v5, gtmridFKAcceptanceDelay);
    gtmridFKAcceptanceDelay = 0LL;
  }
}
