/*
 * XREFs of _dynamic_atexit_destructor_for__responding__
 * Callers:
 *     <none>
 * Callees:
 *     ?_Tidy@?$vector@V?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@std@@V?$allocator@V?$vector@UColor@UI@Windows@@V?$allocator@UColor@UI@Windows@@@std@@@std@@@2@@std@@AEAAXXZ
 */

void __fastcall dynamic_atexit_destructor_for__responding__(__int64 a1, __int64 a2, unsigned __int64 a3)
{
  std::vector<std::vector<Windows::UI::Color>>::_Tidy((__int64)responding, a2, a3);
}
