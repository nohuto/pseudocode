/*
 * XREFs of ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x180115CA4
 * Callers:
 *     _lambda_3645dd680643f59919036ce523b33a05_::operator() @ 0x18013CEE0 (_lambda_3645dd680643f59919036ce523b33a05_--operator().c)
 * Callees:
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800AD38C (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?ReportWNFCreateErrorIfNeeded@StateChangeNotification@@CAJJ@Z @ 0x1800AF024 (-ReportWNFCreateErrorIfNeeded@StateChangeNotification@@CAJJ@Z.c)
 *     ?ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z @ 0x1800AF180 (-ReportRegWriteErrorIfNeeded@StateChangeNotification@@CAJJPEAVStateSpace@@@Z.c)
 *     ?Provider@StateManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ @ 0x1800AF308 (-Provider@StateManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgKeywordOn @ 0x1800F532C (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapSz@G@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapSz@G@@5@Z @ 0x1801153F8 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapSz@G@@U3@@-$_tlgWrit.c)
 *     ?AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z @ 0x18013FEEC (-AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z.c)
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x1801404C8 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 *     ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x18014097C (-WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall StateChangeNotification::Register(const char **a1, char *SecurityDescriptor)
{
  NTSTATUS v4; // eax
  int v5; // edi
  __int64 v7; // rcx
  int v8; // edi
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // r8
  __int64 v11; // r9
  const WCHAR *v12; // rcx
  int v13; // [rsp+50h] [rbp+7h] BYREF
  const WCHAR *v14; // [rsp+58h] [rbp+Fh] BYREF
  const WCHAR *v15; // [rsp+60h] [rbp+17h] BYREF
  const char **v16; // [rsp+68h] [rbp+1Fh] BYREF
  _WNF_STATE_NAME v17; // [rsp+70h] [rbp+27h] BYREF
  __int64 v18; // [rsp+78h] [rbp+2Fh] BYREF
  _WNF_STATE_NAME StateName; // [rsp+80h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  StateName = 0LL;
  v4 = NtCreateWnfStateName(&StateName, WnfPermanentStateName, WnfDataScopeUser, 0, 0LL, 0, SecurityDescriptor);
  v5 = StateChangeNotification::ReportWNFCreateErrorIfNeeded(v4);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x68,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)(unsigned int)v5,
      (unsigned __int64)"NtCreateWnfStateName %p",
      SecurityDescriptor);
    return (unsigned int)v5;
  }
  v5 = StateChangeNotification::WriteStateName((struct StateSpace *)a1, &StateName);
  if ( (int)StateChangeNotification::ReportRegWriteErrorIfNeeded(v5, (struct StateSpace *)a1) < 0 )
  {
    StateChangeNotification::Unregister((struct StateSpace *)a1);
    if ( v5 < 0 )
      wil::details::in1diag3::Return_HrMsg(
        retaddr,
        (void *)0x6E,
        (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
        (const char *)(unsigned int)v5,
        (unsigned __int64)"WriteStateName %ws %ws",
        a1[2],
        a1[3]);
    return (unsigned int)v5;
  }
  v8 = StateChangeNotification::AddStateNameToList(StateName, (struct StateSpace *)a1);
  if ( v8 < 0 )
  {
    v9 = StateManagerTelemetry::Provider(v7);
    if ( *(_DWORD *)v9 > 5u && tlgKeywordOn((__int64)v9, 0x400000000000LL) )
    {
      v12 = (const WCHAR *)a1[2];
      v17 = StateName;
      v14 = v12;
      v15 = (const WCHAR *)a1[3];
      v16 = a1;
      v13 = v8;
      v18 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
        v11,
        byte_18036A254,
        v10,
        v11,
        (__int64)&v18,
        (__int64)&v13,
        (__int64)&v17,
        (__int64)&v16,
        &v15,
        &v14);
    }
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0x7D,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)(unsigned int)v8,
      (__int64)"AddStateNameToList %ws %ws %I64u",
      a1[2],
      a1[3],
      StateName);
  }
  return 0LL;
}
