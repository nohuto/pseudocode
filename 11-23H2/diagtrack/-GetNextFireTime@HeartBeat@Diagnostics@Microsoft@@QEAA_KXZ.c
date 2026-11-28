/*
 * XREFs of ?GetNextFireTime@HeartBeat@Diagnostics@Microsoft@@QEAA_KXZ @ 0x180046B3C
 * Callers:
 *     ?NeedsToFire@HeartBeat@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180046BBC (-NeedsToFire@HeartBeat@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     _lambda_215bbca940f114bde548b36396cfa048_::operator() @ 0x180163808 (_lambda_215bbca940f114bde548b36396cfa048_--operator().c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@3@Z @ 0x180002874 (--$Write@U-$_tlgWrapperByVal@$07@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 */

__int64 __fastcall Microsoft::Diagnostics::HeartBeat::GetNextFireTime(
        Microsoft::Diagnostics::HeartBeat *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  __int64 v9; // [rsp+48h] [rbp+10h] BYREF

  if ( (unsigned int)dword_18044C298 > 4 && (qword_18044C2A8 & 0x20) != 0 && (qword_18044C2B0 & 0x20) == qword_18044C2B0 )
  {
    v5 = *((_QWORD *)this + 5);
    v6 = 10000LL * *((unsigned int *)this + 8);
    v9 = v5;
    v8 = v5 + v6;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<8>>(
      v5 + v6,
      (int)&unk_1803F7F6D,
      a3,
      a4,
      (__int64)&v9,
      (__int64)&v8);
  }
  return *((_QWORD *)this + 5) + 10000LL * *((unsigned int *)this + 8);
}
