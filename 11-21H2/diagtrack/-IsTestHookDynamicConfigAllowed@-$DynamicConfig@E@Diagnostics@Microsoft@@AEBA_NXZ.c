/*
 * XREFs of ?IsTestHookDynamicConfigAllowed@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801C6438
 * Callers:
 *     ?UpdateRegistryValue@?$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801C6798 (-UpdateRegistryValue@-$DynamicConfig@E@Diagnostics@Microsoft@@AEBA_NXZ.c)
 *     ?UpdateRegistryValue@?$DynamicConfig@G@Diagnostics@Microsoft@@AEBA_NXZ @ 0x1801C6838 (-UpdateRegistryValue@-$DynamicConfig@G@Diagnostics@Microsoft@@AEBA_NXZ.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001480 (_tlgKeywordOn.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x18000367C (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ @ 0x1800AA77C (-IsProcessPpl@Os@Utils@Diagnostics@Microsoft@@SA_NXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EDFD0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

char __fastcall Microsoft::Diagnostics::DynamicConfig<unsigned char>::IsTestHookDynamicConfigAllowed(__int64 a1)
{
  __int64 v1; // rax
  _QWORD *v2; // rcx
  __int64 v4[2]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5[3]; // [rsp+30h] [rbp-18h] BYREF

  v1 = *(_QWORD *)(a1 + 112);
  v2 = (_QWORD *)(a1 + 96);
  if ( v2[3] >= 8uLL )
    v2 = (_QWORD *)*v2;
  v4[0] = (__int64)v2;
  v4[1] = v1;
  *(_OWORD *)v5 = *(_OWORD *)&off_180335978;
  if ( (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare(v4, v5)
    || !Microsoft::Diagnostics::Utils::Os::IsProcessPpl() )
  {
    return 1;
  }
  if ( (unsigned int)dword_1803FB270 > 3 && tlgKeywordOn((__int64)&dword_1803FB270, 0x20000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_1803FB270,
      byte_18039F608);
  return 0;
}
