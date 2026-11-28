/*
 * XREFs of ?GetHive@StateSpace@@QEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x180047DDC
 * Callers:
 *     ?GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z @ 0x18014263C (-GetStateVersion@StateSpace@@QEAAJPEAIPEAH@Z.c)
 *     ?ResetState@StateSpace@@QEAAJXZ @ 0x180142A4C (-ResetState@StateSpace@@QEAAJXZ.c)
 *     ?ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z @ 0x180142BE8 (-ResetStructuredStateLocality@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@@Z.c)
 *     ?SetStateVersion@StateSpace@@QEAAJI@Z @ 0x180142E24 (-SetStateVersion@StateSpace@@QEAAJI@Z.c)
 *     _lambda_2f5d7658ec62ba543db52ed5a90b9564_::operator() @ 0x180144000 (_lambda_2f5d7658ec62ba543db52ed5a90b9564_--operator().c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U?$_tlgWrapperByVal@$03@@U2@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@AEBU?$_tlgWrapperByVal@$03@@43@Z @ 0x180002030 (--$Write@U-$_tlgWrapSz@G@@U-$_tlgWrapperByVal@$03@@U2@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProv.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180022000 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     RegCreateKeyExInternalW @ 0x180048FC0 (RegCreateKeyExInternalW.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z @ 0x1800A62B0 (-LoadHive@StateSpace@@AEAAJW4tag_STATE_PERSIST_ATTRIB@@PEAPEAUHKEY__@@@Z.c)
 *     ?Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ @ 0x1800ADF4C (-Return_HrMsg@in1diag3@details@wil@@YAXPEAXIPEBDJ1ZZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Provider@StateManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ @ 0x1800AF308 (-Provider@StateManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ.c)
 *     _tlgKeywordOn @ 0x1800F532C (_tlgKeywordOn.c)
 *     ?ConvertToStateError@CommonHelper@@SA?BJJJ@Z @ 0x180100D04 (-ConvertToStateError@CommonHelper@@SA-BJJJ@Z.c)
 *     ?LogAppHiveLoadError@Logging@@SAJPEBGJ@Z @ 0x18013FB10 (-LogAppHiveLoadError@Logging@@SAJPEBGJ@Z.c)
 *     ?LogDataStoreError@Logging@@SAJPEBGJ@Z @ 0x18013FB88 (-LogDataStoreError@Logging@@SAJPEBGJ@Z.c)
 */

__int64 __fastcall StateSpace::GetHive(__int64 a1, unsigned int a2)
{
  __int64 v4; // rsi
  const WCHAR *v5; // r14
  int Key; // eax
  signed int v7; // ebx
  int v9; // r14d
  const struct _tlgProvider_t *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // eax
  unsigned int v15; // ebx
  int v16; // [rsp+20h] [rbp-68h]
  int v17; // [rsp+20h] [rbp-68h]
  char *v18; // [rsp+28h] [rbp-60h]
  const WCHAR *v19; // [rsp+50h] [rbp-38h] BYREF
  int v20[2]; // [rsp+58h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]
  signed int v22; // [rsp+98h] [rbp+10h] BYREF
  unsigned int v23; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v24; // [rsp+A8h] [rbp+20h] BYREF

  if ( a2 == 1 )
  {
    v4 = 168LL;
  }
  else
  {
    if ( a2 != 2 )
      return wil::details::in1diag3::Return_Win32(
               retaddr,
               (void *)0x45A,
               (int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
               (const char *)0x57);
    v4 = 176LL;
  }
  if ( !*(_QWORD *)(v4 + a1) )
  {
    RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 184));
    if ( !*(_QWORD *)(v4 + a1) )
    {
      v24 = 0LL;
      v9 = StateSpace::LoadHive(a1, a2, &v24);
      if ( v9 < 0 )
      {
        LODWORD(v18) = a2;
        wil::details::in1diag3::Return_HrMsg(
          retaddr,
          (void *)0x467,
          (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
          (const char *)(unsigned int)v9,
          (int)"LoadHive %u",
          v18);
        RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 184));
        return (unsigned int)v9;
      }
      *(_QWORD *)(v4 + a1) = v24;
    }
    RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 184));
  }
  v5 = *(&off_1801ADF78 + 5 * a2 - 5);
  v16 = 0;
  Key = RegCreateKeyExInternalW(*(_QWORD *)(v4 + a1), v5, 0LL, 0LL);
  v7 = Key;
  if ( Key > 0 )
    v7 = (unsigned __int16)Key | 0x80070000;
  if ( v7 >= 0 )
    return 0LL;
  Logging::LogDataStoreError((char *)L"StateSpace::GetHive", v7);
  Logging::LogAppHiveLoadError(*(char **)(a1 + 24), v7);
  v10 = StateManagerTelemetry::Provider();
  if ( *(_DWORD *)v10 > 2u && (unsigned __int8)tlgKeywordOn(v10, 0x400000000000LL) )
  {
    *(_QWORD *)v20 = *(_QWORD *)(a1 + 24);
    v19 = v5;
    v22 = v7;
    v23 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>>(
      v11,
      (__int64)&unk_18036A36E,
      v12,
      v13,
      (const WCHAR **)v20,
      (__int64)&v23,
      (__int64)&v22,
      &v19);
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x481,
    (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
    (const char *)(unsigned int)v7,
    v16);
  v14 = CommonHelper::ConvertToStateError(v7, -2147009096);
  v15 = v14;
  if ( v14 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x481,
      (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
      (const char *)(unsigned int)v14,
      v17);
  return v15;
}
