/*
 * XREFs of ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z
 * Callees:
 *     ??0ThreadErrorContext@wil@@QEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ?_GetHost@CListViewHost@@AEAAJPEAPEAUIListControlHost@@@Z
 *     ?_GetItem@CListViewHost@@AEAAJIPEAPEAUIItem@@@Z
 *     ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ
 *     ?ReportFeatureError@details@wil@@YAXJAEAVThreadErrorContext@2@IAEBUDiagnosticsInfo@2@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     _lambda_a969e47f7046c3b249f0eecedef81977_::operator()
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CListViewHost::_OnEndLabelEdit(CListViewHost *this, struct tagLVDISPINFOW *a2)
{
  __int64 v4; // rdi
  int v5; // r14d
  __int64 v6; // rbx
  int v7; // eax
  CListViewHost *v9; // [rsp+30h] [rbp-50h] BYREF
  int v10[2]; // [rsp+38h] [rbp-48h] BYREF
  int v11; // [rsp+44h] [rbp-3Ch]
  unsigned int v12[2]; // [rsp+48h] [rbp-38h] BYREF
  const char *v13; // [rsp+50h] [rbp-30h]
  const char *v14; // [rsp+58h] [rbp-28h]
  __int16 v15; // [rsp+60h] [rbp-20h]
  struct IListControlHost *v16; // [rsp+68h] [rbp-18h] BYREF
  struct IItem *v17; // [rsp+70h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+A8h] [rbp+28h]

  v4 = 0LL;
  v5 = 0;
  v17 = 0LL;
  if ( (int)CListViewHost::_GetItem(this, a2->item.iItem, &v17) >= 0 )
  {
    v6 = *((_QWORD *)this + 110);
    IUnknown_Set((IUnknown **)(v6 + 48), 0LL);
    *(_DWORD *)(v6 + 56) = -1;
    v16 = 0LL;
    if ( (int)CListViewHost::_GetHost(this, &v16) >= 0 )
    {
      (*(void (__fastcall **)(struct IListControlHost *))(*(_QWORD *)v16 + 224LL))(v16);
      if ( (*(int (__fastcall **)(struct IListControlHost *, struct IItem *, LPWSTR, _QWORD))(*(_QWORD *)v16 + 104LL))(
             v16,
             v17,
             a2->item.pszText,
             0LL) < 0 )
      {
        v5 = 0;
        LODWORD(v9) = a2->item.iItem;
        HIDWORD(v9) = a2->item.iGroup;
        (*(void (__fastcall **)(_QWORD, CListViewHost *, LPWSTR, _QWORD))(**((_QWORD **)this + 112) + 440LL))(
          *((_QWORD *)this + 112),
          v9,
          a2->item.pszText,
          0LL);
      }
      else
      {
        v5 = 1;
        SetFocus(*((HWND *)this + 106));
        if ( CListViewHost::IsDesktopMultipleWorkAreasAware(this) )
        {
          v9 = this;
          *(_QWORD *)v12 = retaddr;
          v13 = "shell\\shell32\\listviewhost.cpp";
          v14 = "EndLabelEdit";
          v15 = 2670;
          wil::ThreadErrorContext::ThreadErrorContext((wil::ThreadErrorContext *)v10);
          v7 = lambda_a969e47f7046c3b249f0eecedef81977_::operator()(&v9);
          if ( v7 < 0 )
          {
            wil::details::ReportFeatureError(
              (wil::details *)(unsigned int)v7,
              (__int64)v10,
              (struct wil::ThreadErrorContext *)0x31C5E6,
              (__int64)v12);
          }
          if ( *(_QWORD *)v10 )
          {
            *(_DWORD *)(*(_QWORD *)v10 + 16LL) = v11;
          }
        }
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v16);
  }
  LOBYTE(v4) = v5 != 0;
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v17);
  return v4;
}
