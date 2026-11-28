/*
 * XREFs of ??$ToUIntT@M@String@Utils@Diagnostics@Microsoft@@SAMV?$basic_zstring_view@D@wil@@@Z @ 0x1802CEDCC
 * Callers:
 *     ??$ConvertJsonTypeStringToByteArray@MV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Json@Utils@Diagnostics@Microsoft@@SAJW4JsonType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x1802CC46C (--$ConvertJsonTypeStringToByteArray@MV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 * Callees:
 *     <none>
 */

float __fastcall Microsoft::Diagnostics::Utils::String::ToUIntT<float>(_QWORD *a1)
{
  __int64 v1; // rax

  v1 = _o__strtoui64(*a1, 0LL, 0LL);
  if ( v1 < 0 )
    return (float)(v1 & 1 | (unsigned int)((unsigned __int64)v1 >> 1))
         + (float)(v1 & 1 | (unsigned int)((unsigned __int64)v1 >> 1));
  else
    return (float)(int)v1;
}
