/*
 * XREFs of ?BrowsePushed@CRunDlg@@AEAAXXZ @ 0x180319938
 * Callers:
 *     ?RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18031C380 (-RunDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180057440 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?Increment@TelemetryCorrelationVector@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@PEAVTraceLoggingCorrelationVector@@@Z @ 0x180273DB4 (-Increment@TelemetryCorrelationVector@@SA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@.c)
 *     ??0?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1803195A4 (--0-$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvider.c)
 *     ??1BrowseDialog@RunDialogLoggingTelemetry@@QEAA@XZ @ 0x18031986C (--1BrowseDialog@RunDialogLoggingTelemetry@@QEAA@XZ.c)
 *     ?StartActivityWithCorrelationVector@BrowseDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z @ 0x18031C730 (-StartActivityWithCorrelationVector@BrowseDialog@RunDialogLoggingTelemetry@@QEAAXPEBD@Z.c)
 *     ?Stop@?$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18031CA08 (-Stop@-$ActivityBase@VRunDialogLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ?_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z @ 0x18031D488 (-_GetFileNameFromBrowsePszOnly@@YAJPEAUHWND__@@PEAGIPEBG222H@Z.c)
 *     EnableOKButtonFromID @ 0x1806486BC (EnableOKButtonFromID.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CRunDlg::BrowsePushed(CRunDlg *this)
{
  HWND v2; // rsi
  char *v3; // rbx
  int FileNameFromBrowsePszOnly; // ebx
  __int64 v5; // rdx
  HWND DlgItem; // rax
  void *v7[2]; // [rsp+48h] [rbp-C0h] BYREF
  _QWORD v8[40]; // [rsp+58h] [rbp-B0h] BYREF
  WCHAR Buffer[64]; // [rsp+198h] [rbp+90h] BYREF
  WCHAR String[264]; // [rsp+218h] [rbp+110h] BYREF

  v2 = (HWND)*((_QWORD *)this + 2);
  GetDlgItemTextW(v2, 12298, String, 260);
  PathUnquoteSpacesW(String);
  LoadStringW(g_hinst, 0x2337u, Buffer, 64);
  v3 = *TelemetryCorrelationVector::Increment((char **)v7, (CRunDlg *)((char *)this + 128));
  wil::ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v8);
  v8[0] = &RunDialogLoggingTelemetry::BrowseDialog::`vftable';
  RunDialogLoggingTelemetry::BrowseDialog::StartActivityWithCorrelationVector(
    (RunDialogLoggingTelemetry::BrowseDialog *)v8,
    v3);
  wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v7);
  FileNameFromBrowsePszOnly = _GetFileNameFromBrowsePszOnly(
                                v2,
                                String,
                                0x104u,
                                *((const unsigned __int16 **)this + 4),
                                L"exe",
                                0LL,
                                Buffer,
                                0);
  v5 = (unsigned int)FileNameFromBrowsePszOnly;
  if ( FileNameFromBrowsePszOnly == -2147023673 )
    v5 = 1LL;
  wil::ActivityBase<RunDialogLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v8, v5);
  if ( FileNameFromBrowsePszOnly >= 0 )
  {
    PathQuoteSpacesW(String);
    SetDlgItemTextW(v2, 12298, String);
    EnableOKButtonFromID(v2);
    DlgItem = GetDlgItem(v2, 1);
    SendMessageW(v2, 0x28u, (WPARAM)DlgItem, 1LL);
  }
  RunDialogLoggingTelemetry::BrowseDialog::~BrowseDialog((RunDialogLoggingTelemetry::BrowseDialog *)v8);
}
