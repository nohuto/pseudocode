/*
 * XREFs of ?UpdateLoaderAlternatePath@Globals@ARI@@SAJXZ @ 0x1800C90D0
 * Callers:
 *     AddDependencyToProcessPackageGraph @ 0x18011A000 (AddDependencyToProcessPackageGraph.c)
 *     AddPackageDependency2 @ 0x18011AE60 (AddPackageDependency2.c)
 *     RemovePackageDependency @ 0x18011B550 (RemovePackageDependency.c)
 *     RefreshPackageInfo @ 0x18014CC60 (RefreshPackageInfo.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800247D8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ??$Allocate@G@ARI@@YAPEAG_K@Z @ 0x180024AC4 (--$Allocate@G@ARI@@YAPEAG_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800858E8 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?GetAlternatePathForLoader@ProcessPackageGraphEntry@ARI@@QEBAPEBGXZ @ 0x1800C9424 (-GetAlternatePathForLoader@ProcessPackageGraphEntry@ARI@@QEBAPEBGXZ.c)
 */

__int64 ARI::Globals::UpdateLoaderAlternatePath(void)
{
  ARI::ProcessPackageGraphEntry *v0; // rdx
  __int64 i; // r11
  char v2; // r10
  __int64 v3; // rcx
  __int64 v4; // rax
  unsigned __int64 v5; // rsi
  WCHAR *v6; // rax
  WCHAR *v7; // rbx
  ARI::ProcessPackageGraphEntry *j; // rdi
  const unsigned __int16 *AlternatePathForLoader; // r11
  unsigned __int64 v10; // rdx
  WCHAR *v11; // rcx
  int v12; // r10d
  unsigned __int64 v13; // rax
  char *v14; // rcx
  unsigned __int64 v15; // r8
  __int64 v16; // rdx
  signed __int64 v17; // r11
  __int16 v18; // ax
  char *v19; // rax
  char v20; // dl
  __int64 v21; // rcx
  __int64 v22; // rax
  __int64 v23; // rcx
  unsigned __int64 v24; // rcx
  WCHAR *v25; // rax
  __int64 v26; // r9
  unsigned __int64 v27; // rax
  char *v28; // rdx
  __int64 v29; // rax
  signed __int64 v30; // r8
  __int16 v31; // r9
  char *v32; // rax
  __int64 v33; // rdx
  __int64 v34; // rcx
  NTSTATUS updated; // eax
  unsigned int v37; // edi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v0 = ARI::Globals::ppg;
  for ( i = 0LL; v0; v0 = (ARI::ProcessPackageGraphEntry *)*((_QWORD *)v0 + 1) )
  {
    v2 = *((_BYTE *)v0 + 72);
    if ( v2 )
      v3 = *((_QWORD *)v0 + 8) + 16LL;
    else
      v3 = *((_QWORD *)v0 + 7) + 8LL;
    v4 = -1LL;
    do
      ++v4;
    while ( *(_WORD *)(v3 + 2 * v4) );
    i += v4;
    if ( v4 )
    {
      v34 = v2 ? *((_QWORD *)v0 + 8) + 14LL : *((_QWORD *)v0 + 7) + 6LL;
      if ( *(_WORD *)(v34 + 2 * v4) != 59 )
        ++i;
    }
  }
  v5 = i + 1;
  v6 = (WCHAR *)ARI::Allocate<unsigned short>(i + 1);
  v7 = v6;
  if ( v6 )
  {
    *v6 = 0;
    for ( j = ARI::Globals::ppg; j; j = (ARI::ProcessPackageGraphEntry *)*((_QWORD *)j + 1) )
    {
      AlternatePathForLoader = ARI::ProcessPackageGraphEntry::GetAlternatePathForLoader(j);
      if ( !v5 || v5 > 0x7FFFFFFF )
      {
        v12 = -1073741811;
LABEL_70:
        v26 = (unsigned int)v12;
        v33 = 262LL;
        goto LABEL_65;
      }
      v10 = v5;
      v11 = v7;
      do
      {
        if ( !*v11 )
          break;
        ++v11;
        --v10;
      }
      while ( v10 );
      v12 = -1073741811;
      if ( v10 )
        v12 = 0;
      v13 = v5 - v10;
      if ( v10 )
      {
        v14 = (char *)&v7[v13];
        v15 = v10;
        if ( v5 != v13 )
        {
          v16 = 2147483646LL;
          v17 = (char *)AlternatePathForLoader - v14;
          do
          {
            if ( !v16 )
              break;
            v18 = *(_WORD *)&v14[v17];
            if ( !v18 )
              break;
            *(_WORD *)v14 = v18;
            --v16;
            v14 += 2;
            --v15;
          }
          while ( v15 );
        }
        v19 = v14 - 2;
        v12 = -2147483643;
        if ( v15 )
        {
          v19 = v14;
          v12 = 0;
        }
        *(_WORD *)v19 = 0;
      }
      if ( v12 < 0 )
        goto LABEL_70;
      v20 = *((_BYTE *)j + 72);
      if ( v20 )
        v21 = *((_QWORD *)j + 8) + 16LL;
      else
        v21 = *((_QWORD *)j + 7) + 8LL;
      v22 = -1LL;
      do
        ++v22;
      while ( *(_WORD *)(v21 + 2 * v22) );
      if ( v22 )
      {
        v23 = v20 ? *((_QWORD *)j + 8) + 14LL : *((_QWORD *)j + 7) + 6LL;
        if ( *(_WORD *)(v23 + 2 * v22) != 59 )
        {
          if ( v5 - 1 > 0x7FFFFFFE )
          {
            v26 = 3221225485LL;
LABEL_53:
            v33 = 269LL;
            goto LABEL_65;
          }
          v24 = v5;
          v25 = v7;
          do
          {
            if ( !*v25 )
              break;
            ++v25;
            --v24;
          }
          while ( v24 );
          v26 = 3221225485LL;
          if ( v24 )
            v26 = 0LL;
          v27 = v5 - v24;
          if ( v24 )
          {
            v28 = (char *)&v7[v27];
            if ( v5 != v27 )
            {
              v29 = 2147483646LL;
              v30 = (char *)L";" - v28;
              do
              {
                if ( !v29 )
                  break;
                v31 = *(_WORD *)&v28[v30];
                if ( !v31 )
                  break;
                *(_WORD *)v28 = v31;
                --v29;
                v28 += 2;
                --v24;
              }
              while ( v24 );
            }
            v32 = v28 - 2;
            v26 = 2147483653LL;
            if ( v24 )
            {
              v32 = v28;
              v26 = 0LL;
            }
            *(_WORD *)v32 = 0;
          }
          if ( (int)v26 < 0 )
            goto LABEL_53;
        }
      }
    }
    updated = LdrUpdatePackageSearchPath(v7);
    if ( updated >= 0 )
    {
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v7);
      return 0LL;
    }
    v26 = (unsigned int)updated;
    v33 = 277LL;
LABEL_65:
    v37 = wil::details::in1diag3::Return_NtStatus(
            retaddr,
            (void *)v33,
            (int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
            (const char *)v26);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v7);
    return v37;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x100,
      (int)"onecore\\base\\appmodel\\runtime\\src\\globals.cpp",
      (const char *)0x8007000ELL);
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
    return 2147942414LL;
  }
}
