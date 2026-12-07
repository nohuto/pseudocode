/*
 * XREFs of ?Drop@PassThroughDropTarget@@QEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callers:
 *     ?PassThroughDrop@CDefView@@UEAAJPEAUIItem@@PEAUIDataObject@@KU_POINTL@@PEAK@Z
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ
 *     ??4?$com_ptr_t@UIDataObject@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIDataObject@@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?com_set_site@wil@@YA?AV?$unique_com_call@UIObjectWithSite@@$$A6AXPEAU1@@Z$1?SetSiteNull@details@wil@@YAX0@Z@1@PEAUIUnknown@@0@Z
 *     ?DragLeave@PassThroughDropTarget@@QEAAJXZ
 *     ?EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded@EdpHelpers@@YAJPEAUHWND__@@PEAUIDropTarget@@PEAUIDataObject@@PEBG@Z
 *     ?reset@?$com_ptr_t@UICreateObject@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?reset@?$unique_com_call@UIObjectWithSite@@$$A6AXPEAU1@@Z$1?SetSiteNull@details@wil@@YAX0@Z@wil@@QEAAXPEAUIObjectWithSite@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     wil::details::lambda_call__lambda_c64281287319aa5b7826abc6f0592cbd___::_lambda_call__lambda_c64281287319aa5b7826abc6f0592cbd___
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
  int (__fastcall ***v10)(_QWORD, GUID *, struct IObjectWithSite **); // rsi
  struct IDataObject *v11; // rdi
  EdpHelpers *v12; // rax
  int v13; // eax
  wil::details *v15; // [rsp+30h] [rbp-30h] BYREF
  int (__fastcall ***v16)(_QWORD, GUID *, struct IObjectWithSite **); // [rsp+38h] [rbp-28h] BYREF
  __int64 v17; // [rsp+40h] [rbp-20h] BYREF
  __int64 *v18; // [rsp+48h] [rbp-18h] BYREF
  char v19; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+38h]

  v9 = *((_QWORD *)this + 5);
  v17 = v9;
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  }
  wil::com_ptr_t<IDataObject,wil::err_returncode_policy>::operator=((__int64 *)this, (__int64)a2);
  (*(void (__fastcall **)(__int64, _QWORD, unsigned int *, __int64))(*(_QWORD *)v17 + 40LL))(
    v17,
    (unsigned int)(*((_DWORD *)this + 2) | *((_DWORD *)this + 3)),
    a5,
    3LL);
  if ( *((_DWORD *)this + 4) )
  {
    v10 = (int (__fastcall ***)(_QWORD, GUID *, struct IObjectWithSite **))*((_QWORD *)this + 4);
    v16 = v10;
    if ( v10 )
    {
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, struct IObjectWithSite **)))(*v10)[1])(v10);
    }
    wil::com_ptr_t<ICreateObject,wil::err_returncode_policy>::reset((__int64 *)this + 4);
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v17 + 48LL))(v17, 1LL);
    v18 = &v17;
    v19 = 1;
    (*(void (__fastcall **)(__int64, _QWORD, unsigned int *, __int64))(*(_QWORD *)v17 + 40LL))(v17, a3, a5, 3LL);
    wil::com_set_site(&v15, v10, v17);
    if ( (*(unsigned int (__fastcall **)(__int64, _QWORD, __int64))(*(_QWORD *)v17 + 32LL))(v17, *(_QWORD *)this, 1LL) )
    {
      v11 = *(struct IDataObject **)this;
      v12 = (EdpHelpers *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v17 + 24LL))(v17);
      if ( (int)EdpHelpers::EvaluateEdpPolicyOnBehalfOfDropTargetIfNeeded(v12, v10, v11, 0LL) >= 0 )
      {
        v13 = ((__int64 (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, struct IObjectWithSite **), _QWORD, _QWORD, struct _POINTL, unsigned int *))(*v10)[6])(
                v10,
                *(_QWORD *)this,
                a3,
                a4,
                a5);
        if ( v13 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            13009LL,
            (__int64)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
            (const char *)(unsigned int)v13);
        }
      }
    }
    else
    {
      ((void (__fastcall *)(int (__fastcall ***)(_QWORD, GUID *, struct IObjectWithSite **)))(*v10)[5])(v10);
    }
    wil::unique_com_call<IObjectWithSite,void (IObjectWithSite *),&void wil::details::SetSiteNull(IObjectWithSite *)>::reset(
      &v15,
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
