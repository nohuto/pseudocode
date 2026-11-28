/*
 * XREFs of ?SingleClickForSpotlight@CListViewHost@@AEAAXPEAUtagNMLISTVIEW@@@Z @ 0x18012BC88
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800A7CD0 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800B5278 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     IListView_GetSelectedCount @ 0x1800DBAAC (IListView_GetSelectedCount.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??$SpotlightLaunched@_N_NAEBJ_NAEA_NAEA_NI_N_NI@DesktopIconLayoutTelemetry@@SAX$$QEA_N0AEBJ0AEA_N2$$QEAI003@Z @ 0x180128B70 (--$SpotlightLaunched@_N_NAEBJ_NAEA_NAEA_NI_N_NI@DesktopIconLayoutTelemetry@@SAX$$QEA_N0AEBJ0AEA_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18024EC4C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     IListView_GetItemState @ 0x180654304 (IListView_GetItemState.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::SingleClickForSpotlight(
        CListViewHost *this,
        struct tagNMLISTVIEW *a2,
        __int64 a3,
        const char *a4)
{
  HWND v5; // rcx
  int v6; // ecx
  bool v7; // [rsp+50h] [rbp-30h] BYREF
  char v8; // [rsp+51h] [rbp-2Fh] BYREF
  char v9; // [rsp+52h] [rbp-2Eh] BYREF
  char v10; // [rsp+53h] [rbp-2Dh] BYREF
  _BYTE v11[4]; // [rsp+54h] [rbp-2Ch] BYREF
  int v12; // [rsp+58h] [rbp-28h] BYREF
  int v13; // [rsp+5Ch] [rbp-24h] BYREF
  int v14; // [rsp+60h] [rbp-20h] BYREF
  struct IListControlHost *v15; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  if ( (*((_BYTE *)this + 1016) & 0x20) == 0 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xADE,
      (unsigned int)"shell\\shell32\\listviewhost.cpp",
      a4);
  if ( (*((_BYTE *)this + 872) & 2) == 0 )
  {
    v5 = (HWND)*((_QWORD *)this + 106);
    if ( v5 )
      SendMessageW(v5, 0x1Fu, 0LL, 0LL);
    v15 = 0LL;
    if ( (int)CListViewHost::_GetHost(this, &v15) >= 0
      && ((int)IListView_GetSelectedCount(*((_QWORD *)this + 112)) <= 0
       || (unsigned int)IListView_GetItemState(*((_QWORD *)this + 112))) )
    {
      if ( (*((_DWORD *)this + 254) & 0x8000000) != 0 )
      {
        if ( *((_BYTE *)this + 1129) )
          SetTimer(*((HWND *)this + 106), 0xDuLL, 0xFAu, 0LL);
      }
      else
      {
        v14 = (*(__int64 (__fastcall **)(struct IListControlHost *, _QWORD))(*(_QWORD *)v15 + 24LL))(v15, 0LL);
        v12 = -2;
        v6 = *((_DWORD *)this + 254);
        v7 = (v6 & 0x8000000) != 0;
        v8 = 0;
        v13 = v6;
        v9 = 0;
        v10 = 1;
        v11[0] = 0;
        DesktopIconLayoutTelemetry::SpotlightLaunched<bool,bool,long const &,bool,bool &,bool &,unsigned int,bool,bool,unsigned int>(
          v11,
          &v10,
          &v14,
          &v9,
          (char *)this + 1128,
          (char *)this + 1129,
          &v13,
          &v8,
          (char *)&v7,
          &v12);
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v15);
  }
}
