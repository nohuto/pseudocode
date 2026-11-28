/*
 * XREFs of ?GetNamespace@SyntheticTriggerDef@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180152E14
 * Callers:
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_NVAsimovSyntheticType@12@@Z @ 0x180073594 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@AEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?GetNamespace@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800FA590 (-GetNamespace@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA-AV-$basic_string_view@_WU-$char_t.c)
 *     ?Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ @ 0x180256720 (-Fire@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXXZ.c)
 * Callees:
 *     ?GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@U?$optional@VAsimovSyntheticType@Diagnostics@Microsoft@@@better_enums@@@Z @ 0x18011ADB0 (-GetNamespaceForType@SyntheticTriggerDef@Diagnostics@Microsoft@@CA-AV-$basic_string_view@_WU-$ch.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::SyntheticTriggerDef::GetNamespace(
        __int64 a1,
        _OWORD *a2,
        __int64 a3,
        __int64 a4)
{
  _QWORD *NamespaceForType; // rax
  __int64 *v6; // rax
  bool v7; // cf
  __int64 v8; // rcx
  __int128 v9; // xmm0
  _OWORD *result; // rax
  _QWORD v11[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( *(_QWORD *)(a1 + 80) )
  {
    v6 = (__int64 *)(a1 + 64);
    v7 = *(_QWORD *)(a1 + 88) < 8uLL;
    v8 = a1 + 64;
    if ( !v7 )
      v8 = *v6;
    v11[1] = v6[2];
    NamespaceForType = v11;
    v11[0] = v8;
  }
  else
  {
    NamespaceForType = Microsoft::Diagnostics::SyntheticTriggerDef::GetNamespaceForType(
                         v11,
                         *(unsigned __int16 *)(a1 + 56),
                         a3,
                         a4);
  }
  v9 = *(_OWORD *)NamespaceForType;
  result = a2;
  *a2 = v9;
  return result;
}
