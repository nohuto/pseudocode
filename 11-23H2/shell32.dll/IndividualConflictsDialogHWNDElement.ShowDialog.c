/*
 * XREFs of ?ShowDialog@IndividualConflictsDialogHWNDElement@@SA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@@Z
 * Callers:
 *     ?ShowIndividualConflictsDialog@@YA?AW4INDIVIDUAL_CONFLICT_DIALOG_RESULT@@PEAUHWND__@@W4OPERATION_TYPE@@PEAUIShellItem@@2PEAUIConflictInterrupt@@PEAVCollectedConflictTelemetry@@PEAPEAUOPERATION_INTERRUPT_RESPONSE_AGGREGATED@@@Z
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUDLGTEMPLATE@@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID54921556@@@details@wil@@QEAA_NXZ
 *     ?CreateInstance@IndividualConflictsDialogHWNDElement@@SAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@PEAPEAVElement@DirectUI@@@Z
 *     ?Register@?$ClassInfo@VIndividualConflictsDialogHWNDElement@@VHWNDElement@DirectUI@@V?$StandardCreator@VIndividualConflictsDialogHWNDElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 *     ?Register@?$ClassInfo@VIndividualConflictTileElement@@VElement@DirectUI@@V?$StandardCreator@VIndividualConflictTileElement@@@3@@DirectUI@@CAJPEAUHINSTANCE__@@PEBGPEBQEBUPropertyInfo@2@I_N@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::TextScaleDialogTemplate_4
 *     SHFusionDialogBoxIndirectParam
 *     SHFusionDialogBoxParam
 *     WPP_SF_
 *     WPP_SF_d
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IndividualConflictsDialogHWNDElement::ShowDialog(
        HWND a1,
        int a2,
        struct IUnknown *a3,
        struct IUnknown *a4,
        struct IUnknown *a5,
        __int64 a6,
        const DLGTEMPLATE *a7)
{
  _UNKNOWN **v11; // rcx
  unsigned int v12; // edi
  int v13; // ebx
  DPI_AWARENESS_CONTEXT v14; // r14
  char IsEnabled; // al
  __int64 v16; // r8
  void **v17; // rax
  __int64 v18; // rdx
  LPARAM v20; // [rsp+40h] [rbp-68h] BYREF
  __int64 v21; // [rsp+48h] [rbp-60h]
  LPCDLGTEMPLATEW hDialogTemplate; // [rsp+50h] [rbp-58h] BYREF

  v21 = a6;
  hDialogTemplate = a7;
  v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Au, (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids);
    v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
  }
  v12 = 0;
  if ( (unsigned int)(a2 - 1) > 1 && (unsigned int)(a2 - 7) > 1 )
  {
    v13 = -2147024809;
LABEL_21:
    if ( v11 != &WPP_GLOBAL_Control && (*((_BYTE *)v11 + 28) & 2) != 0 )
    {
      WPP_SF_d((__int64)v11[2], 0x1Bu, (__int64)&WPP_5fa357bef7d437c2fe4f356caa423400_Traceguids, v13);
    }
    return v12;
  }
  v13 = DirectUI::ClassInfo<IndividualConflictTileElement,DirectUI::Element,DirectUI::StandardCreator<IndividualConflictTileElement>>::Register();
  if ( v13 >= 0 )
  {
    v13 = DirectUI::ClassInfo<IndividualConflictsDialogHWNDElement,DirectUI::HWNDElement,DirectUI::StandardCreator<IndividualConflictsDialogHWNDElement>>::Register();
  }
  if ( v13 < 0 )
  {
    goto LABEL_20;
  }
  v14 = SetThreadDpiAwarenessContext((DPI_AWARENESS_CONTEXT)0xFFFFFFFFFFFFFFFELL);
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl);
  v16 = qword_180823730;
  if ( IsEnabled )
  {
    v16 = (__int64)a1;
  }
  qword_180823730 = v16;
  v13 = IndividualConflictsDialogHWNDElement::CreateInstance(a2, a3, a4, a5, v21, (__int64)hDialogTemplate, &v20);
  if ( v13 >= 0 )
  {
    if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID54921556>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID54921556>::GetImpl'::`2'::impl) )
    {
      hDialogTemplate = 0LL;
      v17 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>>::operator&((void **)&hDialogTemplate);
      if ( (int)anonymous_namespace_::TextScaleDialogTemplate_4(g_hinst, v18, (char **)v17) < 0 )
      {
        v12 = SHFusionDialogBoxParam(
                g_hinst,
                (LPCWSTR)0x421E,
                a1,
                (DLGPROC)IndividualConflictsDialogHWNDElement::s_DialogProc,
                v20);
      }
      else
      {
        v12 = SHFusionDialogBoxIndirectParam(
                g_hinst,
                hDialogTemplate,
                a1,
                (DLGPROC)IndividualConflictsDialogHWNDElement::s_DialogProc,
                v20);
      }
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>>((void **)&hDialogTemplate);
    }
    else
    {
      v12 = SHFusionDialogBoxParam(
              g_hinst,
              (LPCWSTR)0x421E,
              a1,
              (DLGPROC)IndividualConflictsDialogHWNDElement::s_DialogProc,
              v20);
    }
  }
  SetThreadDpiAwarenessContext(v14);
  if ( v13 < 0 )
  {
LABEL_20:
    v11 = (_UNKNOWN **)WPP_GLOBAL_Control;
    goto LABEL_21;
  }
  return v12;
}
