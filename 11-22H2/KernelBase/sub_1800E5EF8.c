/*
 * XREFs of sub_1800E5EF8 @ 0x1800E5EF8
 * Callers:
 *     sub_1800BB624 @ 0x1800BB624 (sub_1800BB624.c)
 * Callees:
 *     sub_1800D661C @ 0x1800D661C (sub_1800D661C.c)
 *     memcpy @ 0x1800F32D7 (memcpy.c)
 *     memmove @ 0x1800F32E3 (memmove.c)
 */

char *__fastcall sub_1800E5EF8(char *Src, __int64 a2, __int64 a3, unsigned __int64 Size)
{
  __int64 v4; // r8
  bool v7; // cf
  char *v8; // rbx
  size_t v9; // rsi
  int v11; // [rsp+20h] [rbp-18h]

  v4 = *((_QWORD *)Src + 2);
  if ( Size > *((_QWORD *)Src + 3) - v4 )
    return (char *)sub_1800D661C(Src, Size, v4, Size, v11, Size);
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
  memmove(&v8[Size], v8, v4 + 1);
  memcpy(v8, "TestResult", v9);
  memcpy(&v8[v9], &aTestresult[v9 + Size], Size - v9);
  return Src;
}
