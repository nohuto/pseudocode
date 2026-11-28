/*
 * XREFs of ?AddPackageNameAliases@ProcessPackageGraphEntry@ARI@@QEAAJIPEAPEBG@Z @ 0x1800A5C90
 * Callers:
 *     AddPackageNameAliasesByPackageFullName @ 0x1800A5470 (AddPackageNameAliasesByPackageFullName.c)
 *     ?AddPackageNameAlias@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z @ 0x1800A5B74 (-AddPackageNameAlias@ProcessPackageGraphEntry@ARI@@QEAAJPEBG@Z.c)
 *     AddPackageNameAliasesByPackageDependency @ 0x18014C420 (AddPackageNameAliasesByPackageDependency.c)
 * Callees:
 *     ??$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z @ 0x1800247D8 (--$AutoPtrRtlHeapDeallocate@Utag_STATE_ENUM_ITEM@@@@YAXPEAUtag_STATE_ENUM_ITEM@@@Z.c)
 *     ??$Allocate@G@ARI@@YAPEAG_K@Z @ 0x180024AC4 (--$Allocate@G@ARI@@YAPEAG_K@Z.c)
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x180026F40 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180031E90 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z @ 0x1800A5EE0 (--$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z.c)
 *     ?FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18012361C (-FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

__int64 __fastcall ARI::ProcessPackageGraphEntry::AddPackageNameAliases(
        ARI::ProcessPackageGraphEntry *this,
        unsigned int a2,
        const unsigned __int16 **a3)
{
  int v6; // r13d
  __int64 v7; // rsi
  unsigned int i; // ebx
  const unsigned __int16 *v9; // r9
  __int64 v10; // rcx
  __int64 v11; // rbp
  unsigned int v12; // r8d
  int v13; // r8d
  __int64 v14; // r10
  __int64 v15; // rbp
  char *v16; // rbx
  __int64 v17; // rax
  unsigned int v18; // r11d
  char *j; // r14
  const unsigned __int16 *v20; // r10
  int v21; // eax
  __int64 v22; // r10
  __int64 v23; // rax
  __int64 v24; // rax
  char *v25; // rcx
  void *v27; // rcx
  int v28; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  if ( !a2 || !a3 )
  {
    *((_QWORD *)this + 23) = 0LL;
    v27 = (void *)*((_QWORD *)this + 24);
    if ( v27 )
    {
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v27);
      *((_QWORD *)this + 24) = 0LL;
    }
    return 0LL;
  }
  v6 = 0;
  v7 = 0LL;
  for ( i = 0; i < a2; ++i )
  {
    v9 = a3[i];
    if ( v9 )
    {
      v10 = *v9;
      if ( (_WORD)v10 )
      {
        v11 = -1LL;
        do
          ++v11;
        while ( v9[v11] );
        v12 = 0;
        while ( (_WORD)v10 )
        {
          if ( v12 >= 0x32 || (unsigned __int8)ReservedForLocalUse::IsCharacterValid<unsigned short>(v10) )
            goto LABEL_13;
          v12 = v13 + 1;
          v10 = *(unsigned __int16 *)(v14 + 2);
        }
        if ( v12 >= 3 )
          ReservedForLocalUse::IsStringProhibited<unsigned short>(v12, (__int64)v9);
LABEL_13:
        v7 += v11 + 1;
        ++v6;
      }
    }
  }
  v15 = v7 + *((unsigned int *)this + 47);
  v16 = (char *)ARI::Allocate<unsigned short>(v15 + 1);
  if ( v16 )
  {
    v17 = *((unsigned int *)this + 47);
    if ( (_DWORD)v17 )
      memcpy_0(v16, *((const void **)this + 24), 2 * v17);
    v18 = 0;
    for ( j = &v16[2 * *((unsigned int *)this + 47)]; v18 < a2; ++v18 )
    {
      v20 = a3[v18];
      if ( v20 && *v20 )
      {
        v21 = StringCchCopyW(j, v7, (char *)a3[v18]);
        if ( v21 < 0 )
          wil::details::in1diag3::FailFast_Hr(
            retaddr,
            (void *)0x2D8,
            (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
            (const char *)(unsigned int)v21,
            v28);
        v23 = -1LL;
        do
          ++v23;
        while ( *(_WORD *)(v22 + 2 * v23) );
        v24 = v23 + 1;
        v7 -= v24;
        j += 2 * v24;
      }
    }
    if ( v7 )
      wil::details::in1diag3::FailFast_Hr(
        retaddr,
        (void *)0x2DE,
        (unsigned int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
        (const char *)0x8000FFFFLL,
        v28);
    *(_WORD *)j = 0;
    *((_DWORD *)this + 46) += v6;
    *((_DWORD *)this + 47) = v15;
    v25 = (char *)*((_QWORD *)this + 24);
    if ( v25 != v16 )
    {
      AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(v25);
      *((_QWORD *)this + 24) = v16;
    }
    AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2CA,
    (int)"onecore\\base\\AppModel\\Runtime\\Src\\ProcessPackageGraphEntry.hpp",
    (const char *)0x8007000ELL);
  AutoPtrRtlHeapDeallocate<tag_STATE_ENUM_ITEM>(0LL);
  return 2147942414LL;
}
