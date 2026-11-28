/*
 * XREFs of ?Drop@PassThroughDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18036BB84
 * Callers:
 *     ?PassThroughDrop@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1803733D0 (-PassThroughDrop@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@KU_POINTL@@PEAK@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800088D0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800ABDEC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     wil::details::lambda_call__lambda_c64281287319aa5b7826abc6f0592cbd___::_lambda_call__lambda_c64281287319aa5b7826abc6f0592cbd___ @ 0x180119734 (wil--details--lambda_call__lambda_c64281287319aa5b7826abc6f0592cbd___--_lambda_call__lambda_c642.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ @ 0x1802879E8 (-reset@-$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ.c)
 *     ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@PEBG@Z @ 0x1802BB7DC (-EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUI.c)
 *     ??4?$com_ptr_t@UIDataObject@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIDataObject@@@Z @ 0x180367AD0 (--4-$com_ptr_t@UIDataObject@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIDataObject@@@Z.c)
 *     ?DragLeave@PassThroughDropTarget@@QEAAJXZ @ 0x18036B4A4 (-DragLeave@PassThroughDropTarget@@QEAAJXZ.c)
 *     ?com_set_site@wil@@YA?AV?$unique_com_call@UIObjectWithSite@@$$A6AXPEAU1@@Z$1?SetSiteNull@details@wil@@YAX0@Z@1@PEAUIUnknown@@0@Z @ 0x1803846CC (-com_set_site@wil@@YA-AV-$unique_com_call@UIObjectWithSite@@$$A6AXPEAU1@@Z$1-SetSiteNull@details.c)
 *     ?reset@?$unique_com_call@UIObjectWithSite@@$$A6AXPEAU1@@Z$1?SetSiteNull@details@wil@@YAX0@Z@wil@@QEAAXPEAUIObjectWithSite@@@Z @ 0x180385690 (-reset@-$unique_com_call@UIObjectWithSite@@$$A6AXPEAU1@@Z$1-SetSiteNull@details@wil@@YAX0@Z@wil@.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall PassThroughDropTarget::Drop(
        PassThroughDropTarget *this,
        struct IDataObject *a2,
        unsigned int a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  __int64 v9; // rcx
  _QWORD **v10; // rsi
  struct IDataObject *v11; // rdi
  EdpHelpers *v12; // rax
  int v13; // eax
  _BYTE v15[8]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD **v16; // [rsp+38h] [rbp-28h] BYREF
  __int64 v17; // [rsp+40h] [rbp-20h] BYREF
  __int64 *v18; // [rsp+48h] [rbp-18h] BYREF
  char v19; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v9 = *((_QWORD *)this + 5);
  v17 = v9;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  wil::com_ptr_t<IDataObject,wil::err_returncode_policy>::operator=((__int64 *)this, (__int64)a2);
  (*(void (__fastcall **)(__int64, _QWORD, unsigned int *, __int64))(*(_QWORD *)v17 + 40LL))(
    v17,
    (unsigned int)(*((_DWORD *)this + 2) | *((_DWORD *)this + 3)),
    a5,
    3LL);
  if ( *((_DWORD *)this + 4) )
  {
    v10 = (_QWORD **)*((_QWORD *)this + 4);
    v16 = v10;
    if ( v10 )
      ((void (__fastcall *)(_QWORD **))(*v10)[1])(v10);
    wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((__int64 *)this + 4);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 48LL))(v17, 1LL);
    v18 = &v17;
    v19 = 1;
    (*(void (__fastcall **)(__int64, _QWORD, unsigned int *, __int64))(*(_QWORD *)v17 + 40LL))(v17, a3, a5, 3LL);
    wil::com_set_site(v15, v10, v17);
    if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v17 + 32LL))(v17, *(_QWORD *)this, 1LL) )
    {
      v11 = *(struct IDataObject **)this;
      v12 = (EdpHelpers *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 24LL))(v17);
      if ( (int)EdpHelpers::EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded(v12, v10, v11, 0LL) >= 0 )
      {
        v13 = ((__int64 (__fastcall *)(_QWORD **, _QWORD, _QWORD, struct _POINTL, unsigned int *))(*v10)[6])(
                v10,
                *(_QWORD *)this,
                a3,
                a4,
                a5);
        if ( v13 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x32D1,
            (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
            (const char *)(unsigned int)v13);
      }
    }
    else
    {
      ((void (__fastcall *)(_QWORD **))(*v10)[5])(v10);
    }
    wil::unique_com_call<IObjectWithSite,void (IObjectWithSite *),&void wil::details::SetSiteNull(IObjectWithSite *)>::reset(
      v15,
      0LL);
    wil::details::lambda_call__lambda_c64281287319aa5b7826abc6f0592cbd___::_lambda_call__lambda_c64281287319aa5b7826abc6f0592cbd___(&v18);
    ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v16);
  }
  else
  {
    *a5 = 0;
  }
  PassThroughDropTarget::DragLeave(this);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v17);
  return 0LL;
}
