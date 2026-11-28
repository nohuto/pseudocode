/*
 * XREFs of ?ShowDialog@CColumnDlg@@QEAAJPEAUHWND__@@@Z @ 0x180558E90
 * Callers:
 *     DoCustomizeColumns @ 0x180559D38 (DoCustomizeColumns.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800DB8C4 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801111B4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1-LocalFre.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUDLGTEMPLATE@@XZ @ 0x1801112A0 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1-LocalFre.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ @ 0x180113A78 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NX.c)
 *     _anonymous_namespace_::TextScaleDialogTemplate_3 @ 0x180127174 (_anonymous_namespace_--TextScaleDialogTemplate_3.c)
 *     SHFusionDialogBoxIndirectParam @ 0x1801648F8 (SHFusionDialogBoxIndirectParam.c)
 *     SHFusionDialogBoxParam @ 0x18068CC50 (SHFusionDialogBoxParam.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CColumnDlg::ShowDialog(LPARAM this, HWND hWndParent)
{
  unsigned __int64 v4; // rdx
  int v5; // ebx
  void **v6; // rax
  __int64 v7; // rdx
  LPCDLGTEMPLATEW hDialogTemplate; // [rsp+30h] [rbp-18h] BYREF

  *(_DWORD *)(this + 36) = 0;
  v4 = *(unsigned int *)(this + 32);
  *(_QWORD *)(this + 24) = 0LL;
  if ( is_mul_ok(v4, 0x1CuLL) )
  {
    v5 = CTLocalAllocPolicy::Alloc((void *)this, 64, 28 * v4, (void **)(this + 24));
    if ( v5 >= 0 )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
      {
        hDialogTemplate = 0LL;
        v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>>::operator&((void **)&hDialogTemplate);
        if ( (int)anonymous_namespace_::TextScaleDialogTemplate_3(g_hinst, v7, (char **)v6) < 0 )
          SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x448, hWndParent, (DLGPROC)CColumnDlg::s_DlgProc, this);
        else
          SHFusionDialogBoxIndirectParam(g_hinst, hDialogTemplate, hWndParent, (DLGPROC)CColumnDlg::s_DlgProc, this);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>>((__int64)&hDialogTemplate);
      }
      else
      {
        SHFusionDialogBoxParam(g_hinst, (LPCWSTR)0x448, hWndParent, (DLGPROC)CColumnDlg::s_DlgProc, this);
      }
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v5;
}
