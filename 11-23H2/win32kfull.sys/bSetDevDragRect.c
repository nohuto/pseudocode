/*
 * XREFs of bSetDevDragRect
 * Callers:
 *     ?ClearPreviewRect@MOVESIZEDATA@@QEAAXXZ
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 *     ?xxxMoveSize@@YAXPEAUtagWND@@IK@Z
 *     ?xxxMS_TrackMove@@YAXPEAUtagWND@@W4_WM_VALUE@@_K_JPEAUMOVESIZEDATA@@@Z
 *     ?xxxTM_MoveDragRect@@YAXPEAUMOVESIZEDATA@@_J@Z
 *     ?xxxTrackInitSize@@YAHPEAUtagWND@@I_K_JPEAUMOVESIZEDATA@@@Z
 *     xxxCancelTrackingForThread
 *     xxxDwmStopRedirection
 *     xxxReleaseCapture
 *     xxxSwitchDesktop
 *     zzzDwmStartRedirection
 * Callees:
 *     ??0SEMOBJSHARED@@QEAA@PEAUHSEMAPHORE__@@@Z
 *     ?bCleanupSpriteStateRects@@YAHPEAUHDEV__@@PEAU_SPRITESTATE@@@Z
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     ?vUnlock@SPRITERANGELOCK@@QEAAXXZ
 *     __security_check_cookie
 *     bMoveDevDragRect
 *     DwmAsyncSendWindowArrangingData
 *     GreCreateSprite
 *     GreDeleteSprite
 *     memset_0
 *     vSpDwmGetMiniWinInfoForNonWindowSprite
 */

__int64 __fastcall bSetDevDragRect(Gre::Base *a1, int *a2, int *a3, char a4)
{
  HDEV v4; // rdi
  unsigned int v7; // r15d
  struct Gre::Base::SESSION_GLOBALS *v8; // rbx
  char v9; // r14
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rsi
  int v15; // ebx
  _QWORD **v16; // rbx
  struct SPRITE **v18; // r14
  __int64 v19; // rdi
  Gre::Base *v20; // rdx
  struct SPRITE *Sprite; // rax
  unsigned int v22; // eax
  void *v23; // rax
  Gre::Base *v25; // [rsp+70h] [rbp-90h] BYREF
  int *v26; // [rsp+78h] [rbp-88h]
  _BYTE v27[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v28; // [rsp+88h] [rbp-78h] BYREF
  _BYTE v29[8]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v30; // [rsp+98h] [rbp-68h] BYREF
  _BYTE v31[144]; // [rsp+B0h] [rbp-50h] BYREF

  v26 = a3;
  v30 = 0LL;
  v4 = (HDEV)((char *)a1 + 80);
  v25 = a1;
  v7 = 1;
  v8 = Gre::Base::Globals(a1);
  SEMOBJSHARED::SEMOBJSHARED((SEMOBJSHARED *)v29, *((_QWORD *)v8 + 10));
  v28 = *((_QWORD *)v8 + 15);
  GreAcquireSemaphore(v28);
  SPRITELOCK::SPRITELOCK((__int64)v27, (__int64)&v25);
  if ( !*((_DWORD *)v4 + 276) || (v9 = 1, !*((_DWORD *)v4 + 277)) )
  {
    v9 = 0;
  }
  bCleanupSpriteStateRects(a1, (struct _SPRITESTATE *)v4);
  v14 = 4LL;
  v15 = a4 & 1;
  if ( a2 )
  {
    *((_DWORD *)v4 + 275) = v15;
    v18 = (struct SPRITE **)(v4 + 282);
    v19 = 4LL;
    do
    {
      memset_0(v31, 0, 0x88uLL);
      vSpDwmGetMiniWinInfoForNonWindowSprite((__int64)v31, 0LL);
      Sprite = GreCreateSprite(a1, v20, 0LL, (struct tagMINIWINDOWINFO *)v31, 0x9900u, v15, 1, 0, 0, 0, 0LL);
      *v18++ = Sprite;
      v22 = Sprite != 0LL ? v7 : 0;
      v7 = v22;
      --v19;
    }
    while ( v19 );
    v4 = (HDEV)((char *)a1 + 80);
    if ( v22 )
    {
      *((_DWORD *)a1 + 294) = 1;
      if ( (a4 & 4) == 0 )
      {
        bMoveDevDragRect(a1, a2, v26, v15);
      }
    }
  }
  else if ( v9 )
  {
    v23 = (void *)UserReferenceDwmApiPort(v11, v10, v12, v13);
    DwmAsyncSendWindowArrangingData(v23, 2, 0LL, &v30, 0LL);
  }
  if ( !*((_DWORD *)v4 + 274) )
  {
    v16 = (_QWORD **)(v4 + 282);
    do
    {
      if ( *v16 )
      {
        GreDeleteSprite(a1, 0LL, *v16, *((_DWORD *)v4 + 275));
        *v16 = 0LL;
      }
      ++v16;
      --v14;
    }
    while ( v14 );
  }
  SPRITELOCK::~SPRITELOCK((__int64)v27);
  SEMOBJ::vUnlock((SEMOBJ *)&v28);
  SPRITERANGELOCK::vUnlock((SPRITERANGELOCK *)v29);
  return v7;
}
