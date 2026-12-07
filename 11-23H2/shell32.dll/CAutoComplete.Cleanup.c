/*
 * XREFs of ?Cleanup@CAutoComplete@@IEAAXXZ
 * Callers:
 *     ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z
 * Callees:
 *     ??$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z
 *     ??3@YAXPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56916276@@@details@wil@@QEAA_NXZ
 *     ?_CleanUpTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z
 *     ?Release@CAutoComplete@@UEAAKXZ
 *     __security_check_cookie
 *     DPA_DestroyCallback
 *     RemoveWindowSubclass
 */

void __fastcall CAutoComplete::Cleanup(CAutoComplete *this)
{
  HWND v2; // rdi
  char v3; // bp
  int wParam; // esi
  UINT v5; // r8d
  HWND v6; // rcx
  __int64 v7; // rax
  void *v8; // rcx
  tagMSG Msg; // [rsp+30h] [rbp-48h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID56916276>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID56916276>::GetImpl'::`2'::impl) )
  {
    *((_QWORD *)this + 190) = 0LL;
  }
  v2 = (HWND)*((_QWORD *)this + 141);
  *((_QWORD *)this + 141) = 0LL;
  RemoveWindowSubclass(v2, CAutoComplete::s_EditWndProc, 0LL);
  v3 = 0;
  wParam = 0;
LABEL_9:
  v5 = *((_DWORD *)this + 348);
  while ( PeekMessageW(&Msg, v2, v5, v5, 1u) )
  {
    v5 = *((_DWORD *)this + 348);
    if ( Msg.message == v5 )
    {
      if ( Msg.wParam )
      {
        operator delete((void *)Msg.wParam);
        v5 = *((_DWORD *)this + 348);
      }
      if ( Msg.lParam )
      {
        DPA_DestroyCallback((HDPA)Msg.lParam, CAutoComplete::_DPADestroyCallback, 0LL);
        goto LABEL_9;
      }
    }
    else if ( Msg.message == 18 )
    {
      wParam = Msg.wParam;
      v3 = 1;
    }
  }
  CAutoComplete::_CleanUpTabletTip(this, v2);
  if ( v3 )
  {
    PostQuitMessage(wParam);
  }
  v6 = (HWND)*((_QWORD *)this + 160);
  if ( v6 )
  {
    DestroyWindow(v6);
  }
  v7 = *((_QWORD *)this + 9);
  if ( v7 )
  {
    v8 = *(void **)(v7 + 32);
    *(_DWORD *)(v7 + 24) = 1;
    if ( v8 )
    {
      SetEvent(v8);
    }
    SafeRelease<CACJobManager>((CACJobManager **)this + 9);
  }
  CAutoComplete::Release(this);
}
