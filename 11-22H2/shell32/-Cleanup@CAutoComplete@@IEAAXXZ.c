/*
 * XREFs of ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x1804A02A4
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1801C7E06 (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z @ 0x1804A1208 (-_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180088FEC (DPA_DestroyCallback.c)
 *     RemoveWindowSubclass @ 0x180093B34 (RemoveWindowSubclass.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID56916276@@@details@wil@@QEAA_NXZ @ 0x1801133CC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID56916276@@@details@wil@@QEAA_NX.c)
 *     ??$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z @ 0x1801C79CE (--$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z.c)
 *     ?Release@CAutoComplete@@UEAAKXZ @ 0x1801C7CA0 (-Release@CAutoComplete@@UEAAKXZ.c)
 *     ?_CleanUpTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x1801C7D62 (-_CleanUpTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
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
    *((_QWORD *)this + 190) = 0LL;
  v2 = (HWND)*((_QWORD *)this + 141);
  *((_QWORD *)this + 141) = 0LL;
  RemoveWindowSubclass(v2, (SUBCLASSPROC)CAutoComplete::s_EditWndProc, 0LL);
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
    PostQuitMessage(wParam);
  v6 = (HWND)*((_QWORD *)this + 160);
  if ( v6 )
    DestroyWindow(v6);
  v7 = *((_QWORD *)this + 9);
  if ( v7 )
  {
    v8 = *(void **)(v7 + 32);
    *(_DWORD *)(v7 + 24) = 1;
    if ( v8 )
      SetEvent(v8);
    SafeRelease<CACJobManager>((CACJobManager **)this + 9);
  }
  CAutoComplete::Release(this);
}
