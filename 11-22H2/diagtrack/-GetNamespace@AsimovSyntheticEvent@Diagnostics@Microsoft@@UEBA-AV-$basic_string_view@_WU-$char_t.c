/*
 * XREFs of ?GetNamespace@AsimovSyntheticEvent@Diagnostics@Microsoft@@UEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800FA220
 * Callers:
 *     <none>
 * Callees:
 *     ?GetNamespace@SyntheticTriggerDef@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1801534C4 (-GetNamespace@SyntheticTriggerDef@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_tr.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::GetNamespace(__int64 a1, __int64 a2)
{
  Microsoft::Diagnostics::SyntheticTriggerDef::GetNamespace(a1 + 928, a2);
  return a2;
}
