/*
 * XREFs of bSetDevPreviewRect
 * Callers:
 *     ?xxxDrawDragRectEx@@YAXPEAUMOVESIZEDATA@@PEAUtagRECT@@I1@Z
 * Callees:
 *     ??0SEMOBJSHARED@@QEAA@PEAUHSEMAPHORE__@@@Z
 *     ?bCleanupSpriteStateRects@@YAHPEAUHDEV__@@PEAU_SPRITESTATE@@@Z
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 *     ?vUnlock@SPRITERANGELOCK@@QEAAXXZ
 *     __security_check_cookie
 *     bMoveDevPreviewRect
 *     DwmAsyncSendWindowArrangingData
 *     GreCreateSprite
 *     GreDeleteSprite
 *     memset_0
 *     vSpDwmGetMiniWinInfoForNonWindowSprite
 */

__int64 __fastcall bSetDevPreviewRect(HDEV a1, struct _RECTL *a2, char a3, __int64 a4, __int64 a5)
{
  unsigned int v7; // esi
  struct Gre::Base::SESSION_GLOBALS *v8; // rbx
  HDEV v9; // rbx
  bool v10; // r15
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // ebp
  Gre::Base *v16; // rdx
  struct SPRITE *Sprite; // rax
  void *v18; // rax
  _QWORD *v19; // r8
  int v21; // [rsp+38h] [rbp-130h]
  int v22; // [rsp+40h] [rbp-128h]
  int v23; // [rsp+48h] [rbp-120h]
  __int64 v24; // [rsp+50h] [rbp-118h]
  HDEV v27; // [rsp+70h] [rbp-F8h] BYREF
  _BYTE v28[8]; // [rsp+78h] [rbp-F0h] BYREF
  __int64 v29; // [rsp+80h] [rbp-E8h] BYREF
  _BYTE v30[8]; // [rsp+88h] [rbp-E0h] BYREF
  _BYTE v31[144]; // [rsp+90h] [rbp-D8h] BYREF

  v7 = 1;
  v27 = a1;
  v8 = Gre::Base::Globals((Gre::Base *)a1);
  SEMOBJSHARED::SEMOBJSHARED((SEMOBJSHARED *)v30, *((_QWORD *)v8 + 10));
  v29 = *((_QWORD *)v8 + 15);
  GreAcquireSemaphore(v29);
  SPRITELOCK::SPRITELOCK((__int64)v28, (__int64)&v27);
  v9 = a1 + 297;
  v10 = *((_DWORD *)a1 + 296) && *(_DWORD *)v9;
  bCleanupSpriteStateRects((Gre::Base *)a1, (struct _SPRITESTATE *)(a1 + 20));
  v15 = a3 & 1;
  if ( a2 )
  {
    *(_DWORD *)v9 = v15;
    memset_0(v31, 0, 0x88uLL);
    vSpDwmGetMiniWinInfoForNonWindowSprite((__int64)v31, 0LL);
    Sprite = GreCreateSprite(
               (Gre::Base *)a1,
               v16,
               0LL,
               (struct tagMINIWINDOWINFO *)v31,
               0x9900u,
               a3 & 1,
               1,
               (unsigned int)v16 & v21,
               (unsigned int)v16 & v22,
               (unsigned int)v16 & v23,
               (unsigned __int16 *)((unsigned __int64)v16 & v24));
    *((_QWORD *)a1 + 155) = Sprite;
    if ( Sprite )
    {
      *((_DWORD *)a1 + 296) = 1;
      *(_DWORD *)v9 = v15;
      if ( (a3 & 4) == 0 )
      {
        bMoveDevPreviewRect((Gre::Base *)a1, a2, 1, a4, a5);
      }
    }
    else
    {
      v7 = 0;
    }
  }
  else if ( v10 )
  {
    v18 = (void *)UserReferenceDwmApiPort(v12, v11, v13, v14);
    DwmAsyncSendWindowArrangingData(v18, 2, a4, 0LL, a5);
  }
  if ( !*((_DWORD *)a1 + 296) )
  {
    v19 = (_QWORD *)*((_QWORD *)a1 + 155);
    if ( v19 )
    {
      GreDeleteSprite((Gre::Base *)a1, 0LL, v19, *(_DWORD *)v9);
      *((_QWORD *)a1 + 155) = 0LL;
    }
  }
  SPRITELOCK::~SPRITELOCK((__int64)v28);
  SEMOBJ::vUnlock((SEMOBJ *)&v29);
  SPRITERANGELOCK::vUnlock((SPRITERANGELOCK *)v30);
  return v7;
}
