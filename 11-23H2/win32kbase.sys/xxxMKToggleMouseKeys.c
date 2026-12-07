/*
 * XREFs of ?xxxMKToggleMouseKeys@@YAHG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?TurnOffMouseKeys@@YAXXZ
 *     ?xxxMKButtonSetState@@YAHG@Z
 *     ApiSetEditionPostAccessibilitySettingChangedEvent
 *     ApiSetEditionPostRitSound
 */

_BOOL8 __fastcall xxxMKToggleMouseKeys(__int64 a1)
{
  BOOL v1; // esi
  __int64 v2; // rdi
  __int64 v3; // rcx
  unsigned __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int16 v7; // bx

  v1 = 1;
  if ( (gdwPUDFlags & 0x2000) == 0 )
  {
    if ( ((unsigned __int8)gLockBits | (unsigned __int8)(gLatchBits | gPhysModifierState)) == 17 )
    {
      if ( (dword_1C0286614 & 4) != 0 )
      {
        v1 = gbMKMouseMode != 0;
        TurnOffMouseKeys();
      }
    }
    else
    {
      v2 = SGDGetUserSessionState(a1);
      v4 = (unsigned __int64)*(unsigned __int8 *)(SGDGetUserSessionState(v3) + 13768) >> 2;
      v6 = (unsigned int)(1 << (2 * (*(_WORD *)(SGDGetUserSessionState(v5) + 13768) & 3) + 1));
      if ( (((unsigned int)dword_1C0286614 >> 7) & 1) == (((unsigned __int8)v6 & *(_BYTE *)(v2 + v4 + 13992)) != 0) )
      {
        gbMKMouseMode = 1;
        ApiSetEditionPostRitSound(3u, v6, 0LL);
      }
      else
      {
        gbMKMouseMode = 0;
        ApiSetEditionPostRitSound(2u, v6, 0LL);
        v7 = gwMKCurrentButton;
        gwMKCurrentButton = 3;
        xxxMKButtonSetState(1);
        gwMKCurrentButton = v7;
      }
      ApiSetEditionPostAccessibilitySettingChangedEvent(3u);
    }
  }
  return v1;
}
