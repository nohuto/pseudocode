/*
 * XREFs of KiUpdateChildrenCpuTarget
 * Callers:
 *     KiUpdateCpuTargetByRate
 *     KiUpdateCpuTargetByWeight
 * Callees:
 *     KiUpdateCpuTargetByRate
 *     KiUpdateCpuTargetByWeight
 */

char __fastcall KiUpdateChildrenCpuTarget(_QWORD **a1, __int64 a2)
{
  _QWORD *v2; // rbx
  char v3; // si
  unsigned __int16 *v5; // rcx
  char result; // al

  v2 = *a1;
  v3 = a2;
  do
  {
    v5 = (unsigned __int16 *)(v2 - 7);
    LOBYTE(a2) = v3;
    if ( (*((_DWORD *)v2 - 13) & 1) != 0 )
    {
      result = KiUpdateCpuTargetByRate(v5, v3);
    }
    else
    {
      result = KiUpdateCpuTargetByWeight(v5, a2);
    }
    v2 = (_QWORD *)*v2;
  }
  while ( v2 != a1 );
  return result;
}
