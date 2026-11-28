/*
 * XREFs of ?FinishSwipe@TouchpadVolumeGestureHandler@@UEAAJHHHHI@Z @ 0x1803DC3C0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059224 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ @ 0x18008A5E8 (-InternalRelease@-$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ContinueSwipe@TouchpadVolumeGestureHandler@@UEAAJHHHHI@Z @ 0x1803DC300 (-ContinueSwipe@TouchpadVolumeGestureHandler@@UEAAJHHHHI@Z.c)
 */

__int64 __fastcall TouchpadVolumeGestureHandler::FinishSwipe(TouchpadVolumeGestureHandler *this, int a2, int a3)
{
  int v4; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v4 = TouchpadVolumeGestureHandler::ContinueSwipe(this, a2, a3);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xD9,
      (int)"shell\\twinui\\touchpadactions\\lib\\touchpadvolumegesturehandler.cpp",
      (const char *)(unsigned int)v4);
  *((_DWORD *)this + 13) = 0;
  Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)this + 3);
  return 0LL;
}
