/*
 * XREFs of ?xxxDWP_DoCancelMode@@YAXPEAUtagWND@@@Z
 * Callers:
 *     xxxRealDefWindowProc
 * Callees:
 *     ??0MenuStateOwnerLockxxxUnlock@@QEAA@PEAUtagMENUSTATE@@@Z
 *     ?xxxUnlockMenuStateInternal@@YAHPEAUtagMENUSTATE@@H@Z
 *     xxxEndMenu
 *     xxxEndScroll
 *     xxxReleaseCapture
 */

void __fastcall xxxDWP_DoCancelMode(struct tagWND *a1)
{
  struct tagWND *v2; // rsi
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  struct tagMENUSTATE *v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(struct tagWND **)(*(_QWORD *)(gptiCurrent + 440LL) + 112LL);
  v3 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 616LL);
  if ( v3 )
  {
    if ( a1 == *(struct tagWND **)(*(_QWORD *)v3 + 8LL) && (*(_DWORD *)(v3 + 8) & 0x100) == 0 )
    {
      MenuStateOwnerLockxxxUnlock::MenuStateOwnerLockxxxUnlock(
        (MenuStateOwnerLockxxxUnlock *)&v7,
        (struct tagMENUSTATE *)v3);
      xxxEndMenu(v6);
      if ( v7 )
      {
        xxxUnlockMenuStateInternal(v7, 0);
      }
    }
  }
  if ( v2 == a1 )
  {
    v4 = *(_QWORD *)(*((_QWORD *)a1 + 2) + 728LL);
    if ( v4 && *(_QWORD *)(v4 + 48) )
    {
      xxxEndScroll((HWND)a1, 1);
    }
    v5 = *(_QWORD *)(gptiCurrent + 680LL);
    if ( v5 )
    {
      *(_DWORD *)(v5 + 200) |= 8u;
      *(_DWORD *)(gptiCurrent + 496LL) &= ~0x8000u;
      CCursorClip::ClearClip(gpCursorClip);
    }
    xxxReleaseCapture();
  }
}
