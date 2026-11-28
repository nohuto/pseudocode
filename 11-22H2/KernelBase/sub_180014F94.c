/*
 * XREFs of sub_180014F94 @ 0x180014F94
 * Callers:
 *     sub_180014F94 @ 0x180014F94 (sub_180014F94.c)
 *     AddDependencyToProcessPackageGraph @ 0x180015030 (AddDependencyToProcessPackageGraph.c)
 * Callees:
 *     sub_180014F94 @ 0x180014F94 (sub_180014F94.c)
 */

__int64 __fastcall sub_180014F94(__int64 a1, __int64 a2, unsigned int a3)
{
  int v4; // r8d
  int v5; // eax
  int v7; // r8d
  __int64 v8; // rax

  if ( !qword_180383710 || (a3 & 2) != 0 || (v4 = 0, *(_DWORD *)(qword_180383710 + 20) > *(_DWORD *)(a2 + 20)) )
  {
    v4 = a3 & 2;
    if ( (a3 & 2) != 0 )
    {
      if ( qword_180383710 )
      {
        v5 = *(_DWORD *)(qword_180383710 + 20);
        if ( *(_DWORD *)(a2 + 20) > v5 )
          *(_DWORD *)(a2 + 20) = v5;
      }
    }
    if ( a1 )
      *(_QWORD *)(a2 + 8) = a1;
    qword_180383710 = a2;
  }
  if ( a1 )
  {
    if ( !v4 )
    {
      v7 = *(_DWORD *)(a2 + 20);
      if ( *(_DWORD *)(a1 + 20) <= v7 )
      {
        v8 = *(_QWORD *)(a1 + 8);
        if ( v8 && *(_DWORD *)(v8 + 20) <= v7 )
        {
          sub_180014F94(*(_QWORD *)(a1 + 8), a2, a3);
        }
        else
        {
          *(_QWORD *)(a2 + 8) = v8;
          *(_QWORD *)(a1 + 8) = a2;
        }
      }
    }
  }
  return 0LL;
}
