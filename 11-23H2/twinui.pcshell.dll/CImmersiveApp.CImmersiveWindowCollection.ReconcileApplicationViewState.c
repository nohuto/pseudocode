/*
 * XREFs of ?ReconcileApplicationViewState@CImmersiveWindowCollection@CImmersiveApp@@QEAAJPEAUAPPLICATION_VIEW_DATA_UPDATE@@@Z
 * Callers:
 *     ?_SetPos_ChromeChange@CImmersiveApp@@AEAAXPEAUAPPLICATION_FRAME_CHROME_CHANGE_DATA@@PEAUIApplicationViewTitlebarConfiguration@@PEAUAPPLICATION_VIEW_DATA_UPDATE@@@Z
 *     ?OnFramePositionChanged@CImmersiveWindowCollection@CImmersiveApp@@QEAAJXZ
 *     ?SetForceActiveWindowAppearance@CImmersiveApp@@UEAAJH@Z
 * Callees:
 *     ?GetViewData@CImmersiveWindowCollection@CImmersiveApp@@QEBAJPEAUIMMAPP_APPLICATION_VIEW_DATA@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CImmersiveApp::CImmersiveWindowCollection::ReconcileApplicationViewState(
        CImmersiveApp::CImmersiveWindowCollection *this,
        struct APPLICATION_VIEW_DATA_UPDATE *a2)
{
  int ViewData; // ebx
  __m128i v5; // xmm2
  __m128i v6; // xmm1
  __int64 v8; // rdx
  int v9[4]; // [rsp+20h] [rbp-68h] BYREF
  int v10; // [rsp+3Ch] [rbp-4Ch]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  ViewData = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 19) + 120LL))(*((_QWORD *)this + 19));
  if ( ViewData < 0 )
  {
    v8 = 7162LL;
  }
  else
  {
    v5 = *(__m128i *)((char *)this + 92);
    v6 = *(__m128i *)((char *)this + 108);
    *(_OWORD *)v9 = *(_OWORD *)((char *)this + 76);
    *((_DWORD *)a2 + 8) = _mm_cvtsi128_si32(v6);
    *((_DWORD *)a2 + 6) = _mm_cvtsi128_si32(_mm_srli_si128(v5, 8));
    *((_DWORD *)a2 + 4) = _mm_cvtsi128_si32(v5);
    ViewData = CImmersiveApp::CImmersiveWindowCollection::GetViewData(this, (struct IMMAPP_APPLICATION_VIEW_DATA *)v9);
    if ( ViewData >= 0 )
    {
      *((_DWORD *)a2 + 7) = v10;
      return 0LL;
    }
    if ( ViewData == -2147023728 )
    {
      return 0LL;
    }
    v8 = 7182LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v8,
    (__int64)"pcshell\\twinui\\appmanager\\lib\\immapp.cpp",
    (const char *)(unsigned int)ViewData);
  return (unsigned int)ViewData;
}
