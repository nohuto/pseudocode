/*
 * XREFs of ?Insert@ProcessPackageGraphEntry@ARI@@SAJPEAV12@0I@Z @ 0x1800B6448
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x1800B5B60 (AddDependencyToProcessPackageGraph.c)
 *     ?Insert@ProcessPackageGraphEntry@ARI@@SAJPEAV12@0I@Z @ 0x1800B6448 (-Insert@ProcessPackageGraphEntry@ARI@@SAJPEAV12@0I@Z.c)
 * Callees:
 *     ?Insert@ProcessPackageGraphEntry@ARI@@SAJPEAV12@0I@Z @ 0x1800B6448 (-Insert@ProcessPackageGraphEntry@ARI@@SAJPEAV12@0I@Z.c)
 */

__int64 __fastcall ARI::ProcessPackageGraphEntry::Insert(
        struct ARI::ProcessPackageGraphEntry *a1,
        struct ARI::ProcessPackageGraphEntry *a2,
        unsigned int a3)
{
  int v4; // r10d
  int v5; // eax
  int v7; // r8d
  __int64 v8; // rax

  if ( !ARI::Globals::ppg || (a3 & 2) != 0 || (v4 = 0, *((_DWORD *)ARI::Globals::ppg + 5) > *((_DWORD *)a2 + 5)) )
  {
    v4 = a3 & 2;
    if ( (a3 & 2) != 0 )
    {
      if ( ARI::Globals::ppg )
      {
        v5 = *((_DWORD *)ARI::Globals::ppg + 5);
        if ( *((_DWORD *)a2 + 5) > v5 )
          *((_DWORD *)a2 + 5) = v5;
      }
    }
    if ( a1 )
      *((_QWORD *)a2 + 1) = a1;
    ARI::Globals::ppg = a2;
  }
  if ( a1 )
  {
    if ( !v4 )
    {
      v7 = *((_DWORD *)a2 + 5);
      if ( *((_DWORD *)a1 + 5) <= v7 )
      {
        v8 = *((_QWORD *)a1 + 1);
        if ( v8 && *(_DWORD *)(v8 + 20) <= v7 )
        {
          ARI::ProcessPackageGraphEntry::Insert(*((struct ARI::ProcessPackageGraphEntry **)a1 + 1), a2, a3);
        }
        else
        {
          *((_QWORD *)a2 + 1) = v8;
          *((_QWORD *)a1 + 1) = a2;
        }
      }
    }
  }
  return 0LL;
}
