/*
 * XREFs of ?xxxTwoKeysDown@@YAHH@Z
 * Callers:
 *     ?xxxStickyKeys@@YAHPEAUtagKE@@KH@Z
 * Callees:
 *     ?xxxUpdateModifierState@@YAXHH@Z
 *     ApiSetEditionPostAccessibilitySettingChangedEvent
 *     ApiSetEditionPostRitSound
 */

__int64 __fastcall xxxTwoKeysDown(__int64 a1, __int64 a2)
{
  char v2; // al
  signed int v3; // ebx
  __int64 v4; // rcx

  v2 = dword_1C0286634;
  v3 = a1;
  if ( (dword_1C0286634 & 0x100) != 0 )
  {
    dword_1C0286634 &= ~1u;
    if ( (v2 & 0x10) != 0 )
    {
      ApiSetEditionPostRitSound(1u, a2, 0LL);
    }
    *(_BYTE *)(SGDGetUserSessionState(a1) + 13832) = 0;
    *(_BYTE *)(SGDGetUserSessionState(v4) + 13833) = 0;
  }
  xxxUpdateModifierState((unsigned __int8)gPhysModifierState, v3);
  gLatchBits = 0;
  gLockBits = 0;
  ApiSetEditionPostAccessibilitySettingChangedEvent(1u);
  return dword_1C0286634 & 1;
}
