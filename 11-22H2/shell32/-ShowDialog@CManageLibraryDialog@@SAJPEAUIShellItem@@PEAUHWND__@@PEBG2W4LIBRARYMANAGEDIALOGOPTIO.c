/*
 * XREFs of ?ShowDialog@CManageLibraryDialog@@SAJPEAUIShellItem@@PEAUHWND__@@PEBG2W4LIBRARYMANAGEDIALOGOPTIONS@@@Z @ 0x1805379D8
 * Callers:
 *     SHShowManageLibraryUI @ 0x18061EC20 (SHShowManageLibraryUI.c)
 *     ?Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18061FB50 (-Invoke@CLibrarySimpleRibbonCommand@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?_OnInvokeCommand@CLibraryFolderContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180622C90 (-_OnInvokeCommand@CLibraryFolderContextMenu@@MEAAJIPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     ?InitializeDirectUI@@YAJXZ @ 0x1800364E8 (-InitializeDirectUI@@YAJXZ.c)
 *     ?UnInitializeDirectUI@@YAXXZ @ 0x1800391DC (-UnInitializeDirectUI@@YAXXZ.c)
 *     ?DUI_ShellStyleSheet_InitThread@@YAJPEAUHWND__@@@Z @ 0x1800396C8 (-DUI_ShellStyleSheet_InitThread@@YAJPEAUHWND__@@@Z.c)
 *     ?DUI_ShellStyleSheet_UninitThread@@YAXXZ @ 0x1800601A4 (-DUI_ShellStyleSheet_UninitThread@@YAXXZ.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1801111B4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1-LocalFre.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUDLGTEMPLATE@@XZ @ 0x1801112A0 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1-LocalFre.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ @ 0x180113A78 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NX.c)
 *     _anonymous_namespace_::TextScaleDialogTemplate_2 @ 0x18012601C (_anonymous_namespace_--TextScaleDialogTemplate_2.c)
 *     SHFusionDialogBoxIndirectParam @ 0x1801648F8 (SHFusionDialogBoxIndirectParam.c)
 *     ?Create@CManageLibraryDialog@@SAJPEAUIShellItem@@PEBG1W4LIBRARYMANAGEDIALOGOPTIONS@@PEAPEAVElement@DirectUI@@PEAUHINSTANCE__@@@Z @ 0x180536A7C (-Create@CManageLibraryDialog@@SAJPEAUIShellItem@@PEBG1W4LIBRARYMANAGEDIALOGOPTIONS@@PEAPEAVEleme.c)
 *     SHFusionDialogBoxParam @ 0x18068CC50 (SHFusionDialogBoxParam.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CManageLibraryDialog::ShowDialog(
        struct IShellItem *a1,
        HWND hWndParent,
        LPCWSTR psz,
        LPCWSTR a4,
        enum LIBRARYMANAGEDIALOGOPTIONS a5)
{
  HRESULT v9; // r12d
  signed int inited; // ebx
  DPI_AWARENESS_CONTEXT v11; // rsi
  void **v12; // rax
  __int64 v13; // rdx
  int v14; // edi
  LPARAM v16; // [rsp+30h] [rbp-58h] BYREF
  LPCDLGTEMPLATEW hDialogTemplate; // [rsp+38h] [rbp-50h] BYREF

  v9 = OleInitialize(0LL);
  inited = InitializeDirectUI();
  if ( inited >= 0 )
  {
    inited = DUI_ShellStyleSheet_InitThread(0LL);
    if ( inited >= 0 )
    {
      v11 = SetThreadDpiAwarenessContext((DPI_AWARENESS_CONTEXT)0xFFFFFFFFFFFFFFFELL);
      inited = CManageLibraryDialog::Create(a1, psz, a4, a5, (struct DirectUI::Element **)&v16);
      if ( inited >= 0 )
      {
        if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
        {
          hDialogTemplate = 0LL;
          v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>>::operator&((void **)&hDialogTemplate);
          if ( (int)anonymous_namespace_::TextScaleDialogTemplate_2(g_hinst, v13, (char **)v12) < 0 )
            v14 = SHFusionDialogBoxParam(
                    g_hinst,
                    (LPCWSTR)0x876D,
                    hWndParent,
                    (DLGPROC)CManageLibraryDialog::s_DialogProc,
                    v16);
          else
            v14 = SHFusionDialogBoxIndirectParam(
                    g_hinst,
                    hDialogTemplate,
                    hWndParent,
                    (DLGPROC)CManageLibraryDialog::s_DialogProc,
                    v16);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>>((__int64)&hDialogTemplate);
        }
        else
        {
          v14 = SHFusionDialogBoxParam(
                  g_hinst,
                  (LPCWSTR)0x876D,
                  hWndParent,
                  (DLGPROC)CManageLibraryDialog::s_DialogProc,
                  v16);
        }
        if ( v14 == 2 )
          inited = 1;
        else
          inited = v14 != 1 ? 0x80004005 : 0;
      }
      SetThreadDpiAwarenessContext(v11);
      DUI_ShellStyleSheet_UninitThread();
    }
    UnInitializeDirectUI();
  }
  if ( v9 >= 0 )
    OleUninitialize();
  return (unsigned int)inited;
}
