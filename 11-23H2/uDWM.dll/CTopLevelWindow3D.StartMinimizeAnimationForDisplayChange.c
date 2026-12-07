/*
 * XREFs of ?StartMinimizeAnimationForDisplayChange@CTopLevelWindow3D@@QEAAJXZ
 * Callers:
 *     ?Stop@CDisplayAnimatedVisual@@QEAAJW4StopOption@1@@Z
 * Callees:
 *     ?IsMaximizeSnapAnimationRejuvenationEnabled@CDesktopManager@@SAHXZ
 *     ?OnZOrderUpdated@CTopLevelWindow3D@@QEAAJ_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StartAnimation@CTopLevelWindow3D@@QEAAJW4WindowAnimationType@1@@Z
 *     wil::details::lambda_call__lambda_ef37a2addf6cdd2bb3c23526ddfc0850___::_lambda_call__lambda_ef37a2addf6cdd2bb3c23526ddfc0850___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTopLevelWindow3D::StartMinimizeAnimationForDisplayChange(
        CTopLevelWindow3D *this,
        __int64 a2,
        __int64 a3,
        int *a4)
{
  int started; // eax
  unsigned int v6; // edi
  int v8; // eax
  int v9[2]; // [rsp+20h] [rbp-18h] BYREF
  char v10; // [rsp+28h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( (unsigned int)CDesktopManager::IsMaximizeSnapAnimationRejuvenationEnabled((__int64)this, a2, a3, a4) )
  {
    *(_QWORD *)v9 = this;
    v10 = 1;
    *((_BYTE *)this + 617) = 1;
    started = CTopLevelWindow3D::StartAnimation((__int64)this, 3);
    v6 = started;
    if ( started < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        494LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
        (const char *)(unsigned int)started);
      wil::details::lambda_call__lambda_ef37a2addf6cdd2bb3c23526ddfc0850___::_lambda_call__lambda_ef37a2addf6cdd2bb3c23526ddfc0850___((__int64 *)v9);
      return v6;
    }
    v8 = CTopLevelWindow3D::OnZOrderUpdated(this, 1);
    v6 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        499LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\toplevelwindow3d.cpp",
        (const char *)(unsigned int)v8);
      *((_BYTE *)this + 617) = 0;
      return v6;
    }
    *((_BYTE *)this + 617) = 0;
  }
  return 0LL;
}
