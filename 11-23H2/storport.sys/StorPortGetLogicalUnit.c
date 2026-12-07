/*
 * XREFs of StorPortGetLogicalUnit
 * Callers:
 *     RaidAdapterWmiDeferredRoutine
 *     StorPortGetLogicalUnitVrfy
 * Callees:
 *     RaidAdapterFindUnit
 *     RaidpPortGetAdapter
 */

_DWORD *__fastcall StorPortGetLogicalUnit(__int64 a1)
{
  __int64 v1; // rbx
  _DWORD *result; // rax
  char v3; // r9
  char v4; // r10
  char v5; // r11
  _QWORD *Unit; // rax
  int v7; // [rsp+20h] [rbp-18h]

  v1 = 0LL;
  HIBYTE(v7) = 0;
  result = RaidpPortGetAdapter(a1);
  if ( result )
  {
    LOBYTE(v7) = v5;
    BYTE1(v7) = v4;
    BYTE2(v7) = v3;
    Unit = RaidAdapterFindUnit((__int64)result, v7);
    if ( Unit )
    {
      return (_DWORD *)Unit[2];
    }
    return (_DWORD *)v1;
  }
  return result;
}
