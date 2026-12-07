/*
 * XREFs of GreDeleteSprite
 * Callers:
 *     ?bCleanupSpriteStateRects@@YAHPEAUHDEV__@@PEAU_SPRITESTATE@@@Z
 *     ?SpDdCreateFullscreenSprite@@YAJPEAUHDC__@@KPEAPEAXPEAPEAU1@@Z
 *     ?SpDdDestroyFullscreenSprite@@YAJPEAUHDC__@@PEAX@Z
 *     bSetDevDragRect
 *     bSetDevPreviewRect
 *     DeleteFadeSprite
 *     GreTransferDwmStateToSpriteState
 *     GreTransferSpriteStateToDwmState
 *     UnsetLayeredWindow
 *     vCleanupUMWindowlessSprite
 * Callees:
 *     ?GreDeleteSpriteInternal@@YAJPEAUHDEV__@@PEAUHWND__@@PEAXH@Z
 *     ?vUnlock@SEMOBJ@@QEAAXXZ
 */

__int64 __fastcall GreDeleteSprite(Gre::Base *a1, HWND a2, _QWORD *a3, int a4)
{
  unsigned int v8; // ebx
  __int64 v10[3]; // [rsp+20h] [rbp-18h] BYREF

  v10[0] = *((_QWORD *)Gre::Base::Globals(a1) + 15);
  GreAcquireSemaphore(v10[0]);
  v8 = GreDeleteSpriteInternal(a1, a2, a3, a4);
  SEMOBJ::vUnlock((SEMOBJ *)v10);
  return v8;
}
