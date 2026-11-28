/*
 * XREFs of ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18056557C
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800A47CC (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ @ 0x1800053B0 (--0ThreadErrorContext@wil@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z @ 0x1800A6390 (-_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z.c)
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z @ 0x1800A7144 (-_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z.c)
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800A8204 (-IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _lambda_a969e47f7046c3b249f0eecedef81977_::operator() @ 0x18012AB9C (_lambda_a969e47f7046c3b249f0eecedef81977_--operator().c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z @ 0x180274FE0 (-ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CListViewHost::_OnEndLabelEdit(CListViewHost *this, struct tagLVDISPINFOW *a2)
{
  __int64 v4; // rdi
  int v5; // r14d
  __int64 v6; // rbx
  bool v7; // dl
  int v8; // eax
  CListViewHost *v10; // [rsp+30h] [rbp-50h] BYREF
  int v11[2]; // [rsp+38h] [rbp-48h] BYREF
  int v12; // [rsp+44h] [rbp-3Ch]
  unsigned int v13[2]; // [rsp+48h] [rbp-38h] BYREF
  const char *v14; // [rsp+50h] [rbp-30h]
  const char *v15; // [rsp+58h] [rbp-28h]
  __int16 v16; // [rsp+60h] [rbp-20h]
  struct IListControlHost *v17; // [rsp+68h] [rbp-18h] BYREF
  struct IItem *v18; // [rsp+70h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+28h]

  v4 = 0LL;
  v5 = 0;
  v18 = 0LL;
  if ( (int)CListViewHost::_GetItem(this, a2->item.iItem, &v18) >= 0 )
  {
    v6 = *((_QWORD *)this + 110);
    IUnknown_Set((IUnknown **)(v6 + 48), 0LL);
    *(_DWORD *)(v6 + 56) = -1;
    v17 = 0LL;
    if ( (int)CListViewHost::_GetHost(this, &v17) >= 0 )
    {
      (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v17 + 224LL))(v17);
      if ( (*(int (__fastcall **)(struct IListControlHost *, struct IItem *, LPWSTR, _QWORD))(*(_QWORD *)v17 + 104LL))(
             v17,
             v18,
             a2->item.pszText,
             0LL) < 0 )
      {
        v5 = 0;
        LODWORD(v10) = a2->item.iItem;
        HIDWORD(v10) = a2->item.iGroup;
        (*(void (__fastcall **)(_QWORD, CListViewHost *, LPWSTR, _QWORD))(**((_QWORD **)this + 112) + 440LL))(
          *((_QWORD *)this + 112),
          v10,
          a2->item.pszText,
          0LL);
      }
      else
      {
        v5 = 1;
        SetFocus(*((HWND *)this + 106));
        if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
        {
          v10 = this;
          *(_QWORD *)v13 = retaddr;
          v14 = "shell\\shell32\\listviewhost.cpp";
          v15 = "EndLabelEdit";
          v16 = 2670;
          wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v11, v7);
          v8 = lambda_a969e47f7046c3b249f0eecedef81977_::operator()(&v10);
          if ( v8 < 0 )
            wil::details::ReportFeatureError(
              (wil::details *)(unsigned int)v8,
              (__int64)v11,
              (struct wil::ThreadErrorContext *)0x31C5E6,
              (__int64)v13);
          if ( *(_QWORD *)v11 )
            *(_DWORD *)(*(_QWORD *)v11 + 16LL) = v12;
        }
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v17);
  }
  LOBYTE(v4) = v5 != 0;
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v18);
  return v4;
}
