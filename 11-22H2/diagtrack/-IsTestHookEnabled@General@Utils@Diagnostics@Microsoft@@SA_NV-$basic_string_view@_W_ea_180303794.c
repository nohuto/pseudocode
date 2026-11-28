/*
 * XREFs of ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_K@Z @ 0x180303794
 * Callers:
 *     ??0ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ @ 0x180303580 (--0ConnectivityHeartBeat@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180020474 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x180020740 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x1800452C4 (-IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180047998 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x1800C0B50 (_tlgKeywordOn.c)
 */

char __fastcall Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(_OWORD *a1, void *a2)
{
  __int64 v4; // rcx
  int Qword; // eax
  __int64 v6; // rdx
  int v8[4]; // [rsp+20h] [rbp-28h] BYREF
  __int128 v9; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( Microsoft::Diagnostics::Utils::Os::IsProcessPpl() )
  {
    if ( (unsigned int)dword_18044F228 > 3 && tlgKeywordOn((__int64)&dword_18044F228, 0x20000LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v4,
        byte_1803E32FC);
    return 0;
  }
  *(_OWORD *)v8 = *a1;
  v9 = *(_OWORD *)&off_18038A290;
  Qword = Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v9, (__int64)v8, a2);
  if ( Qword < 0 )
  {
    if ( Qword != -2147024894 )
    {
      v6 = 323LL;
      goto LABEL_8;
    }
    v9 = *a1;
    *(_OWORD *)v8 = *(_OWORD *)&off_18038A280;
    Qword = Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, v8, (__int64)&v9, a2);
    if ( Qword < 0 )
    {
      if ( Qword == -2147024894 )
        return 0;
      v6 = 338LL;
LABEL_8:
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)v6,
        (int)"onecore\\base\\telemetry\\utc\\include\\Utils.h",
        (const char *)(unsigned int)Qword);
      return 0;
    }
  }
  return 1;
}
