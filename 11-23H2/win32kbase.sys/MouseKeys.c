/*
 * XREFs of ?MouseKeys@@YAHPEAUtagKE@@KH@Z
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop
 *     ApiSetEditionKillAccessibilityTimer
 *     ApiSetEditionPostAccessibilityShortcutNotification
 *     ApiSetEditionPostRitSound
 */

__int64 __fastcall MouseKeys(struct tagKE *a1)
{
  __int16 v1; // di
  int v2; // r15d
  int v3; // r13d
  __int64 v4; // rdx
  __int16 v6; // bp
  unsigned int v7; // ebx
  int v8; // r14d
  __int64 i; // rsi
  int v10; // eax

  v1 = *((unsigned __int8 *)a1 + 2);
  v2 = (unsigned __int8)gLockBits | (unsigned __int8)gLatchBits | (unsigned __int8)gPhysModifierState;
  v3 = *((_WORD *)a1 + 1) & 0x8000;
  if ( (dword_1C0286614 & 1) == 0 )
  {
    if ( (dword_1C0286614 & 4) != 0 && v1 == *(_WORD *)(SGDGetUserSessionState(a1) + 13768) && !v3 && v2 == 17 )
    {
      gMKPreviousVk = v1;
      if ( (dword_1C0286614 & 0x10) != 0 )
      {
        ApiSetEditionPostRitSound(0, v4, 0LL);
      }
      ApiSetEditionPostAccessibilityShortcutNotification(3u);
      return 0LL;
    }
    return 1LL;
  }
  v6 = *((unsigned __int8 *)a1 + 2);
  v7 = 0;
  v8 = 0;
  for ( i = 0LL; i < 32; i += 2LL )
  {
    a1 = *(struct tagKE **)(SGDGetUserSessionState(a1) + 13872);
    if ( v6 == *(_WORD *)((char *)a1 + i) )
    {
      break;
    }
    ++v8;
  }
  if ( v8 == 16 || !gbMKMouseMode && v1 != *(_WORD *)(SGDGetUserSessionState(a1) + 13768) )
  {
    return 1LL;
  }
  if ( (_BYTE)v1 == 46 )
  {
    LOBYTE(a1) = (v2 & 0x30) != 0;
    if ( ((unsigned __int8)a1 & ((v2 & 0xC) != 0)) != 0 )
    {
      return 1LL;
    }
  }
  if ( v3 )
  {
    if ( gMKPreviousVk == (_BYTE)v1 )
    {
      if ( gtmridMKMoveCursor )
      {
        ApiSetEditionKillAccessibilityTimer((__int64)a1, gtmridMKMoveCursor);
        gtmridMKMoveCursor = 0LL;
      }
      gdwPUDFlags &= ~0x2000u;
      gMKPreviousVk = 0;
    }
    LOBYTE(v7) = v1 == *(_WORD *)(SGDGetUserSessionState(a1) + 13768);
    return v7;
  }
  else
  {
    if ( gMKPreviousVk == (_BYTE)v1 )
    {
      v10 = gdwPUDFlags | 0x2000;
    }
    else
    {
      v10 = gdwPUDFlags & 0xFFFFDFFF;
    }
    gdwPUDFlags = v10;
    if ( (v10 & 0x2000) == 0 && gtmridMKMoveCursor )
    {
      ApiSetEditionKillAccessibilityTimer(0x2000LL, gtmridMKMoveCursor);
      gtmridMKMoveCursor = 0LL;
    }
    gMKPreviousVk = v1;
    return off_1C023A470[v8](word_1C025D1E0[v8]);
  }
}
