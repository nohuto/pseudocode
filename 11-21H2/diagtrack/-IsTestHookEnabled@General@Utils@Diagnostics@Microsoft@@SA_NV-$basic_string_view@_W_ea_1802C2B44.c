/*
 * XREFs of ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x1802C2B44
 * Callers:
 *     ??0ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802C2930 (--0ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18003F20C (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x1800AA77C (-IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x180140E3C (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 */

char __fastcall Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(_OWORD *a1, void *a2)
{
  int Qword; // eax
  __int64 v5; // rdx
  int v7[4]; // [rsp+20h] [rbp-28h] BYREF
  __m128i v8; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( Microsoft::Diagnostics::Utils::Os::IsProcessPpl() )
  {
    if ( (unsigned int)dword_1803FB270 > 3 && tlgKeywordOn((__int64)&dword_1803FB270, 0x20000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        (__int64)&dword_1803FB270,
        byte_180399FA3);
    return 0;
  }
  *(_OWORD *)v7 = *a1;
  v8 = *(__m128i *)&off_180349980;
  Qword = Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v8, (__m128i *)v7, a2);
  if ( Qword < 0 )
  {
    if ( Qword != -2147024894 )
    {
      v5 = 323LL;
      goto LABEL_8;
    }
    v8 = *(__m128i *)a1;
    *(_OWORD *)v7 = *(_OWORD *)&off_180349990;
    Qword = Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, v7, &v8, a2);
    if ( Qword < 0 )
    {
      if ( Qword == -2147024894 )
        return 0;
      v5 = 338LL;
LABEL_8:
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)v5,
        (int)"onecore\\Base\\telemetry\\utc\\include\\Utils.h",
        (const char *)(unsigned int)Qword);
      return 0;
    }
  }
  return 1;
}
