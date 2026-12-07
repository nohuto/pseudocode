/*
 * XREFs of ?bXformRound@EXFORMOBJ@@QEAAHAEAV?$umptr_r@U_POINTL@@@@PEAU_POINTFIX@@_K@Z
 * Callers:
 *     ?bMoveTo@EPATHOBJ@@QEAAHPEAVEXFORMOBJ@@AEAV?$umptr_r@U_POINTL@@@@@Z
 *     ?bXformRound@EXFORMOBJ@@QEAAHPEAU_POINTL@@PEAU_POINTFIX@@_K@Z
 *     ?createrec@EPATHOBJ@@IEAAHPEAVEXFORMOBJ@@PEAU_PATHDATAL@@PEAU_POINTFIX@@@Z
 *     ?growlastrec@EPATHOBJ@@IEAAXPEAVEXFORMOBJ@@PEAU_PATHDATAL@@PEAU_POINTFIX@@@Z
 * Callees:
 *     bCvtPts
 *     EngSetLastError
 *     umptr_r__POINTL_::enumerate__POINTFIX__lambda_1867cd5895269d65287c9f43997bc2e1___
 */

__int64 __fastcall EXFORMOBJ::bXformRound(__int64 a1, _QWORD *a2, unsigned int *a3, ULONGLONG a4)
{
  unsigned int *v5; // rbx
  __int64 v7; // rcx
  unsigned int v9; // r14d
  unsigned int *v10; // rcx

  v5 = a3;
  v7 = *(_QWORD *)a1;
  if ( (*(_BYTE *)(v7 + 32) & 0x43) == 0x43 )
  {
    return (unsigned __int8)umptr_r__POINTL_::enumerate__POINTFIX__lambda_1867cd5895269d65287c9f43997bc2e1___(
                              (__int64)a2,
                              (__int64)a3,
                              a4,
                              (__int64)a2);
  }
  v9 = bCvtPts(v7, (int *)(*a2 + 8LL * a2[2]), a3, a4);
  if ( !v9 )
  {
    EngSetLastError(0x216u);
  }
  if ( *(_DWORD *)(a1 + 8) != 2 )
  {
    v10 = &v5[2 * a4];
    while ( v5 < v10 )
    {
      *v5 = (*v5 + 8) & 0xFFFFFFF0;
      v5[1] = (v5[1] + 8) & 0xFFFFFFF0;
      v5 += 2;
    }
  }
  return v9;
}
