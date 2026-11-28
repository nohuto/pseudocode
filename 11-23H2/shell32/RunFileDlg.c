/*
 * XREFs of RunFileDlg @ 0x18031DCF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180057440 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ??2@YAPEAX_K@Z @ 0x18007BDD0 (--2@YAPEAX_K@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x18008F2D4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 *     SHRestricted @ 0x1800AA6C0 (SHRestricted.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800B3834 (-SHCoInitialize@@YAJXZ.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x1800B46FC (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 *     SHTestTokenMembership @ 0x1800D9530 (SHTestTokenMembership.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180112BC4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1-LocalFre.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUDLGTEMPLATE@@XZ @ 0x180112CB0 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1-LocalFre.c)
 *     _anonymous_namespace_::TextScaleDialogTemplate @ 0x180114B88 (_anonymous_namespace_--TextScaleDialogTemplate.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID49718509@@@details@wil@@QEAA_NXZ @ 0x180114D9C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ID49718509@@@details@wil@@QEAA_NX.c)
 *     SHFusionDialogBoxIndirectParam @ 0x180164DE8 (SHFusionDialogBoxIndirectParam.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ?Increment@TelemetryCorrelationVector@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x180273DB4 (-Increment@TelemetryCorrelationVector@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     IsLUAEnabled @ 0x1802A3E20 (IsLUAEnabled.c)
 *     ??0?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180319648 (--0-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ??1RunDialog@RunDialogLoggingTelemetry@@QEAA@XZ @ 0x1803198F4 (--1RunDialog@RunDialogLoggingTelemetry@@QEAA@XZ.c)
 *     ?StartActivityWithCorrelationVector@RunDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z @ 0x18031C950 (-StartActivityWithCorrelationVector@RunDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z.c)
 *     ?Stop@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18031CB0C (-Stop@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     SHFusionDialogBoxParam @ 0x18068C210 (SHFusionDialogBoxParam.c)
 */

__int64 __fastcall RunFileDlg(HWND hWndParent, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  HRESULT v10; // r14d
  _DWORD *v11; // rdi
  char *v12; // rbx
  DWORD v13; // eax
  __int64 v14; // r8
  int v15; // ecx
  __int64 v16; // rcx
  __int64 v17; // rbx
  void **v18; // rax
  int v19; // ebx
  int Error; // eax
  __int64 v22[40]; // [rsp+38h] [rbp-D0h] BYREF
  LPCDLGTEMPLATEW hDialogTemplate[2]; // [rsp+178h] [rbp+70h] BYREF

  v10 = SHCoInitialize();
  v11 = operator new(0x110uLL);
  if ( !v11 )
    goto LABEL_24;
  v11[2] = 1;
  *(_QWORD *)v11 = &CRunDlg::`vftable';
  *((_QWORD *)v11 + 11) = 0LL;
  *((_QWORD *)v11 + 12) = 0LL;
  *((_QWORD *)v11 + 13) = 0LL;
  *((_QWORD *)v11 + 14) = 0LL;
  TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((TraceLoggingCorrelationVector *)(v11 + 32));
  v12 = *TelemetryCorrelationVector::Increment((char **)hDialogTemplate, (TraceLoggingCorrelationVector *)(v11 + 32));
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v22,
    (__int64)"RunDialog");
  v22[0] = (__int64)&RunDialogLoggingTelemetry::RunDialog::`vftable';
  RunDialogLoggingTelemetry::RunDialog::StartActivityWithCorrelationVector(
    (RunDialogLoggingTelemetry::RunDialog *)v22,
    v12);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)hDialogTemplate);
  *((_QWORD *)v11 + 6) = a5;
  *((_QWORD *)v11 + 3) = a2;
  *((_QWORD *)v11 + 4) = a3;
  *((_QWORD *)v11 + 5) = a4;
  v11[14] = a6;
  v11[30] = SHTestTokenMembership(0LL, 0x220u);
  v13 = SHRestricted(REST_RUNDLGMEMCHECKBOX);
  v15 = v11[14];
  if ( v13 )
    v16 = v15 & 0xFFFFFFDF;
  else
    v16 = v15 | 0x20u;
  v11[14] = v16;
  if ( !v11[30] )
  {
    v17 = 1003LL;
    goto LABEL_11;
  }
  if ( !(unsigned int)IsLUAEnabled() || (a6 & 0x40) == 0 )
  {
    v17 = 1005LL;
LABEL_11:
    v11[14] &= ~0x40u;
    goto LABEL_12;
  }
  v17 = 1011LL;
LABEL_12:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v16,
      &Explorer_StartMenu_RunDialog_Stop,
      v14,
      1u,
      (PEVENT_DATA_DESCRIPTOR)hDialogTemplate);
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID49718509>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID49718509>::GetImpl'::`2'::impl) )
  {
    hDialogTemplate[0] = 0LL;
    v18 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>>::operator&((void **)hDialogTemplate);
    if ( (int)anonymous_namespace_::TextScaleDialogTemplate(g_hinst, (const WCHAR *)v17, (char **)v18) < 0 )
      v19 = SHFusionDialogBoxParam(g_hinst, (LPCWSTR)v17, hWndParent, (DLGPROC)RunDlgProc, (LPARAM)v11);
    else
      v19 = SHFusionDialogBoxIndirectParam(g_hinst, hDialogTemplate[0], hWndParent, (DLGPROC)RunDlgProc, (LPARAM)v11);
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>>((__int64)hDialogTemplate);
  }
  else
  {
    v19 = SHFusionDialogBoxParam(g_hinst, (LPCWSTR)(unsigned int)v17, hWndParent, (DLGPROC)RunDlgProc, (LPARAM)v11);
  }
  if ( v19 >= 0 )
    Error = v19 == 0;
  else
    Error = ResultFromKnownLastError();
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v22, Error);
  (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v11 + 16LL))(v11);
  RunDialogLoggingTelemetry::RunDialog::~RunDialog((RunDialogLoggingTelemetry::RunDialog *)v22);
LABEL_24:
  if ( !v10 )
    CoUninitialize();
  return 0LL;
}
