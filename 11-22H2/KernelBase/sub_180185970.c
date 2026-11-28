/*
 * XREFs of sub_180185970 @ 0x180185970
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180185970(__int64 a1, __int64 a2, _OWORD *a3, _OWORD *a4, __int64 a5)
{
  int v5; // eax
  __int64 result; // rax

  *(_QWORD *)(a1 + 12) = 3LL;
  v5 = 0;
  *(_QWORD *)a1 = 0LL;
  *(_DWORD *)(a1 + 8) = 0;
  *(_QWORD *)(a1 + 24) = a2;
  *(_DWORD *)a2 = 0;
  *(_OWORD *)(a2 + 4) = 0u;
  *(_OWORD *)(a2 + 20) = 0u;
  if ( a3 )
  {
    v5 = 1;
    *(_DWORD *)a2 = 1;
    *(_OWORD *)(a2 + 4) = *a3;
  }
  if ( a4 )
  {
    *(_DWORD *)a2 = v5 | 2;
    *(_OWORD *)(a2 + 20) = *a4;
  }
  result = a5;
  *(_QWORD *)(a2 + 40) = a5;
  return result;
}
