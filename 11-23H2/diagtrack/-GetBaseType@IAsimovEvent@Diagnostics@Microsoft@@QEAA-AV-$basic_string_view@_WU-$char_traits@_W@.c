/*
 * XREFs of ?GetBaseType@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x180189CC0
 * Callers:
 *     ?ContainsInlineMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAA_NPEA_N@Z @ 0x18027ECF4 (-ContainsInlineMetricData@ITriggerInst@Diagnostics@Microsoft@@QEAA_NPEA_N@Z.c)
 * Callees:
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800B3900 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ??$find@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@1@Z @ 0x1801887AC (--$find@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@JsonBuilder@@QEAA-AVJsonIterator@@A.c)
 */

char **__fastcall Microsoft::Diagnostics::IAsimovEvent::GetBaseType(__int64 a1, char **a2)
{
  JsonValue *v3; // rcx
  char *v4; // rax
  unsigned __int64 v5; // rcx
  __int128 v7; // [rsp+30h] [rbp-38h] BYREF
  __m128i v8; // [rsp+40h] [rbp-28h] BYREF
  __int128 v9; // [rsp+50h] [rbp-18h] BYREF
  unsigned int v10; // [rsp+70h] [rbp+8h] BYREF

  DWORD2(v7) = 0;
  v8.m128i_i64[0] = (__int64)L"data";
  *(_QWORD *)&v7 = a1 + 16;
  v9 = v7;
  v8.m128i_i64[1] = 4LL;
  JsonBuilder::find<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>(
    (__int64 *)(a1 + 16),
    &v7,
    (__int64)&v9,
    &v8,
    (__m128i *)&off_18037CE80);
  if ( DWORD2(v7) && (v3 = (JsonValue *)(*(_QWORD *)v7 + 4LL * DWORD2(v7)), *((_BYTE *)v3 + 7) == 0xF5) )
  {
    v4 = JsonValue::Data(v3, &v10);
    v5 = (unsigned __int64)v10 >> 1;
    *a2 = v4;
    a2[1] = (char *)v5;
  }
  else
  {
    a2[1] = 0LL;
    *a2 = (char *)&LocaleName;
  }
  return a2;
}
