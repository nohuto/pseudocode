/*
 * XREFs of ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x1801404C8
 * Callers:
 *     ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x180115CA4 (-Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z.c)
 *     _lambda_138142c4c1ee32383e55ecfbe1e882e5_::operator() @ 0x18013CA0C (_lambda_138142c4c1ee32383e55ecfbe1e882e5_--operator().c)
 * Callees:
 *     OpenThreadToken @ 0x18001B0A0 (OpenThreadToken.c)
 *     ?ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x1800A8AA0 (-ReportRegReadErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1800A91C4 (-ReadStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800AD38C (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Provider@StateManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ @ 0x1800AF308 (-Provider@StateManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgWriteTransfer_EventWriteTransfer @ 0x1800B1F50 (_tlgWriteTransfer_EventWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1800F532C (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapSz@G@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapSz@G@@5@Z @ 0x1801153F8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapSz@G@@U3@@-$_tlgWrit.c)
 *     ??1AutoNoImpersonateDuringScope@Common@@QEAA@XZ @ 0x180122BCC (--1AutoNoImpersonateDuringScope@Common@@QEAA@XZ.c)
 *     ?ChangeThreadToken@AutoNoImpersonateDuringScope@Common@@AEAAJPEAX@Z @ 0x1801400EC (-ChangeThreadToken@AutoNoImpersonateDuringScope@Common@@AEAAJPEAX@Z.c)
 *     ?DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x180140120 (-DeleteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z @ 0x1801403F0 (-RemoveStateNameFromList@StateChangeNotification@@CAJPEAVStateSpace@@@Z.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall StateChangeNotification::Unregister(const char **a1)
{
  int v2; // eax
  unsigned int ErrorIfNeeded; // ebx
  int v5; // eax
  signed int v6; // eax
  __int64 v7; // rcx
  NTSTATUS v8; // edi
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  const WCHAR *v12; // rcx
  const char *v13; // rsi
  const char *v14; // rbx
  const char *v15; // rdi
  unsigned int v16; // eax
  const char *v17; // rbx
  const char *v18; // rdi
  int LastErrorValue; // eax
  Common::AutoNoImpersonateDuringScope *v20; // rcx
  __int64 v21; // rcx
  int v22; // ebx
  const struct _tlgProvider_t *v23; // rax
  __int64 v24; // r10
  const char *v25; // rcx
  __int64 v26; // [rsp+58h] [rbp-B0h] BYREF
  HANDLE ChangeStamp; // [rsp+60h] [rbp-A8h] BYREF
  ULONG BufferSize[2]; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v29; // [rsp+70h] [rbp-98h] BYREF
  const WCHAR *v30; // [rsp+78h] [rbp-90h] BYREF
  const char **v31; // [rsp+80h] [rbp-88h] BYREF
  WNF_STATE_NAME v32; // [rsp+88h] [rbp-80h] BYREF
  __int64 v33; // [rsp+90h] [rbp-78h] BYREF
  WNF_STATE_NAME StateName; // [rsp+98h] [rbp-70h] BYREF
  _BYTE v35[32]; // [rsp+A8h] [rbp-60h] BYREF
  __int64 *v36; // [rsp+C8h] [rbp-40h]
  __int64 v37; // [rsp+D0h] [rbp-38h]
  __int64 *v38; // [rsp+D8h] [rbp-30h]
  __int64 v39; // [rsp+E0h] [rbp-28h]
  const WCHAR **v40; // [rsp+E8h] [rbp-20h]
  __int64 v41; // [rsp+F0h] [rbp-18h]
  const char ***v42; // [rsp+F8h] [rbp-10h]
  __int64 v43; // [rsp+100h] [rbp-8h]
  WNF_STATE_NAME *v44; // [rsp+108h] [rbp+0h]
  __int64 v45; // [rsp+110h] [rbp+8h]
  __int64 *v46; // [rsp+118h] [rbp+10h]
  __int64 v47; // [rsp+120h] [rbp+18h]
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  StateName = 0LL;
  v2 = StateChangeNotification::ReadStateName((struct StateSpace *)a1, &StateName);
  if ( v2 != -2147024894 && v2 != -2147023728 )
  {
    ErrorIfNeeded = StateChangeNotification::ReportRegReadErrorIfNeeded(v2, (struct StateSpace *)a1);
    if ( (ErrorIfNeeded & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x8B,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
        (const char *)ErrorIfNeeded,
        (unsigned __int64)"ReadStateName %ws %ws",
        a1[2],
        a1[3]);
      return ErrorIfNeeded;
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
        LODWORD(ChangeStamp) = 0;
        BufferSize[0] = 0;
        v8 = NtQueryWnfStateData(&StateName, 0LL, 0LL, (PWNF_CHANGE_STAMP)&ChangeStamp, 0LL, BufferSize);
        if ( v8 != -1073741772 )
        {
          v9 = StateManagerTelemetry::Provider(v7);
          if ( *(_DWORD *)v9 > 5u )
          {
            if ( tlgKeywordOn((__int64)v9, 0x400000000000LL) )
            {
              v12 = (const WCHAR *)a1[2];
              v30 = (const WCHAR *)a1[3];
              v32 = StateName;
              v29 = (__int64)v12;
              v31 = a1;
              LODWORD(v26) = v8;
              v33 = 0x1000000LL;
              _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
                v11,
                byte_18036A17E,
                v10,
                v11,
                (__int64)&v33,
                (__int64)&v26,
                (__int64)&v32,
                (__int64)&v31,
                &v30,
                (const WCHAR **)&v29);
            }
          }
          goto LABEL_15;
        }
      }
      else if ( (ErrorIfNeeded & 0x80000000) != 0 )
      {
LABEL_15:
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0xB3,
          (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
          (const char *)ErrorIfNeeded,
          (unsigned __int64)"NtDeleteWnfStateName %ws %ws %I64u",
          a1[2],
          a1[3],
          StateName);
        return ErrorIfNeeded;
      }
    }
    v13 = a1[3];
    v14 = a1[2];
    v15 = (const char *)StateName;
    v16 = StateChangeNotification::DeleteStateName((struct StateSpace *)a1, &StateName);
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0xBA,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)v16,
      (__int64)"DeleteStateName %I64u %ws %ws",
      v15,
      v14,
      v13);
    v17 = a1[3];
    v18 = a1[2];
    ChangeStamp = 0LL;
    if ( NtCurrentTeb()->IsImpersonating )
    {
      ChangeStamp = 0LL;
      if ( OpenThreadToken((HANDLE)0xFFFFFFFFFFFFFFFELL, 4u, 1, &ChangeStamp) )
      {
        LastErrorValue = Common::AutoNoImpersonateDuringScope::ChangeThreadToken(v20, 0LL);
      }
      else
      {
        LastErrorValue = NtCurrentTeb()->LastErrorValue;
        if ( LastErrorValue > 0 )
          LastErrorValue = (unsigned __int16)LastErrorValue | 0x80070000;
      }
    }
    else
    {
      LastErrorValue = 0;
    }
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0xC0,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)(unsigned int)LastErrorValue,
      (__int64)"DropImpersonation %ws %ws",
      v18,
      v17);
    v22 = StateChangeNotification::RemoveStateNameFromList((struct StateSpace *)a1);
    if ( v22 < 0 )
    {
      v23 = StateManagerTelemetry::Provider(v21);
      if ( *(_DWORD *)v23 > 5u && tlgKeywordOn((__int64)v23, 0x400000000000LL) )
      {
        v25 = a1[2];
        v32 = (WNF_STATE_NAME)a1[3];
        v30 = (const WCHAR *)StateName;
        v46 = &v33;
        v44 = &v32;
        v42 = &v31;
        v40 = &v30;
        v38 = &v26;
        v33 = (__int64)v25;
        v36 = &v29;
        v47 = 8LL;
        v45 = 8LL;
        v43 = 8LL;
        v41 = 8LL;
        v37 = 8LL;
        v31 = a1;
        LODWORD(v26) = v22;
        v29 = 0x1000000LL;
        v39 = 4LL;
        tlgWriteTransfer_EventWriteTransfer(v24, byte_18036A1E8, 0LL, 0LL, 8u, (PEVENT_DATA_DESCRIPTOR)v35);
      }
      wil::details::in1diag3::Log_IfFailedMsg(
        retaddr,
        (void *)0xCE,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
        (const char *)(unsigned int)v22,
        (__int64)"RemoveStateNameFromList %ws %ws %I64u",
        a1[2],
        a1[3],
        StateName);
    }
    Common::AutoNoImpersonateDuringScope::~AutoNoImpersonateDuringScope((Common::AutoNoImpersonateDuringScope *)&ChangeStamp);
  }
  return 0LL;
}
