/*
 * XREFs of ?Cleanup@CAutoComplete@@IEAAXXZ @ 0x18041A9A4
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x180170674 (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z @ 0x18041BAEC (-_CommonInit@CAutoComplete@@IEAAJPEAUHWND__@@PEBG1@Z.c)
 * Callees:
 *     DPA_DestroyCallback @ 0x180075050 (DPA_DestroyCallback.c)
 *     RemoveWindowSubclass @ 0x1800AFE04 (RemoveWindowSubclass.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z @ 0x1801705BA (--$SafeRelease@VCACJobManager@@@@YAXPEAPEAVCACJobManager@@@Z.c)
 *     ?Release@CAutoComplete@@UEAAKXZ @ 0x1801705E0 (-Release@CAutoComplete@@UEAAKXZ.c)
 *     ?_CleanUpTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z @ 0x18041B95C (-_CleanUpTabletTip@CAutoComplete@@IEAAXPEAUHWND__@@@Z.c)
 */

void __fastcall CAutoComplete::Cleanup(CAutoComplete *this)
{
  HWND v1; // rsi
  char v3; // bp
  int wParam; // edi
  HWND v5; // rcx
  __int64 v6; // rax
  void *v7; // rcx
  tagMSG Msg; // [rsp+30h] [rbp-48h] BYREF

  v1 = (HWND)*((_QWORD *)this + 141);
  *((_QWORD *)this + 141) = 0LL;
  RemoveWindowSubclass(v1, (SUBCLASSPROC)CAutoComplete::s_EditWndProc, 0LL);
  v3 = 0;
  wParam = 0;
  while ( PeekMessageW(&Msg, v1, *((_DWORD *)this + 336), *((_DWORD *)this + 336), 1u) )
  {
    if ( Msg.message == *((_DWORD *)this + 336) )
    {
      if ( Msg.wParam )
        operator delete((void *)Msg.wParam);
      if ( Msg.lParam )
        DPA_DestroyCallback((HDPA)Msg.lParam, CAutoComplete::_DPADestroyCallback, 0LL);
    }
    else if ( Msg.message == 18 )
    {
      wParam = Msg.wParam;
      v3 = 1;
    }
  }
  CAutoComplete::_CleanUpTabletTip(this, v1);
  if ( v3 )
    PostQuitMessage(wParam);
  v5 = (HWND)*((_QWORD *)this + 160);
  if ( v5 )
    DestroyWindow(v5);
  v6 = *((_QWORD *)this + 9);
  if ( v6 )
  {
    v7 = *(void **)(v6 + 32);
    *(_DWORD *)(v6 + 24) = 1;
    if ( v7 )
      SetEvent(v7);
    SafeRelease<CACJobManager>((CACJobManager **)this + 9);
  }
  CAutoComplete::Release(this);
}
