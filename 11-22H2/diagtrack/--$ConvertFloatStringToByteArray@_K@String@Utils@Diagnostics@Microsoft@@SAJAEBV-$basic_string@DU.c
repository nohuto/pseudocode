/*
 * XREFs of ??$ConvertFloatStringToByteArray@_K@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@5@@Z @ 0x180299468
 * Callers:
 *     ??$ConvertJsonTypeStringToByteArray@_KV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Json@Utils@Diagnostics@Microsoft@@SAJW4JsonType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x180299B90 (--$ConvertJsonTypeStringToByteArray@_KV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@s.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ConvertFloatStringToByteArray<unsigned __int64>(
        const char *a1,
        __int64 a2)
{
  double v3; // xmm0_8
  unsigned __int64 v4; // rax

  if ( *((_QWORD *)a1 + 3) >= 0x10uLL )
    a1 = *(const char **)a1;
  v3 = atof(a1);
  v4 = 0LL;
  if ( v3 >= 9.223372036854776e18 )
  {
    v3 = v3 - 9.223372036854776e18;
    if ( v3 < 9.223372036854776e18 )
      v4 = 0x8000000000000000uLL;
  }
  return Microsoft::Diagnostics::Utils::String::ToByteArray<unsigned __int64>(v4 + (unsigned int)(int)v3, a2);
}
