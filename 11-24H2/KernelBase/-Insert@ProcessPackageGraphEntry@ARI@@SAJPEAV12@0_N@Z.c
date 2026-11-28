/*
 * XREFs of ?Insert@ProcessPackageGraphEntry@ARI@@SAJPEAV12@0_N@Z @ 0x180112158
 * Callers:
 *     ?Insert@ProcessPackageGraphEntry@ARI@@SAJPEAV12@0_N@Z @ 0x180112158 (-Insert@ProcessPackageGraphEntry@ARI@@SAJPEAV12@0_N@Z.c)
 *     AddDependencyToProcessPackageGraph @ 0x18011A000 (AddDependencyToProcessPackageGraph.c)
 * Callees:
 *     ?Insert@ProcessPackageGraphEntry@ARI@@SAJPEAV12@0_N@Z @ 0x180112158 (-Insert@ProcessPackageGraphEntry@ARI@@SAJPEAV12@0_N@Z.c)
 */

__int64 __fastcall ARI::ProcessPackageGraphEntry::Insert(
        struct ARI::ProcessPackageGraphEntry *a1,
        struct ARI::ProcessPackageGraphEntry *a2,
        char a3)
{
  int v4; // r8d
  __int64 v5; // rax
  int v6; // eax

  if ( ARI::Globals::ppg )
  {
    if ( !a3 )
    {
      if ( *((_DWORD *)ARI::Globals::ppg + 5) <= *((_DWORD *)a2 + 5) )
        goto LABEL_4;
      goto LABEL_15;
    }
    goto LABEL_12;
  }
  if ( a3 )
  {
LABEL_12:
    if ( ARI::Globals::ppg )
    {
      v6 = *((_DWORD *)ARI::Globals::ppg + 5);
      if ( *((_DWORD *)a2 + 5) > v6 )
        *((_DWORD *)a2 + 5) = v6;
    }
  }
LABEL_15:
  if ( a1 )
    *((_QWORD *)a2 + 1) = a1;
  ARI::Globals::ppg = a2;
LABEL_4:
  if ( a1 )
  {
    if ( !a3 )
    {
      v4 = *((_DWORD *)a2 + 5);
      if ( *((_DWORD *)a1 + 5) <= v4 )
      {
        v5 = *((_QWORD *)a1 + 1);
        if ( v5 && *(_DWORD *)(v5 + 20) <= v4 )
        {
          ARI::ProcessPackageGraphEntry::Insert(*((struct ARI::ProcessPackageGraphEntry **)a1 + 1), a2, 0);
        }
        else
        {
          *((_QWORD *)a2 + 1) = v5;
          *((_QWORD *)a1 + 1) = a2;
        }
      }
    }
  }
  return 0LL;
}
