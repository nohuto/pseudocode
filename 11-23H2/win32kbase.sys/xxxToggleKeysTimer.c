/*
 * XREFs of ?xxxToggleKeysTimer@@YAXPEAUtagWND@@I_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AccessProceduresStream@@YAHPEAUtagKE@@KH@Z
 *     __security_check_cookie
 *     ApiSetEditionPostAccessibilityShortcutNotification
 *     ApiSetEditionPostRitSound
 *     xxxProcessKeyEvent
 */

void __fastcall xxxToggleKeysTimer(struct tagWND *a1, __int64 a2)
{
  char v2; // al
  __int64 v3; // rcx
  __int64 v4; // rcx
  _OWORD v5[2]; // [rsp+30h] [rbp-38h] BYREF

  v2 = dword_1C02865FC;
  v3 = 1LL;
  memset(v5, 0, sizeof(v5));
  if ( (dword_1C02865FC & 1) != 0 )
  {
    dword_1C02865FC &= ~1u;
    if ( (v2 & 0x10) != 0 )
    {
      ApiSetEditionPostRitSound(1u, a2, 0LL);
    }
  }
  else
  {
    if ( (dword_1C02865FC & 0x10) != 0 )
    {
      ApiSetEditionPostRitSound(0, a2, 0LL);
    }
    ApiSetEditionPostAccessibilityShortcutNotification(4u);
  }
  LOBYTE(v5[0]) = gTKScanCode;
  WORD1(v5[0]) = *(_WORD *)(SGDGetUserSessionState(v3) + 13768) | 0x8000;
  if ( (unsigned int)AccessProceduresStream((struct tagKE *)v5, gTKExtraInformation, gTKNextProcIndex) )
  {
    xxxProcessKeyEvent((unsigned __int8 *)v5, gTKExtraInformation, 0, 0, 0LL, 0LL);
  }
  WORD1(v5[0]) = *(_WORD *)(SGDGetUserSessionState(v4) + 13768);
  if ( (unsigned int)AccessProceduresStream((struct tagKE *)v5, gTKExtraInformation, gTKNextProcIndex) )
  {
    xxxProcessKeyEvent((unsigned __int8 *)v5, gTKExtraInformation, 0, 0, 0LL, 0LL);
  }
}
