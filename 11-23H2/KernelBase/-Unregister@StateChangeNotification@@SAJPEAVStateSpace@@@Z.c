/*
 * XREFs of ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x1800A9F68
 * Callers:
 *     ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x1800A6FB0 (-Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z.c)
 *     UnregisterStateChangeNotification @ 0x1800A9F30 (UnregisterStateChangeNotification.c)
 * Callees:
 *     _tlgKeywordOn @ 0x18000AE20 (_tlgKeywordOn.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x180018474 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180019B30 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     CloseHandle @ 0x180029360 (CloseHandle.c)
 *     ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x18006F708 (-ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18006F734 (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3333@Z @ 0x18014B5EC (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U1@@-$_tlgWriteTemplate@$$A6.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapSz@G@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapSz@G@@5@Z @ 0x18014B690 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapSz@G@@U3@@-$_tlgWrit.c)
 *     ?ChangeThreadToken@AutoNoImpersonateDuringScope@Common@@AEAAJPEAX@Z @ 0x18014B9F8 (-ChangeThreadToken@AutoNoImpersonateDuringScope@Common@@AEAAJPEAX@Z.c)
 *     ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18014BA28 (-DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ @ 0x18014BB4C (-DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ.c)
 *     ?RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z @ 0x18014BC20 (-RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z.c)
 */

__int64 __fastcall StateChangeNotification::Unregister(struct StateSpace *a1)
{
  int v2; // eax
  int ErrorIfNeeded; // ebx
  int v5; // eax
  signed int v6; // eax
  __int64 v7; // rcx
  NTSTATUS v8; // edi
  _DWORD *v9; // rcx
  int v10; // ecx
  __int64 v11; // rsi
  __int64 v12; // rbx
  const char *v13; // rdi
  unsigned int v14; // eax
  __int64 v15; // rbx
  const char *v16; // rdi
  unsigned int v17; // eax
  __int64 v18; // rcx
  int v19; // ebx
  _DWORD *v20; // rcx
  int v21; // ecx
  int v22; // r8d
  int v23; // r9d
  Common::AutoNoImpersonateDuringScope *v24; // rcx
  __int64 v25; // [rsp+50h] [rbp-9h] BYREF
  ULONG ChangeStamp[2]; // [rsp+58h] [rbp-1h] BYREF
  ULONG BufferSize; // [rsp+60h] [rbp+7h] BYREF
  __int64 v28; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v29; // [rsp+70h] [rbp+17h] BYREF
  __int64 v30; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v31; // [rsp+80h] [rbp+27h] BYREF
  __int64 v32; // [rsp+88h] [rbp+2Fh] BYREF
  WNF_STATE_NAME StateName; // [rsp+90h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v2 = StateChangeNotification::ReadStateName(a1, &StateName);
  if ( v2 == -2147024894 || v2 == -2147023728 )
    return 0LL;
  ErrorIfNeeded = StateChangeNotification::ReportRegReadErrorIfNeeded(v2, a1);
  if ( ErrorIfNeeded >= 0 )
  {
    v5 = NtDeleteWnfStateName(&StateName);
    if ( v5 < 0 )
    {
      v6 = RtlNtStatusToDosErrorNoTeb(v5);
      ErrorIfNeeded = v6;
      if ( v6 > 0 )
        ErrorIfNeeded = (unsigned __int16)v6 | 0x80070000;
      if ( ErrorIfNeeded == -2147024894 )
      {
        BufferSize = 0;
        v8 = NtQueryWnfStateData(&StateName, 0LL, 0LL, ChangeStamp, 0LL, &BufferSize);
        if ( v8 != -1073741772 )
        {
          v9 = (_DWORD *)wil::details::static_lazy<StateManagerTelemetry>::get(
                           v7,
                           (void (__cdecl *)())_lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)[1];
          if ( *v9 > 5u )
          {
            if ( tlgKeywordOn((__int64)v9, 0x400000000000LL) )
            {
              v28 = *((_QWORD *)a1 + 2);
              v29 = *((_QWORD *)a1 + 3);
              v31 = (__int64)StateName;
              v30 = (__int64)a1;
              LODWORD(v25) = v8;
              v32 = 0x1000000LL;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
                v10,
                (int)&dword_18033D49B,
                (__int64)&v32,
                (__int64)&v25,
                (__int64)&v31,
                (__int64)&v30,
                (__int64)&v29,
                (__int64)&v28);
            }
          }
          goto LABEL_6;
        }
      }
      else if ( ErrorIfNeeded < 0 )
      {
LABEL_6:
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0xB3,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
          (const char *)(unsigned int)ErrorIfNeeded,
          (unsigned __int64)"NtDeleteWnfStateName %ws %ws %I64u",
          *((const char **)a1 + 2),
          *((_QWORD *)a1 + 3),
          StateName);
        return (unsigned int)ErrorIfNeeded;
      }
    }
    v11 = *((_QWORD *)a1 + 3);
    v12 = *((_QWORD *)a1 + 2);
    v13 = (const char *)StateName;
    v14 = StateChangeNotification::DeleteStateName(a1, &StateName);
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0xBA,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)v14,
      (__int64)"DeleteStateName %I64u %ws %ws",
      v13,
      v12,
      v11);
    *(_QWORD *)ChangeStamp = 0LL;
    v15 = *((_QWORD *)a1 + 3);
    v16 = (const char *)*((_QWORD *)a1 + 2);
    v17 = Common::AutoNoImpersonateDuringScope::DropImpersonation((PHANDLE)ChangeStamp);
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0xC0,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)v17,
      (__int64)"DropImpersonation %ws %ws",
      v16,
      v15);
    v19 = StateChangeNotification::RemoveStateNameFromList(a1);
    if ( v19 < 0 )
    {
      v20 = (_DWORD *)wil::details::static_lazy<StateManagerTelemetry>::get(
                        v18,
                        (void (__cdecl *)())_lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)[1];
      if ( *v20 > 5u && tlgKeywordOn((__int64)v20, 0x400000000000LL) )
      {
        v32 = *((_QWORD *)a1 + 2);
        v31 = *((_QWORD *)a1 + 3);
        v29 = (__int64)StateName;
        v30 = (__int64)a1;
        LODWORD(v25) = v19;
        v28 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
          v21,
          (unsigned int)&unk_18033D42F,
          v22,
          v23,
          (__int64)&v28,
          (__int64)&v25,
          (__int64)&v29,
          (__int64)&v30,
          (__int64)&v31,
          (__int64)&v32);
      }
      wil::details::in1diag3::Log_IfFailedMsg(
        retaddr,
        (void *)0xCE,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
        (const char *)(unsigned int)v19,
        (__int64)"RemoveStateNameFromList %ws %ws %I64u",
        *((const char **)a1 + 2),
        *((_QWORD *)a1 + 3),
        StateName);
    }
    v24 = *(Common::AutoNoImpersonateDuringScope **)ChangeStamp;
    if ( *(_QWORD *)ChangeStamp )
    {
      Common::AutoNoImpersonateDuringScope::ChangeThreadToken(
        *(Common::AutoNoImpersonateDuringScope **)ChangeStamp,
        *(void **)ChangeStamp);
      if ( (unsigned __int64)(*(_QWORD *)ChangeStamp - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(*(HANDLE *)ChangeStamp);
      v24 = 0LL;
      *(_QWORD *)ChangeStamp = 0LL;
    }
    if ( (unsigned __int64)v24 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(v24);
    return 0LL;
  }
  wil::details::in1diag3::Return_HrMsg(
    retaddr,
    (void *)0x8B,
    (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
    (const char *)(unsigned int)ErrorIfNeeded,
    (unsigned __int64)"ReadStateName %ws %ws",
    *((const char **)a1 + 2),
    *((_QWORD *)a1 + 3));
  return (unsigned int)ErrorIfNeeded;
}
