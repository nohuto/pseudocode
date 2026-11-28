/*
 * XREFs of ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x18015B3D4
 * Callers:
 *     GetSystemMetadataPath @ 0x180158630 (GetSystemMetadataPath.c)
 *     ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x18015B4FC (-GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 * Callees:
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18000F9FC (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180022D30 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAPEAG@Z @ 0x18002B0BC (-GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KP.c)
 *     ??1?$AutoArray@G$1??$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ @ 0x180087884 (--1-$AutoArray@G$1--$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ.c)
 */

__int64 __fastcall ARI::Internal::GetSystemMetadataPath(ARI::Internal *this, char *a2, unsigned __int16 *a3)
{
  int StringRegValue; // eax
  unsigned int v6; // ebx
  PVOID v7; // rbx
  __int64 v8; // rdi
  unsigned __int64 v9; // rdi
  unsigned __int64 v10; // rdx
  int v11; // eax
  unsigned int v12; // ebp
  unsigned int *v14; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  PVOID P; // [rsp+50h] [rbp+8h] BYREF
  unsigned __int16 *v17; // [rsp+60h] [rbp+18h] BYREF

  if ( !this || *(_DWORD *)this && !a2 )
    return 87LL;
  P = 0LL;
  LODWORD(v14) = 131353;
  v17 = 0LL;
  StringRegValue = Common::StateSeparation::GetStringRegValue(
                     (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppxRoot,
                     (const unsigned __int16 **)&v17,
                     (unsigned __int64)a3,
                     L"PackageRepositoryRoot",
                     v14,
                     (unsigned __int16 **)&P);
  v6 = StringRegValue;
  if ( StringRegValue >= 0 )
  {
    v7 = P;
    v8 = -1LL;
    do
      ++v8;
    while ( *((_WORD *)P + v8) );
    v9 = v8 + 1;
    if ( a2 && (v10 = *(unsigned int *)this, v9 <= v10) )
    {
      v11 = StringCchCopyW(a2, v10, (char *)P);
      v12 = v11;
      if ( v11 >= 0 )
      {
        *(_DWORD *)this = v9;
        Common::GlobalHeap::Free(v7);
        return 0LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2A,
        (int)"onecore\\base\\appmodel\\runtime\\src\\systemmetadatainternal.cpp",
        (const char *)(unsigned int)v11);
      v6 = v12;
    }
    else
    {
      v6 = 122;
      if ( v9 > 0xFFFFFFFF )
        LODWORD(v9) = -1;
      *(_DWORD *)this = v9;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x21,
      (int)"onecore\\base\\appmodel\\runtime\\src\\systemmetadatainternal.cpp",
      (const char *)(unsigned int)StringRegValue);
  }
  Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(&P);
  return v6;
}
