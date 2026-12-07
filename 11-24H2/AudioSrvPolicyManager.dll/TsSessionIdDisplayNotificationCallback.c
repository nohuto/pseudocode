/*
 * XREFs of ?TsSessionIdDisplayNotificationCallback@@YAKPEAXK0@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@33@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?Lock@CWindowsPolicyManager@@UEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_CRITICAL_SECTION@@P6AXPEAU1@@Z$1?LeaveCriticalSection@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@XZ
 *     ?Provider@AudioSrvPolicyManagerTelemetryProvider@@SAPEBU_tlgProvider_t@@XZ
 *     ?QueueGenericWorkItem@@YAJV?$function@$$A6AXXZ@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?TsSessionFromSessionId@@YAJKHPEAPEAVTSSession@@@Z
 *     ?TsSessionRequiresReevaluationOfAudioInStandby@@YA_NPEBVTSSession@@@Z
 *     McTemplateU0qtt_EventWriteTransfer
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TsSessionIdDisplayNotificationCallback(__int64 a1, __int64 a2, _DWORD *a3)
{
  DWORD v4; // edi
  __int64 v5; // rcx
  struct TSSession *v6; // r14
  int v7; // r15d
  int v8; // esi
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  int v12; // eax
  unsigned int v13; // ebx
  int v15; // [rsp+40h] [rbp-19h] BYREF
  _RTL_CRITICAL_SECTION *v16; // [rsp+48h] [rbp-11h] BYREF
  __int64 (__fastcall **v17)(); // [rsp+50h] [rbp-9h] BYREF
  DWORD v18; // [rsp+58h] [rbp-1h]
  __int64 (__fastcall ***v19)(); // [rsp+88h] [rbp+2Fh]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  struct TSSession *v21; // [rsp+D0h] [rbp+77h] BYREF
  BOOL v22; // [rsp+D8h] [rbp+7Fh] BYREF

  v4 = a1;
  CWindowsPolicyManager::Lock(a1, &v16);
  if ( a3[4] != 4 )
  {
    goto LABEL_13;
  }
  if ( *(_QWORD *)a3 != *(_QWORD *)&GUID_SESSION_DISPLAY_STATUS.Data1 )
  {
    goto LABEL_13;
  }
  if ( *((_QWORD *)a3 + 1) != *(_QWORD *)GUID_SESSION_DISPLAY_STATUS.Data4 )
  {
    goto LABEL_13;
  }
  v21 = 0LL;
  if ( (int)TsSessionFromSessionId(v4, 0, &v21) < 0 )
  {
    goto LABEL_13;
  }
  v6 = v21;
  v7 = *((_DWORD *)v21 + 253);
  v8 = a3[5] != 0;
  *((_DWORD *)v21 + 253) = v8;
  if ( (Microsoft_Windows_AudioEnableBits & 0x10) != 0 )
  {
    McTemplateU0qtt_EventWriteTransfer(v5, &EVT_Session_Display_State, v4, v8, v7 != v8);
  }
  v9 = AudioSrvPolicyManagerTelemetryProvider::Provider();
  if ( *(_DWORD *)v9 > 4u )
  {
    LODWORD(v21) = *((_DWORD *)v6 + 253);
    v22 = v7 != v8;
    v15 = v4;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      (__int64)v9,
      byte_18005D06F,
      v10,
      v11,
      (__int64)&v15,
      (__int64)&v22,
      (__int64)&v21);
  }
  if ( v7 != v8
    && TsSessionRequiresReevaluationOfAudioInStandby(v6)
    && (v17 = off_1800562D8, v18 = v4, v19 = &v17, v12 = QueueGenericWorkItem((__int64)&v17), v13 = v12, v12 < 0) )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      2048LL,
      (__int64)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\ts.cpp",
      (const char *)(unsigned int)v12);
  }
  else
  {
LABEL_13:
    v13 = 0;
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (*)(_RTL_CRITICAL_SECTION *),&void LeaveCriticalSection(_RTL_CRITICAL_SECTION *),wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t>>>(&v16);
  return v13;
}
