/*
 * XREFs of ?Register@StateChangeNotification@@SAJPEAVStateSpace@@PEAX@Z @ 0x1800A6FB0
 * Callers:
 *     RegisterStateChangeNotification @ 0x1800A6F70 (RegisterStateChangeNotification.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x18000A354 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     _tlgKeywordOn @ 0x18000AE20 (_tlgKeywordOn.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x180015A00 (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x180018474 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     ?Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x180019B30 (-Log_IfFailedMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAUHKEY__@@@Z @ 0x18001AA0C (-reset@-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$inte.c)
 *     RegCloseKey @ 0x180032040 (RegCloseKey.c)
 *     ?OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z @ 0x18006F7F0 (-OpenSystemAppDataRoamingSubkey@StateSpace@@QEAAJKPEAPEAUHKEY__@@@Z.c)
 *     ?WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z @ 0x1800A7078 (-WriteStateName@StateChangeNotification@@CAJPEAVStateSpace@@PEAU_WNF_STATE_NAME@@@Z.c)
 *     ?AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z @ 0x1800A7104 (-AddStateNameToList@StateChangeNotification@@CAJU_WNF_STATE_NAME@@PEAVStateSpace@@@Z.c)
 *     ?Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z @ 0x1800A9F68 (-Unregister@StateChangeNotification@@SAJPEAVStateSpace@@@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18014B570 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U1@U1@U?$_tlgWrapSz@G@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@33AEBU?$_tlgWrapSz@G@@5@Z @ 0x18014B690 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U1@U1@U-$_tlgWrapSz@G@@U3@@-$_tlgWrit.c)
 */

__int64 __fastcall StateChangeNotification::Register(struct StateSpace *this, char *SecurityDescriptor)
{
  NTSTATUS v4; // eax
  signed int v5; // eax
  __int64 v6; // rcx
  unsigned int v7; // ebx
  __int64 v8; // rcx
  int v9; // ebx
  _DWORD *v11; // rcx
  int v12; // ecx
  int v13; // esi
  __int64 v14; // rcx
  _DWORD *v15; // rcx
  int v16; // ecx
  __int64 v17; // r9
  _DWORD *v18; // rcx
  int v19; // ecx
  __int64 v20; // [rsp+50h] [rbp+7h] BYREF
  HKEY hKey; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v22; // [rsp+60h] [rbp+17h] BYREF
  __int64 v23; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v24; // [rsp+70h] [rbp+27h] BYREF
  __int64 v25; // [rsp+78h] [rbp+2Fh] BYREF
  _WNF_STATE_NAME StateName; // [rsp+80h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  v4 = NtCreateWnfStateName(&StateName, WnfPermanentStateName, WnfDataScopeUser, 0, 0LL, 0, SecurityDescriptor);
  v5 = RtlNtStatusToDosErrorNoTeb(v4);
  v7 = v5;
  if ( v5 > 0 )
    v7 = (unsigned __int16)v5 | 0x80070000;
  if ( (v7 & 0x80000000) != 0 )
  {
    v11 = (_DWORD *)wil::details::static_lazy<StateManagerTelemetry>::get(
                      v6,
                      (void (__cdecl *)())_lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)[1];
    if ( *v11 > 2u && tlgKeywordOn((__int64)v11, 0x400000000000LL) )
    {
      LODWORD(v22) = v7;
      hKey = (HKEY)0x1000000;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        v12,
        (unsigned int)&unk_18033D2D6,
        0,
        0,
        (__int64)&hKey,
        (__int64)&v22);
    }
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x68,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)v7,
      (unsigned __int64)"NtCreateWnfStateName %p",
      SecurityDescriptor);
    return v7;
  }
  v7 = StateChangeNotification::WriteStateName(this, &StateName);
  if ( (v7 & 0x80000000) != 0 )
  {
    hKey = 0LL;
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::reset(
      &hKey,
      0LL);
    v13 = StateSpace::OpenSystemAppDataRoamingSubkey(this, 1, &hKey);
    v15 = (_DWORD *)wil::details::static_lazy<StateManagerTelemetry>::get(
                      v14,
                      (void (__cdecl *)())_lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)[1];
    if ( *v15 > 2u && tlgKeywordOn((__int64)v15, 0x400000000000LL) )
    {
      LODWORD(v22) = v13;
      LODWORD(v20) = v7;
      v23 = 0x1000000LL;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v16,
        (int)&unk_18033D3D5,
        0,
        v17,
        (__int64)&v23,
        (__int64)&v20,
        (__int64)&v22);
    }
    if ( hKey )
      RegCloseKey(hKey);
    StateChangeNotification::Unregister(this);
    wil::details::in1diag3::Return_HrMsg(
      retaddr,
      (void *)0x6E,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)v7,
      (unsigned __int64)"WriteStateName %ws %ws",
      *((const char **)this + 2),
      *((_QWORD *)this + 3));
    return v7;
  }
  v9 = StateChangeNotification::AddStateNameToList(StateName, this);
  if ( v9 < 0 )
  {
    v18 = (_DWORD *)wil::details::static_lazy<StateManagerTelemetry>::get(
                      v8,
                      (void (__cdecl *)())_lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)[1];
    if ( *v18 > 5u )
    {
      if ( tlgKeywordOn((__int64)v18, 0x400000000000LL) )
      {
        v23 = *((_QWORD *)this + 2);
        hKey = (HKEY)*((_QWORD *)this + 3);
        v24 = (__int64)StateName;
        v22 = (__int64)this;
        LODWORD(v20) = v9;
        v25 = 0x1000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>>(
          v19,
          (int)&dword_18033D505,
          (__int64)&v25,
          (__int64)&v20,
          (__int64)&v24,
          (__int64)&v22,
          (__int64)&hKey,
          (__int64)&v23);
      }
    }
    wil::details::in1diag3::Log_IfFailedMsg(
      retaddr,
      (void *)0x7D,
      (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statechangenotification.cpp",
      (const char *)(unsigned int)v9,
      (__int64)"AddStateNameToList %ws %ws %I64u",
      *((const char **)this + 2),
      *((_QWORD *)this + 3),
      StateName);
  }
  return 0LL;
}
