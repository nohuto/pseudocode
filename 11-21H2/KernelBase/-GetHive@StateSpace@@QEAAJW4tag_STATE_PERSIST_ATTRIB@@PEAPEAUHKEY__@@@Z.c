/*
 * XREFs of ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x18000F45C
 * Callers:
 *     _lambda_7403c5f8f4deec35af43d4d572d2ee66_::operator() @ 0x18000DB1C (_lambda_7403c5f8f4deec35af43d4d572d2ee66_--operator().c)
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x18011CD7C (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x18011CF88 (-ResetState@StateSpace@@QEAAJXZ.c)
 *     ?ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z @ 0x18011D128 (-ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z.c)
 *     ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x18011D3A0 (-SetStateVersion@StateSpace@@QEAAJI@Z.c)
 * Callees:
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180009D80 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x18000DC84 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?get@?$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z @ 0x18000F5F0 (-get@-$static_lazy@VStateManagerTelemetry@@@details@wil@@QEAAPEAVStateManagerTelemetry@@P6AXXZ@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800131FC (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800133E4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18001701C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     _tlgKeywordOn @ 0x18002D8D4 (_tlgKeywordOn.c)
 *     RegCreateKeyExInternalW @ 0x180043C10 (RegCreateKeyExInternalW.c)
 *     ?LogAppHiveLoadError@Logging@@SAJPEBGJ@Z @ 0x180119FAC (-LogAppHiveLoadError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x18011A024 (-LogDataStoreError@Logging@@SAJPEBGJ@Z.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@43@Z @ 0x18011BDD4 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@U2@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 */

int __fastcall StateSpace::GetHive(__int64 a1, DWORD a2, __int64 a3)
{
  __int64 v6; // rsi
  wchar_t *v7; // r14
  int Key; // eax
  signed int v9; // ebx
  int v11; // r14d
  __int64 v12; // rcx
  _DWORD *v13; // rcx
  int v14; // ecx
  int v15; // eax
  int v16; // ebx
  unsigned int v17; // [rsp+20h] [rbp-68h]
  int v18; // [rsp+20h] [rbp-68h]
  int v19; // [rsp+20h] [rbp-68h]
  char *v20; // [rsp+28h] [rbp-60h]
  __int64 v21; // [rsp+50h] [rbp-38h] BYREF
  __int64 v22[6]; // [rsp+58h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  __int64 v24; // [rsp+98h] [rbp+10h] BYREF
  __int64 v25; // [rsp+A0h] [rbp+18h] BYREF
  HKEY v26; // [rsp+A8h] [rbp+20h] BYREF

  if ( a2 == 1 )
  {
    v6 = 168LL;
  }
  else
  {
    if ( a2 != 2 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x457,
               (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)0x57,
               v17);
    v6 = 176LL;
  }
  if ( !*(_QWORD *)(v6 + a1) )
  {
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 184));
    if ( !*(_QWORD *)(v6 + a1) )
    {
      v26 = 0LL;
      v11 = StateSpace::LoadHive(a1, a2, &v26);
      if ( v11 < 0 )
      {
        LODWORD(v20) = a2;
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x464,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)(unsigned int)v11,
          (int)"LoadHive %u",
          v20);
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 184));
        return v11;
      }
      *(_QWORD *)(v6 + a1) = v26;
    }
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 184));
  }
  v7 = *(&off_180181188 + 5 * a2 - 5);
  Key = RegCreateKeyExInternalW(*(_QWORD *)(v6 + a1), v7, 0LL, 0LL, 0, 983103, 0LL, a3, 0LL, 0LL);
  v9 = Key;
  if ( Key > 0 )
    v9 = (unsigned __int16)Key | 0x80070000;
  if ( v9 >= 0 )
    return 0;
  Logging::LogDataStoreError((char *)L"StateSpace::GetHive", v9);
  Logging::LogAppHiveLoadError(*(char **)(a1 + 24), v9);
  v13 = *(_DWORD **)(wil::details::static_lazy<StateManagerTelemetry>::get(
                       v12,
                       _lambda_5dce0da71e288338b5fb44c2606543f3_::_lambda_invoker_cdecl_)
                   + 8);
  if ( *v13 > 2u && (unsigned __int8)tlgKeywordOn(v13, 0x400000000000LL) )
  {
    v22[0] = *(_QWORD *)(a1 + 24);
    v21 = (__int64)v7;
    LODWORD(v24) = v9;
    LODWORD(v25) = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      v14,
      (int)&dword_180302341,
      (__int64)v22,
      (__int64)&v25,
      (__int64)&v24,
      (__int64)&v21);
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x47E,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)(unsigned int)v9,
    v18);
  v15 = CommonHelper::ConvertToStateError(v9, 0x80073DB8);
  v16 = v15;
  if ( v15 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x47E,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v15,
      v19);
  return v16;
}
