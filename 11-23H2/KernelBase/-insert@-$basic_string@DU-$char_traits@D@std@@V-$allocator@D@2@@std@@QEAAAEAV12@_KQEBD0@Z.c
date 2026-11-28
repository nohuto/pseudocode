/*
 * XREFs of ?insert@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@_KQEBD0@Z @ 0x1800DE6EC
 * Callers:
 *     ??$?HDU?$char_traits@D@std@@V?$allocator@D@1@@std@@YA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@0@QEBD$$QEAV10@@Z @ 0x1800BB964 (--$-HDU-$char_traits@D@std@@V-$allocator@D@1@@std@@YA-AV-$basic_string@DU-$char_traits@D@std@@V-.c)
 * Callees:
 *     ??$_Reallocate_grow_by@V_lambda_f3a66ab6a0570788f31503db83886f49_@@_KPEBD_K@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAAAEAV01@_KV_lambda_f3a66ab6a0570788f31503db83886f49_@@_KPEBD2@Z @ 0x1800CFDCC (--$_Reallocate_grow_by@V_lambda_f3a66ab6a0570788f31503db83886f49_@@_KPEBD_K@-$basic_string@DU-$c.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     memmove_0 @ 0x1800EBC13 (memmove_0.c)
 */

char *__fastcall std::string::insert(char *Src, __int64 a2, __int64 a3, unsigned __int64 Size)
{
  __int64 v4; // r8
  bool v7; // cf
  char *v8; // rbx
  size_t v9; // rsi
  int v11; // [rsp+20h] [rbp-18h]

  v4 = *((_QWORD *)Src + 2);
  if ( Size > *((_QWORD *)Src + 3) - v4 )
    return (char *)std::string::_Reallocate_grow_by<_lambda_f3a66ab6a0570788f31503db83886f49_,unsigned __int64,char const *,unsigned __int64>(
                     Src,
                     Size,
                     v4,
                     Size,
                     v11,
                     Size);
  v7 = *((_QWORD *)Src + 3) < 0x10uLL;
  *((_QWORD *)Src + 2) = v4 + Size;
  v8 = Src;
  if ( !v7 )
    v8 = *(char **)Src;
  if ( &aTestresult[Size] <= v8 || "TestResult" > &v8[v4] )
  {
    v9 = Size;
  }
  else if ( v8 > "TestResult" )
  {
    v9 = v8 - "TestResult";
  }
  else
  {
    v9 = 0LL;
  }
  memmove_0(&v8[Size], v8, v4 + 1);
  memcpy_0(v8, "TestResult", v9);
  memcpy_0(&v8[v9], &aTestresult[v9 + Size], Size - v9);
  return Src;
}
