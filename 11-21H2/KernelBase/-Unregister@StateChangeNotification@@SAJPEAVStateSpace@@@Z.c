/*
 * XREFs of ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x18011B76C
 * Callers:
 *     UnregisterStateChangeNotification @ 0x1801198A0 (UnregisterStateChangeNotification.c)
 *     ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x18011B3C4 (-Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z.c)
 * Callees:
 *     ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x180009A3C (-ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180009A68 (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18000EECC (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x18000F5F0 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     _tlgKeywordOn @ 0x18002D8D4 (_tlgKeywordOn.c)
 *     CloseHandle @ 0x180040CA0 (CloseHandle.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@3333@Z @ 0x18011A6CC (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U1@@-$_tlgWriteTemplate@$$A6.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapSz@G@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapSz@G@@5@Z @ 0x18011A770 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapSz@G@@U3@@-$_tlgWrit.c)
 *     ?ChangeThreadToken@AutoNoImpersonateDuringScope@Common@@AEAAJPEAX@Z @ 0x18011AC78 (-ChangeThreadToken@AutoNoImpersonateDuringScope@Common@@AEAAJPEAX@Z.c)
 *     ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18011ADD0 (-DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ @ 0x18011AED8 (-DropImpersonation@AutoNoImpersonateDuringScope@Common@@QEAAJXZ.c)
 *     ?RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z @ 0x18011B5C4 (-RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z.c)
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
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rsi
  __int64 v14; // rbx
  const char *v15; // rdi
  unsigned int v16; // eax
  __int64 v17; // rbx
  const char *v18; // rdi
  unsigned int v19; // eax
  Common::AutoNoImpersonateDuringScope *v20; // rcx
  int v21; // ebx
  _DWORD *v22; // rcx
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  __int64 v26; // [rsp+50h] [rbp-9h] BYREF
  ULONG ChangeStamp[2]; // [rsp+58h] [rbp-1h] BYREF
  ULONG BufferSize; // [rsp+60h] [rbp+7h] BYREF
  __int64 v29; // [rsp+68h] [rbp+Fh] BYREF
  __int64 v30; // [rsp+70h] [rbp+17h] BYREF
  __int64 v31; // [rsp+78h] [rbp+1Fh] BYREF
  __int64 v32; // [rsp+80h] [rbp+27h] BYREF
  __int64 v33; // [rsp+88h] [rbp+2Fh] BYREF
  WNF_STATE_NAME StateName; // [rsp+90h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v2 = StateChangeNotification::ReadStateName(a1, &StateName);
  if ( v2 != -2147024894 && v2 != -2147023728 )
  {
    ErrorIfNeeded = StateChangeNotification::ReportRegReadErrorIfNeeded(v2, a1);
    if ( ErrorIfNeeded < 0 )
    {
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
                           _lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)[1];
          if ( *v9 > 5u )
          {
            if ( tlgKeywordOn((__int64)v9, 0x400000000000LL) )
            {
              v29 = *((_QWORD *)a1 + 2);
              v30 = *((_QWORD *)a1 + 3);
              v32 = (__int64)StateName;
              v31 = (__int64)a1;
              LODWORD(v26) = v8;
              v33 = 0x1000000LL;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
                v10,
                (unsigned __int8 *)dword_180302270,
                v11,
                v12,
                (__int64)&v33,
                (__int64)&v26,
                (__int64)&v32,
                (__int64)&v31,
                (const WCHAR **)&v30,
                (const WCHAR **)&v29);
            }
          }
          goto LABEL_15;
        }
      }
      else if ( ErrorIfNeeded < 0 )
      {
LABEL_15:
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
    v13 = *((_QWORD *)a1 + 3);
    v14 = *((_QWORD *)a1 + 2);
    v15 = (const char *)StateName;
    v16 = StateChangeNotification::DeleteStateName(a1, &StateName);
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0xBA,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)v16,
      (int)"DeleteStateName %I64u %ws %ws",
      v15,
      v14,
      v13);
    *(_QWORD *)ChangeStamp = 0LL;
    v17 = *((_QWORD *)a1 + 3);
    v18 = (const char *)*((_QWORD *)a1 + 2);
    v19 = Common::AutoNoImpersonateDuringScope::DropImpersonation((PHANDLE)ChangeStamp);
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0xC0,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)v19,
      (int)"DropImpersonation %ws %ws",
      v18,
      v17);
    v21 = StateChangeNotification::RemoveStateNameFromList(a1);
    if ( v21 < 0 )
    {
      v22 = (_DWORD *)wil::details::static_lazy<StateManagerTelemetry>::get(
                        (__int64)v20,
                        _lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)[1];
      if ( *v22 > 5u && tlgKeywordOn((__int64)v22, 0x400000000000LL) )
      {
        v33 = *((_QWORD *)a1 + 2);
        v32 = *((_QWORD *)a1 + 3);
        v30 = (__int64)StateName;
        v31 = (__int64)a1;
        LODWORD(v26) = v21;
        v29 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
          v23,
          byte_180302204,
          v24,
          v25,
          (__int64)&v29,
          (__int64)&v26,
          (__int64)&v30,
          (__int64)&v31,
          (__int64)&v32,
          (__int64)&v33);
      }
      wil::details::in1diag3::Log_IfFailedMsg(
        retaddr,
        (void *)0xCE,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
        (const char *)(unsigned int)v21,
        (int)"RemoveStateNameFromList %ws %ws %I64u",
        *((const char **)a1 + 2),
        *((_QWORD *)a1 + 3),
        StateName);
    }
    if ( *(_QWORD *)ChangeStamp )
    {
      Common::AutoNoImpersonateDuringScope::ChangeThreadToken(v20, *(void **)ChangeStamp);
      if ( (unsigned __int64)(*(_QWORD *)ChangeStamp - 1LL) <= 0xFFFFFFFFFFFFFFFDuLL )
        CloseHandle(*(HANDLE *)ChangeStamp);
    }
  }
  return 0LL;
}
