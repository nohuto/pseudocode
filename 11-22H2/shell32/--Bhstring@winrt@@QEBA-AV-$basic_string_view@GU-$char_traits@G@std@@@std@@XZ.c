/*
 * XREFs of ??Bhstring@winrt@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@std@@XZ @ 0x1800546A0
 * Callers:
 *     ??8winrt@@YA_NAEBUhstring@0@PEBG@Z @ 0x180054658 (--8winrt@@YA_NAEBUhstring@0@PEBG@Z.c)
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@0@Z @ 0x180117D54 (--Hwinrt@@YA-AUhstring@0@AEBU10@0@Z.c)
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@PEBG@Z @ 0x18014E994 (--Hwinrt@@YA-AUhstring@0@AEBU10@PEBG@Z.c)
 *     ??Hwinrt@@YA?AUhstring@0@PEBGAEBU10@@Z @ 0x18014E9EC (--Hwinrt@@YA-AUhstring@0@PEBGAEBU10@@Z.c)
 *     ??$assign@Uhstring@winrt@@$0A@@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV01@AEBUhstring@winrt@@@Z @ 0x180271388 (--$assign@Uhstring@winrt@@$0A@@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA.c)
 *     ??$find_if@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@std@@V_lambda_24bd8fc070818ccaf49523ad64560b1b_@@@std@@YA?AV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@Uhstring@winrt@@@std@@@std@@@0@V10@V10@V_lambda_24bd8fc070818ccaf49523ad64560b1b_@@@Z @ 0x18060A76C (--$find_if@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@Uhstring@winrt@@@std@@@std@.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall winrt::hstring::operator std::basic_string_view<unsigned short>(__int64 *a1, _QWORD *a2)
{
  __int64 v2; // r8

  v2 = *a1;
  if ( *a1 )
  {
    *a2 = *(_QWORD *)(v2 + 16);
    a2[1] = *(unsigned int *)(v2 + 4);
  }
  else
  {
    a2[1] = 0LL;
    *a2 = &pszStart;
  }
  return a2;
}
