/*
 * XREFs of ?SingleClickForSpotlight@CListViewHost@@AEAAXPEAUtagNMLISTVIEW@@@Z
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 * Callees:
 *     ??$SpotlightLaunched@_N_NAEBJ_NAEA_NAEA_NI_N_NI@DesktopIconLayoutTelemetry@@SAX$$QEA_N0AEBJ0AEA_N2$$QEAI003@Z
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     IListView_GetItemState
 *     IListView_GetSelectedCount
 */

// Hidden C++ exception states: #wind=1
void __fastcall CListViewHost::SingleClickForSpotlight(
        CListViewHost *this,
        struct tagNMLISTVIEW *a2,
        __int64 a3,
        const char *a4)
{
  HWND v6; // rcx
  __int64 v7; // r8
  unsigned int v8; // r9d
  int v9; // ecx
  bool v10; // [rsp+50h] [rbp-30h] BYREF
  char v11; // [rsp+51h] [rbp-2Fh] BYREF
  char v12; // [rsp+52h] [rbp-2Eh] BYREF
  char v13; // [rsp+53h] [rbp-2Dh] BYREF
  _BYTE v14[4]; // [rsp+54h] [rbp-2Ch] BYREF
  int v15; // [rsp+58h] [rbp-28h] BYREF
  int v16; // [rsp+5Ch] [rbp-24h] BYREF
  int v17; // [rsp+60h] [rbp-20h] BYREF
  struct IListControlHost *v18; // [rsp+68h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+8h]

  if ( (*((_BYTE *)this + 1016) & 0x20) == 0 )
  {
    wil::details::in1diag3::_FailFast_Unexpected(retaddr, 2765LL, (__int64)"shell\\shell32\\listviewhost.cpp", a4);
  }
  if ( (*((_BYTE *)this + 872) & 2) == 0 )
  {
    v6 = (HWND)*((_QWORD *)this + 106);
    if ( v6 )
    {
      SendMessageW(v6, 0x1Fu, 0LL, 0LL);
    }
    v18 = 0LL;
    if ( (int)CListViewHost::_GetHost(this, &v18) >= 0
      && ((int)IListView_GetSelectedCount(*((_QWORD *)this + 112)) <= 0
       || (unsigned int)IListView_GetItemState(*((_QWORD *)this + 112), (unsigned int)a2->iItem, v7, v8)) )
    {
      if ( (*((_DWORD *)this + 254) & 0x8000000) != 0 )
      {
        if ( *((_BYTE *)this + 1129) )
        {
          SetTimer(*((HWND *)this + 106), 0xDuLL, 0xFAu, 0LL);
        }
      }
      else
      {
        v17 = (*(__int64 (__fastcall **)(struct IListControlHost *, _QWORD))(*(_QWORD *)v18 + 24LL))(v18, 0LL);
        v15 = -2;
        v9 = *((_DWORD *)this + 254);
        v10 = (v9 & 0x8000000) != 0;
        v11 = 0;
        v16 = v9;
        v12 = 0;
        v13 = 1;
        v14[0] = 0;
        DesktopIconLayoutTelemetry::SpotlightLaunched<bool,bool,long const &,bool,bool &,bool &,unsigned int,bool,bool,unsigned int>(
          v14,
          &v13,
          &v17,
          &v12,
          (char *)this + 1128,
          (char *)this + 1129,
          &v16,
          &v11,
          (char *)&v10,
          &v15);
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v18);
  }
}
