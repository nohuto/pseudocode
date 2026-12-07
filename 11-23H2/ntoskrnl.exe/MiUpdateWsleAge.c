/*
 * XREFs of MiUpdateWsleAge
 * Callers:
 *     MiActOnPte
 * Callees:
 *     MiGetVaAge
 *     MiSetVaAgeList
 */

char __fastcall MiUpdateWsleAge(__int64 a1, _QWORD *a2, unsigned __int8 a3)
{
  unsigned __int64 v6; // rdi
  char result; // al

  v6 = (__int64)((_QWORD)a2 << 25) >> 16;
  result = MiGetVaAge(a1, v6);
  if ( a3 != result && (unsigned __int8)result < 8u )
  {
    if ( a3 == 7 )
    {
      return MiSetVaAgeList(a1, v6, 1u, a3);
    }
    if ( result == 7 )
    {
      if ( !a3 )
      {
        *a2 |= 0x20uLL;
      }
      return MiSetVaAgeList(a1, v6, 1u, a3);
    }
  }
  return result;
}
