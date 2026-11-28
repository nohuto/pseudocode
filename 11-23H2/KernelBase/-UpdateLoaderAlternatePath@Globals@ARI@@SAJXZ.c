/*
 * XREFs of ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ @ 0x18001C558
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x180015030 (AddDependencyToProcessPackageGraph.c)
 *     AddPackageDependency @ 0x18014FDE0 (AddPackageDependency.c)
 *     RefreshPackageInfo @ 0x180150790 (RefreshPackageInfo.c)
 *     RemovePackageDependency @ 0x180150B10 (RemovePackageDependency.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Allocate@G@ARI@@YAPEAG_K@Z @ 0x18001AA6C (--$Allocate@G@ARI@@YAPEAG_K@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18001C654 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18001D5E8 (-Free@ARI@@YAXPEAX@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800F5CF0 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

__int64 ARI::Globals::UpdateLoaderAlternatePath(void)
{
  struct ARI::ProcessPackageGraphEntry *v0; // rax
  unsigned int v1; // edi
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // rcx
  unsigned __int64 v5; // rbp
  unsigned __int16 *v6; // rax
  unsigned __int16 *v7; // rbx
  struct ARI::ProcessPackageGraphEntry *i; // rsi
  __int64 v9; // rax
  NTSTATUS updated; // eax
  __int64 v11; // rcx
  void *v12; // rdx
  unsigned __int64 v14; // rcx
  unsigned __int16 *v15; // rax
  __int64 v16; // r9
  unsigned __int64 v17; // rax
  char *v18; // rdx
  unsigned __int64 v19; // rcx
  __int64 v20; // r8
  signed __int64 v21; // r9
  __int16 v22; // ax
  char *v23; // rax
  __int64 v24; // rdx
  int v25; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v0 = ARI::Globals::ppg;
  v1 = 0;
  v2 = 0LL;
  while ( v0 )
  {
    v3 = *((_QWORD *)v0 + 8);
    v4 = -1LL;
    do
      ++v4;
    while ( *(_WORD *)(v3 + 2 * v4 + 8) );
    v2 += v4;
    if ( v4 && *(_WORD *)(v3 + 2 * v4 + 6) != 59 )
      ++v2;
    v0 = (struct ARI::ProcessPackageGraphEntry *)*((_QWORD *)v0 + 1);
  }
  v5 = v2 + 1;
  v6 = (unsigned __int16 *)ARI::Allocate<unsigned short>(v2 + 1);
  v7 = v6;
  if ( v6 )
  {
    *v6 = 0;
    for ( i = ARI::Globals::ppg; i; i = (struct ARI::ProcessPackageGraphEntry *)*((_QWORD *)i + 1) )
    {
      updated = RtlStringCchCatW(v7, v5, (const unsigned __int16 *)(*((_QWORD *)i + 8) + 8LL));
      if ( updated < 0 )
      {
        v24 = 263LL;
        goto LABEL_43;
      }
      v11 = *((_QWORD *)i + 8);
      v9 = -1LL;
      do
        ++v9;
      while ( *(_WORD *)(v11 + 2 * v9 + 8) );
      if ( v9 && *(_WORD *)(v11 + 2 * v9 + 6) != 59 )
      {
        if ( v5 - 1 > 0x7FFFFFFE )
        {
          v16 = 3221225485LL;
LABEL_40:
          v24 = 270LL;
          goto LABEL_44;
        }
        v14 = v5;
        v15 = v7;
        do
        {
          if ( !*v15 )
            break;
          ++v15;
          --v14;
        }
        while ( v14 );
        v16 = v14 == 0 ? 0xC000000D : 0;
        if ( v14 )
          v17 = v5 - v14;
        else
          v17 = 0LL;
        if ( v14 )
        {
          v18 = (char *)&v7[v17];
          v19 = v5 - v17;
          if ( v5 != v17 )
          {
            v20 = 2147483646LL;
            v21 = (char *)L";" - v18;
            do
            {
              if ( !v20 )
                break;
              v22 = *(_WORD *)&v18[v21];
              if ( !v22 )
                break;
              *(_WORD *)v18 = v22;
              --v20;
              v18 += 2;
              --v19;
            }
            while ( v19 );
          }
          v23 = v18 - 2;
          if ( v19 )
            v23 = v18;
          v16 = v19 == 0 ? 0x80000005 : 0;
          *(_WORD *)v23 = 0;
        }
        if ( (int)v16 < 0 )
          goto LABEL_40;
      }
    }
    updated = LdrUpdatePackageSearchPath(v7);
    if ( updated >= 0 )
      goto LABEL_19;
    v24 = 278LL;
LABEL_43:
    v16 = (unsigned int)updated;
LABEL_44:
    v1 = wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)v24,
           (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
           (const char *)v16,
           v25);
  }
  else
  {
    v1 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x101,
      (int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
      (const char *)0x8007000ELL);
  }
LABEL_19:
  ARI::Free((ARI *)v7, v12);
  return v1;
}
