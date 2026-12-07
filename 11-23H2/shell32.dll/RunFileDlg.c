/*
 * XREFs of RunFileDlg
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ
 *     ??1RunDialog@RunDialogLoggingTelemetry@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUDLGTEMPLATE@@P6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUDLGTEMPLATE@@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID49718509@@@details@wil@@QEAA_NXZ
 *     ?Increment@TelemetryCorrelationVector@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAVTraceLoggingCorrelationVector@@@Z
 *     ?SHCoInitialize@@YAJXZ
 *     ?StartActivityWithCorrelationVector@RunDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z
 *     ?Stop@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _anonymous_namespace_::TextScaleDialogTemplate
 *     _guard_xfg_dispatch_icall_nop
 *     IsLUAEnabled
 *     McGenEventWrite_EtwEventWriteTransfer
 *     ResultFromKnownLastError
 *     SHFusionDialogBoxIndirectParam
 *     SHFusionDialogBoxParam
 *     SHRestricted
 *     SHTestTokenMembership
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
  volatile signed __int32 *v22[40]; // [rsp+38h] [rbp-D0h] BYREF
  _EVENT_DATA_DESCRIPTOR hDialogTemplate; // [rsp+178h] [rbp+70h] BYREF

  v10 = SHCoInitialize();
  v11 = operator new(0x110uLL);
  if ( !v11 )
  {
    goto LABEL_24;
  }
  v11[2] = 1;
  *(_QWORD *)v11 = &CRunDlg::`vftable';
  *((_QWORD *)v11 + 11) = 0LL;
  *((_QWORD *)v11 + 12) = 0LL;
  *((_QWORD *)v11 + 13) = 0LL;
  *((_QWORD *)v11 + 14) = 0LL;
  TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((TraceLoggingCorrelationVector *)(v11 + 32));
  v12 = *TelemetryCorrelationVector::Increment((char **)&hDialogTemplate, (TraceLoggingCorrelationVector *)(v11 + 32));
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v22,
    (__int64)"RunDialog");
  v22[0] = (volatile signed __int32 *)&RunDialogLoggingTelemetry::RunDialog::`vftable';
  RunDialogLoggingTelemetry::RunDialog::StartActivityWithCorrelationVector(
    (RunDialogLoggingTelemetry::RunDialog *)v22,
    v12);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)&hDialogTemplate);
  *((_QWORD *)v11 + 6) = a5;
  *((_QWORD *)v11 + 3) = a2;
  *((_QWORD *)v11 + 4) = a3;
  *((_QWORD *)v11 + 5) = a4;
  v11[14] = a6;
  v11[30] = SHTestTokenMembership(0LL, 0x220u);
  v13 = SHRestricted(REST_RUNDLGMEMCHECKBOX);
  v15 = v11[14];
  if ( v13 )
  {
    v16 = v15 & 0xFFFFFFDF;
  }
  else
  {
    v16 = v15 | 0x20u;
  }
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
  {
    McGenEventWrite_EtwEventWriteTransfer(v16, &Explorer_StartMenu_RunDialog_Stop, v14, 1u, &hDialogTemplate);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID49718509>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID49718509>::GetImpl'::`2'::impl) )
  {
    hDialogTemplate.Ptr = 0LL;
    v18 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>>::operator&((void **)&hDialogTemplate);
    if ( (int)anonymous_namespace_::TextScaleDialogTemplate(g_hinst, (const WCHAR *)v17, (char **)v18) < 0 )
    {
      v19 = SHFusionDialogBoxParam(g_hinst, (LPCWSTR)v17, hWndParent, (DLGPROC)RunDlgProc, (LPARAM)v11);
    }
    else
    {
      v19 = SHFusionDialogBoxIndirectParam(
              g_hinst,
              (LPCDLGTEMPLATEW)hDialogTemplate.Ptr,
              hWndParent,
              (DLGPROC)RunDlgProc,
              (LPARAM)v11);
    }
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<DLGTEMPLATE *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,DLGTEMPLATE *,DLGTEMPLATE *,0,std::nullptr_t>>>((void **)&hDialogTemplate);
  }
  else
  {
    v19 = SHFusionDialogBoxParam(g_hinst, (LPCWSTR)(unsigned int)v17, hWndParent, (DLGPROC)RunDlgProc, (LPARAM)v11);
  }
  if ( v19 >= 0 )
  {
    Error = v19 == 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
  }
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64 *)v22,
    Error);
  (*(void (__fastcall **)(_DWORD *))(*(_QWORD *)v11 + 16LL))(v11);
  RunDialogLoggingTelemetry::RunDialog::~RunDialog(v22);
LABEL_24:
  if ( !v10 )
  {
    CoUninitialize();
  }
  return 0LL;
}
