/*
 * XREFs of ?Invoke@CNewItemSubCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1805E5D30
 * Callers:
 *     ?Invoke@CNewItemSubCommand@@W7EAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18017F150 (-Invoke@CNewItemSubCommand@@W7EAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800066A0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z @ 0x180064BF4 (-GetWindowFromSite@@YAJPEAUIUnknown@@PEAPEAUHWND__@@@Z.c)
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x180076850 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1660 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?SHInvokeCommandOnContextMenu2@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIContextMenu@@KIPEBDPEBGPEBUtagPOINT@@@Z @ 0x18030F9F4 (-SHInvokeCommandOnContextMenu2@@YAJPEAUHWND__@@PEAUIUnknown@@PEAUIContextMenu@@KIPEBDPEBGPEBUtag.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1805E36B4 (--$Write@U-$_tlgWrapSz@D@@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate.c)
 *     ?CreateAndInitializeNewMenu@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1805E4734 (-CreateAndInitializeNewMenu@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CNewItemSubCommand::Invoke(
        CNewItemSubCommand *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  const struct _GUID *v4; // rdx
  _DWORD *v5; // rcx
  __int64 v6; // r8
  __int64 v7; // r9
  const char *v8; // rsi
  int v9; // eax
  unsigned int v10; // ebx
  struct IContextMenu *v11; // rbx
  IUnknown *v12; // rdi
  __int64 v14; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int16 v15[4]; // [rsp+48h] [rbp-28h] BYREF
  HWND phwnd; // [rsp+50h] [rbp-20h] BYREF
  struct IContextMenu *v17; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  v5 = (_DWORD *)wil::details::static_lazy<FileExplorerLogging>::get(
                   (__int64)this,
                   _lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_)[1];
  v8 = (char *)this + 540;
  if ( *v5 > 5u )
  {
    *(_QWORD *)v15 = 0x1000000LL;
    LODWORD(v14) = *((_DWORD *)this + 154);
    phwnd = (HWND)((char *)this + 540);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
      (__int64)v5,
      byte_18075F3B4,
      v6,
      v7,
      (const char **)&phwnd,
      (__int64)&v14,
      (__int64)v15);
  }
  v17 = 0LL;
  v9 = CreateAndInitializeNewMenu(*((struct IUnknown **)this - 1), v4, (void **)&v17);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v11 = v17;
    v12 = (IUnknown *)*((_QWORD *)this - 1);
    GetWindowFromSite(v12, &phwnd);
    v10 = SHInvokeCommandOnContextMenu2(phwnd, v12, (IUnknown *)v11, 603979776, 0x100u, v8, 0LL, 0LL);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBC3,
      (int)"shell\\shell32\\unicpp\\newmenu.cpp",
      (const char *)(unsigned int)v9);
  }
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>((__int64 *)&v17);
  return v10;
}
