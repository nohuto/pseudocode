/*
 * XREFs of ?HighContrastHotKey@@YAHPEAUtagKE@@KH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ApiSetEditionPostAccessibilityShortcutNotification
 *     ApiSetEditionPostRitSound
 *     PostWinlogonMessage
 */

__int64 __fastcall HighContrastHotKey(struct tagKE *a1)
{
  char v1; // r8
  __int64 v2; // rdx
  int v3; // ecx
  char v4; // al

  v1 = *((_BYTE *)a1 + 2);
  v2 = *((_WORD *)a1 + 1) & 0x8000;
  v3 = (unsigned __int8)gLockBits | (unsigned __int8)gLatchBits | (unsigned __int8)gPhysModifierState;
  v4 = dword_1C02865EC;
  if ( (dword_1C02865EC & 1) != 0 )
  {
    if ( (dword_1C02865EC & 4) != 0 && v1 == 44 && !(_DWORD)v2 && v3 == 17 )
    {
      dword_1C02865EC &= ~1u;
      if ( (v4 & 0x10) != 0 )
      {
        ApiSetEditionPostRitSound(1u, v2, 0LL);
      }
      PostWinlogonMessage(1026, (struct _EX_RUNDOWN_REF *)9);
    }
    return 1LL;
  }
  if ( (dword_1C02865EC & 4) == 0 || v1 != 44 || (_DWORD)v2 || v3 != 17 )
  {
    return 1LL;
  }
  if ( (dword_1C02865EC & 0x10) != 0 )
  {
    ApiSetEditionPostRitSound(0, v2, 0LL);
  }
  ApiSetEditionPostAccessibilityShortcutNotification(5u);
  return 0LL;
}
