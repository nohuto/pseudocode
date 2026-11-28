/*
 * XREFs of ??$ToUIntT@N@String@Utils@Diagnostics@Microsoft@@SANV?$basic_zstring_view@D@wil@@@Z @ 0x1802CEE14
 * Callers:
 *     ??$ConvertJsonTypeStringToByteArray@NV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Json@Utils@Diagnostics@Microsoft@@SAJW4JsonType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x1802CC54C (--$ConvertJsonTypeStringToByteArray@NV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 * Callees:
 *     <none>
 */

double __fastcall Microsoft::Diagnostics::Utils::String::ToUIntT<double>(_QWORD *a1)
{
  __int64 v1; // rax

  v1 = _o__strtoui64(*a1, 0LL, 0LL);
  if ( v1 < 0 )
    return (double)(int)(v1 & 1 | ((unsigned __int64)v1 >> 1)) + (double)(int)(v1 & 1 | ((unsigned __int64)v1 >> 1));
  else
    return (double)(int)v1;
}
