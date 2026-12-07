/*
 * XREFs of ?GetOwnedInclusiveClipRect@CTransitionVisualController@@QEAAXPEAVCWindowData@@PEAUtagRECT@@@Z
 * Callers:
 *     ?_FadeWindow@CFade@@IEAAJPEAVCWindowData@@_N@Z
 * Callees:
 *     CTransitionVisualController::ForEachOwnedWindow__lambda_7821d6dce4a3388ce42fd2cdd0f5ae9d___
 */

void __fastcall CTransitionVisualController::GetOwnedInclusiveClipRect(
        CTransitionVisualController *this,
        struct tagRECT *a2,
        struct tagRECT *a3,
        __int64 a4)
{
  __int64 v5; // [rsp+30h] [rbp+8h] BYREF
  const RECT **v6; // [rsp+38h] [rbp+10h] BYREF
  struct tagRECT *v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = a3;
  *a3 = a2[3];
  v5 = *((_QWORD *)this + 12);
  if ( v5 != -1 || (unsigned int)GetDesktopID(1LL, (__int64)&v5) )
  {
    v6 = (const RECT **)&v7;
    CTransitionVisualController::ForEachOwnedWindow__lambda_7821d6dce4a3388ce42fd2cdd0f5ae9d___((__int64)a2, &v6, 1, a4);
  }
}
