/*
 * XREFs of ?ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1802798D8
 * Callers:
 *     ?OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x180275230 (-OnTraceExpiry@AotSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 *     ?OnTraceExpiry@MiniSlot@Diagnostics@Microsoft@@UEAA_NXZ @ 0x180277940 (-OnTraceExpiry@MiniSlot@Diagnostics@Microsoft@@UEAA_NXZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@U1@U?$_tlgWrapperByRef@$0BA@@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@33AEBU?$_tlgWrapperByRef@$0BA@@@3@Z @ 0x18000B324 (--$Write@U-$_tlgWrapperByVal@$07@@U1@U1@U-$_tlgWrapperByRef@$0BA@@@U1@@-$_tlgWriteTemplate@$$A6A.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003D554 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgKeywordOn @ 0x1800C44A0 (_tlgKeywordOn.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x180100EFC (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 */

void __fastcall Microsoft::Diagnostics::RunningTraceInfo::ExtendExpiration(__int64 a1, __int64 a2, _FILETIME **a3)
{
  _FILETIME v6; // r9
  bool v7; // cf
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v10; // r9
  _FILETIME *v11; // rcx
  int v12; // eax
  __int64 v13; // [rsp+50h] [rbp-20h] BYREF
  __int64 v14; // [rsp+58h] [rbp-18h] BYREF
  int v15[2]; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  _FILETIME SystemTimeAsFileTime; // [rsp+90h] [rbp+20h] BYREF
  _FILETIME *v18; // [rsp+A8h] [rbp+38h] BYREF

  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v6 = SystemTimeAsFileTime;
  v7 = *(_BYTE *)(a1 + 52) != 0;
  *(_FILETIME *)(a1 + 24) = SystemTimeAsFileTime;
  v8 = (*(_QWORD *)&v6 + a2) & -(__int64)v7;
  if ( (unsigned int)dword_18044C298 > 4 && tlgKeywordOn((__int64)&dword_18044C298, 64LL) )
  {
    v11 = *a3;
    SystemTimeAsFileTime = (*a3)[3];
    v18 = v11 + 5;
    v13 = *(_QWORD *)(a1 + 40);
    v14 = v8;
    *(_QWORD *)v15 = v10;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>>(
      (__int64)v11,
      (int)&unk_1803F2D24,
      v9,
      v10,
      (__int64)v15,
      (__int64)&v14,
      (__int64)&v13,
      (__int64 *)&v18,
      (__int64)&SystemTimeAsFileTime);
  }
  *(_QWORD *)(a1 + 40) = v8;
  v12 = Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry(
          (Microsoft::Diagnostics::RunningTraceInfo *)a1,
          (unsigned __int8 **)a3);
  if ( v12 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0xA2,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v12);
}
