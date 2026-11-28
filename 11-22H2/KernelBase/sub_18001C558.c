/*
 * XREFs of sub_18001C558 @ 0x18001C558
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x180015030 (AddDependencyToProcessPackageGraph.c)
 *     AddPackageDependency @ 0x1801574A0 (AddPackageDependency.c)
 *     RefreshPackageInfo @ 0x180157E50 (RefreshPackageInfo.c)
 *     RemovePackageDependency @ 0x180158160 (RemovePackageDependency.c)
 * Callees:
 *     sub_180013598 @ 0x180013598 (sub_180013598.c)
 *     sub_18001AA6C @ 0x18001AA6C (sub_18001AA6C.c)
 *     sub_18001C654 @ 0x18001C654 (sub_18001C654.c)
 *     sub_18001D5E8 @ 0x18001D5E8 (sub_18001D5E8.c)
 *     sub_1800FD3C0 @ 0x1800FD3C0 (sub_1800FD3C0.c)
 */

__int64 sub_18001C558()
{
  __int64 v0; // rax
  unsigned int v1; // edi
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // rcx
  __int64 v5; // rbp
  WCHAR *v6; // rax
  WCHAR *v7; // rbx
  __int64 i; // rsi
  __int64 v9; // rax
  NTSTATUS updated; // eax
  __int64 v11; // rcx
  __int64 v13; // rcx
  WCHAR *v14; // rax
  __int64 v15; // r9
  __int64 v16; // rax
  char *v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // r8
  signed __int64 v20; // r9
  __int16 v21; // ax
  char *v22; // rax
  __int64 v23; // rdx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v0 = qword_180383710;
  v1 = 0;
  v2 = 0LL;
  while ( v0 )
  {
    v3 = *(_QWORD *)(v0 + 64);
    v4 = -1LL;
    do
      ++v4;
    while ( *(_WORD *)(v3 + 2 * v4 + 8) );
    v2 += v4;
    if ( v4 && *(_WORD *)(v3 + 2 * v4 + 6) != 59 )
      ++v2;
    v0 = *(_QWORD *)(v0 + 8);
  }
  v5 = v2 + 1;
  v6 = (WCHAR *)sub_18001AA6C(v2 + 1);
  v7 = v6;
  if ( v6 )
  {
    *v6 = 0;
    for ( i = qword_180383710; i; i = *(_QWORD *)(i + 8) )
    {
      updated = sub_18001C654(v7, v5, *(_QWORD *)(i + 64) + 8LL);
      if ( updated < 0 )
      {
        v23 = 263LL;
        goto LABEL_43;
      }
      v11 = *(_QWORD *)(i + 64);
      v9 = -1LL;
      do
        ++v9;
      while ( *(_WORD *)(v11 + 2 * v9 + 8) );
      if ( v9 && *(_WORD *)(v11 + 2 * v9 + 6) != 59 )
      {
        if ( (unsigned __int64)(v5 - 1) > 0x7FFFFFFE )
        {
          v15 = 3221225485LL;
LABEL_40:
          v23 = 270LL;
          goto LABEL_44;
        }
        v13 = v5;
        v14 = v7;
        do
        {
          if ( !*v14 )
            break;
          ++v14;
          --v13;
        }
        while ( v13 );
        v15 = v13 == 0 ? 0xC000000D : 0;
        if ( v13 )
          v16 = v5 - v13;
        else
          v16 = 0LL;
        if ( v13 )
        {
          v17 = (char *)&v7[v16];
          v18 = v5 - v16;
          if ( v5 != v16 )
          {
            v19 = 2147483646LL;
            v20 = (char *)L";" - v17;
            do
            {
              if ( !v19 )
                break;
              v21 = *(_WORD *)&v17[v20];
              if ( !v21 )
                break;
              *(_WORD *)v17 = v21;
              --v19;
              v17 += 2;
              --v18;
            }
            while ( v18 );
          }
          v22 = v17 - 2;
          if ( v18 )
            v22 = v17;
          v15 = v18 == 0 ? 0x80000005 : 0;
          *(_WORD *)v22 = 0;
        }
        if ( (int)v15 < 0 )
          goto LABEL_40;
      }
    }
    updated = LdrUpdatePackageSearchPath(v7);
    if ( updated >= 0 )
      goto LABEL_19;
    v23 = 278LL;
LABEL_43:
    v15 = (unsigned int)updated;
LABEL_44:
    v1 = sub_1800FD3C0(retaddr, v23, "onecore\\base\\appmodel\\runtime\\src\\globals.cpp", v15);
  }
  else
  {
    v1 = -2147024882;
    sub_180013598((int)retaddr, 257, (int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp", -2147024882);
  }
LABEL_19:
  sub_18001D5E8(v7);
  return v1;
}
