/*
 * XREFs of ?xxxStickyKeys@@YAHPEAUtagKE@@KH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?AccessProceduresStream@@YAHPEAUtagKE@@KH@Z
 *     ?xxxTurnOffStickyKeys@@YAXXZ
 *     ?xxxTwoKeysDown@@YAHH@Z
 *     ?xxxUpdateModifierState@@YAXHH@Z
 *     ApiSetEditionPostAccessibilitySettingChangedEvent
 *     ApiSetEditionPostAccessibilityShortcutNotification
 *     ApiSetEditionPostRitSound
 *     xxxProcessKeyEvent
 */

_BOOL8 __fastcall xxxStickyKeys(struct tagKE *a1, unsigned int a2, unsigned int a3)
{
  __int16 v3; // si
  __int64 v5; // r15
  __int64 v6; // rcx
  int v7; // esi
  char v9; // bp
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rdx
  __int64 v20; // rdx
  int v21; // ecx
  __int64 v22; // rdx
  char v23; // di
  char v24; // si
  char v25; // bp
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rdx
  bool v31; // zf

  v3 = *((_WORD *)a1 + 1);
  v5 = a2;
  v6 = (unsigned __int8)gCurrentModifierBit;
  v7 = v3 & 0x8000;
  v9 = 0;
  if ( !gCurrentModifierBit )
  {
    *(_BYTE *)(SGDGetUserSessionState(0LL) + 13832) = 0;
    *(_BYTE *)(SGDGetUserSessionState(v29) + 13833) = 0;
    if ( (dword_1C0286634 & 1) != 0 )
    {
      if ( !gPhysModifierState || v7 )
      {
        if ( (unsigned int)AccessProceduresStream(a1, v5, a3) )
        {
          xxxProcessKeyEvent((unsigned __int8 *)a1, v5, 0, 0, 0LL, 0LL);
        }
        xxxUpdateModifierState((unsigned __int8)gLockBits, a3);
        v31 = gLatchBits == 0;
        gLatchBits = 0;
        if ( !v31 )
        {
          ApiSetEditionPostAccessibilitySettingChangedEvent(1u);
        }
        return 0LL;
      }
      xxxTwoKeysDown(a3, v30);
    }
    return 1LL;
  }
  if ( !v7 && ((unsigned __int8)gCurrentModifierBit & (unsigned __int8)gPrevModifierState) != 0 )
  {
    gPrevModifierState = gPhysModifierState;
    return 1LL;
  }
  gPrevModifierState = gPhysModifierState;
  if ( *((_BYTE *)a1 + 2) != 0xA0
    || (v6 = ~(unsigned __int8)gCurrentModifierBit,
        ((unsigned __int8)~gCurrentModifierBit & (unsigned __int8)gPhysModifierState) != 0) )
  {
    *(_BYTE *)(SGDGetUserSessionState(v6) + 13832) = 0;
  }
  else
  {
    SGDGetUserSessionState(v6);
    v12 = SGDGetUserSessionState(v11);
    ++*(_BYTE *)(v12 + 13832);
  }
  if ( *((_BYTE *)a1 + 2) != 0xA1
    || (v13 = ~(unsigned __int8)gCurrentModifierBit,
        ((unsigned __int8)~gCurrentModifierBit & (unsigned __int8)gPhysModifierState) != 0) )
  {
    *(_BYTE *)(SGDGetUserSessionState(v13) + 13833) = 0;
  }
  else
  {
    SGDGetUserSessionState(v13);
    v15 = SGDGetUserSessionState(v14);
    ++*(_BYTE *)(v15 + 13833);
  }
  if ( *(_BYTE *)(SGDGetUserSessionState(v16) + 13832) == 10 || *(_BYTE *)(SGDGetUserSessionState(v18) + 13833) == 10 )
  {
    if ( (dword_1C0286634 & 4) != 0 )
    {
      if ( (dword_1C0286634 & 1) != 0 )
      {
        xxxTurnOffStickyKeys();
        if ( (dword_1C0286634 & 0x10) != 0 )
        {
          ApiSetEditionPostRitSound(1u, v27, 0LL);
        }
      }
      else
      {
        if ( (dword_1C0286634 & 0x10) != 0 )
        {
          ApiSetEditionPostRitSound(0, v17, 0LL);
        }
        ApiSetEditionPostAccessibilityShortcutNotification(1u);
      }
    }
    *(_BYTE *)(SGDGetUserSessionState(v18) + 13832) = 0;
    *(_BYTE *)(SGDGetUserSessionState(v28) + 13833) = 0;
    return 1LL;
  }
  if ( (dword_1C0286634 & 1) == 0 )
  {
    return 1LL;
  }
  if ( !v7 )
  {
    v19 = (unsigned __int8)gCurrentModifierBit;
    if ( gPhysModifierState == gCurrentModifierBit )
    {
      switch ( *((_WORD *)a1 + 1) )
      {
        case 0x5B:
        case 0x5C:
          v9 = -64;
          break;
        case 0xA0:
        case 0xA1:
          v9 = 3;
          break;
        case 0xA2:
        case 0xA3:
          v9 = 12;
          break;
        default:
          if ( (unsigned int)*((unsigned __int16 *)a1 + 1) - 164 <= 1 )
          {
            v9 = 48;
          }
          break;
      }
      v23 = gLockBits;
      v24 = gLatchBits;
      if ( ((unsigned __int8)gLockBits & (unsigned __int8)v9) != 0 )
      {
        v25 = ~v9;
        v23 = v25 & gLockBits;
        v24 = v25 & gLatchBits;
        xxxUpdateModifierState(
          (unsigned __int8)gCurrentModifierBit | (unsigned __int8)(v25 & gLockBits) | (unsigned __int8)(v25 & gLatchBits),
          a3);
      }
      else
      {
        if ( ((unsigned __int8)gCurrentModifierBit & (unsigned __int8)gLockBits) == 0 )
        {
          v24 = gCurrentModifierBit ^ gLatchBits;
        }
        if ( (dword_1C0286634 & 0x80u) != 0
          && ((unsigned __int8)(gLockBits | gLatchBits) & (unsigned __int8)gCurrentModifierBit) != 0 )
        {
          v23 = gCurrentModifierBit ^ gLockBits;
        }
      }
      if ( gLatchBits != v24 || (v26 = 0, gLockBits != v23) )
      {
        v26 = 1;
      }
      gLatchBits = v24;
      gLockBits = v23;
      if ( v26 )
      {
        ApiSetEditionPostAccessibilitySettingChangedEvent(1u);
      }
      if ( (dword_1C0286634 & 0x40) != 0 )
      {
        if ( ((unsigned __int8)gLockBits & (unsigned __int8)gCurrentModifierBit) == 0 )
        {
          ApiSetEditionPostRitSound(2u, v19, 0LL);
        }
        if ( ((unsigned __int8)(gLatchBits | gLockBits) & (unsigned __int8)gCurrentModifierBit) != 0 )
        {
          ApiSetEditionPostRitSound(3u, v19, 0LL);
        }
      }
      return ((unsigned __int8)gLatchBits & (unsigned __int8)gCurrentModifierBit) != 0;
    }
    if ( (unsigned int)xxxTwoKeysDown(a3, (unsigned __int8)gCurrentModifierBit) )
    {
      if ( gLockBits || (v21 = 0, gLatchBits != gPhysModifierState) )
      {
        v21 = 1;
      }
      gLatchBits = gPhysModifierState;
      gLockBits = 0;
      if ( v21 )
      {
        ApiSetEditionPostAccessibilitySettingChangedEvent(1u);
      }
      if ( (dword_1C0286634 & 0x40) != 0 )
      {
        ApiSetEditionPostRitSound(2u, v20, 0LL);
        ApiSetEditionPostRitSound(3u, v22, 0LL);
      }
      return 0LL;
    }
    return 1LL;
  }
  return ((unsigned __int8)(gLatchBits | gLockBits) & (unsigned __int8)gCurrentModifierBit) == 0;
}
