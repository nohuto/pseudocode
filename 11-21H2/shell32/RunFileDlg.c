/*
 * XREFs of RunFileDlg @ 0x1802C4E20
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18006F988 (ResultFromKnownLastError.c)
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x1800A8D04 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800B0810 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     ?SHCoInitialize@@YAJXZ @ 0x1800BA9E4 (-SHCoInitialize@@YAJXZ.c)
 *     SHRestricted @ 0x1800C5270 (SHRestricted.c)
 *     SHTestTokenMembership @ 0x1800E1250 (SHTestTokenMembership.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??0TraceLoggingCorrelationVector@@QEAA@XZ @ 0x180162D90 (--0TraceLoggingCorrelationVector@@QEAA@XZ.c)
 *     ?Increment@TelemetryCorrelationVector@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x1802132B4 (-Increment@TelemetryCorrelationVector@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     IsLUAEnabled @ 0x18026161C (IsLUAEnabled.c)
 *     ??0?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1802C0B48 (--0-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ??1RunDialog@RunDialogLoggingTelemetry@@QEAA@XZ @ 0x1802C0DD8 (--1RunDialog@RunDialogLoggingTelemetry@@QEAA@XZ.c)
 *     ?StartActivityWithCorrelationVector@RunDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z @ 0x1802C3C5C (-StartActivityWithCorrelationVector@RunDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z.c)
 *     ?Stop@?$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1802C3E08 (-Stop@-$ActivityBase@VRunDialogLogging@@$00$0EAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     SHFusionDialogBoxParam @ 0x1805DF328 (SHFusionDialogBoxParam.c)
 */

__int64 __fastcall RunFileDlg(HWND hWndParent, __int64 a2, __int64 a3, __int64 a4, __int64 a5, int a6)
{
  HRESULT v10; // esi
  _DWORD *v11; // rax
  LPARAM v12; // rdi
  char *v13; // rbx
  DWORD v14; // eax
  __int64 v15; // r8
  int v16; // ecx
  unsigned int v17; // ecx
  bool v18; // zf
  __int64 v19; // rbx
  __int64 v20; // rcx
  int v21; // eax
  int Error; // eax
  _QWORD v24[40]; // [rsp+30h] [rbp-188h] BYREF
  void *v25[2]; // [rsp+170h] [rbp-48h] BYREF

  v10 = SHCoInitialize();
  v11 = operator new(0x110uLL);
  v12 = (LPARAM)v11;
  if ( !v11 )
    goto LABEL_17;
  v11[2] = 1;
  *(_QWORD *)v11 = &CRunDlg::`vftable';
  *((_QWORD *)v11 + 11) = 0LL;
  *((_QWORD *)v11 + 12) = 0LL;
  *((_QWORD *)v11 + 13) = 0LL;
  *((_QWORD *)v11 + 14) = 0LL;
  TraceLoggingCorrelationVector::TraceLoggingCorrelationVector((TraceLoggingCorrelationVector *)(v11 + 32));
  v13 = *TelemetryCorrelationVector::Increment((char **)v25, (TraceLoggingCorrelationVector *)(v12 + 128));
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v24,
    (__int64)"RunDialog");
  v24[0] = &RunDialogLoggingTelemetry::RunDialog::`vftable';
  RunDialogLoggingTelemetry::RunDialog::StartActivityWithCorrelationVector(
    (RunDialogLoggingTelemetry::RunDialog *)v24,
    v13);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v25);
  *(_QWORD *)(v12 + 40) = a4;
  *(_QWORD *)(v12 + 48) = a5;
  *(_QWORD *)(v12 + 24) = a2;
  *(_QWORD *)(v12 + 32) = a3;
  *(_DWORD *)(v12 + 56) = a6;
  *(_DWORD *)(v12 + 120) = SHTestTokenMembership(0LL, 0x220u);
  v14 = SHRestricted(REST_RUNDLGMEMCHECKBOX);
  v16 = *(_DWORD *)(v12 + 56);
  if ( v14 )
    v17 = v16 & 0xFFFFFFDF;
  else
    v17 = v16 | 0x20;
  v18 = *(_DWORD *)(v12 + 120) == 0;
  v19 = 1003LL;
  *(_DWORD *)(v12 + 56) = v17;
  if ( v18 )
    goto LABEL_10;
  if ( !(unsigned int)IsLUAEnabled() || (a6 & 0x40) == 0 )
  {
    v17 = *(_DWORD *)(v12 + 56);
    v19 = 1005LL;
LABEL_10:
    v20 = v17 & 0xFFFFFFBF;
    *(_DWORD *)(v12 + 56) = v20;
    goto LABEL_11;
  }
  v19 = 1011LL;
LABEL_11:
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(v20, &Explorer_StartMenu_RunDialog_Stop, v15, 1u, (PEVENT_DATA_DESCRIPTOR)v25);
  v21 = SHFusionDialogBoxParam(g_hinst, (LPCWSTR)v19, hWndParent, (DLGPROC)RunDlgProc, v12);
  if ( v21 >= 0 )
    Error = v21 == 0;
  else
    Error = ResultFromKnownLastError();
  wil::ActivityBase<RunDialogLogging,1,70368744177664,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(
    (__int64)v24,
    Error);
  (*(void (__fastcall **)(LPARAM))(*(_QWORD *)v12 + 16LL))(v12);
  RunDialogLoggingTelemetry::RunDialog::~RunDialog((RunDialogLoggingTelemetry::RunDialog *)v24);
LABEL_17:
  if ( !v10 )
    CoUninitialize();
  return 0LL;
}
