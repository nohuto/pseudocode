/*
 * XREFs of ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180019F40
 * Callers:
 *     ?BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z @ 0x1800175F4 (-BuildFilenameForPackageForUserSid@DependencyMiniRepository@ARI@@YAJPEAXPEBGPEAPEAG@Z.c)
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x180017FA8 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z.c)
 *     GetSystemMetadataPathForPackage @ 0x180019F30 (GetSystemMetadataPathForPackage.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18001FC10 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAPEAG@Z @ 0x18002B0BC (-GetStringRegValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KP.c)
 *     ??1?$AutoArray@G$1??$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ @ 0x180087884 (--1-$AutoArray@G$1--$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

signed int __fastcall ARI::Internal::GetSystemMetadataPathForPackage(
        LPCWCH lpString1,
        unsigned __int16 *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  unsigned __int64 v7; // r8
  unsigned __int64 v8; // rbp
  LPCWCH v9; // rax
  __int64 v10; // rdx
  NTSTATUS v11; // ecx
  __int64 v12; // rsi
  signed int result; // eax
  int StringRegValue; // eax
  __int64 v15; // rdx
  int v16; // ebx
  __int64 v17; // rdx
  __int64 v18; // r8
  PVOID v19; // r8
  __int64 v20; // rdi
  unsigned __int64 v21; // rdi
  unsigned __int64 v22; // rcx
  __int64 v23; // r9
  unsigned int *v24; // rdx
  signed __int64 v25; // r10
  __int16 v26; // ax
  unsigned int *v27; // rax
  unsigned int v28; // ebx
  unsigned int v29; // ebx
  char *v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // r8
  PVOID P; // [rsp+30h] [rbp-148h] BYREF
  unsigned __int16 *v34; // [rsp+38h] [rbp-140h] BYREF
  char v35[240]; // [rsp+40h] [rbp-138h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+178h] [rbp+0h]

  if ( !lpString1 )
    return 87;
  memset_0(v35, 0, sizeof(v35));
  LODWORD(P) = 240;
  if ( (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(lpString1) )
    return 87;
  if ( !a2 )
    return 87;
  v8 = *(unsigned int *)a2;
  if ( (_DWORD)v8 )
  {
    if ( !a3 )
      return 87;
  }
  v9 = lpString1;
  v10 = 128LL;
  do
  {
    if ( !*v9 )
      break;
    ++v9;
    --v10;
  }
  while ( v10 );
  v11 = -1073741811;
  if ( v10 )
    v11 = 0;
  v12 = 128 - v10;
  if ( !v10 )
  {
    result = RtlNtStatusToDosErrorNoTeb(v11);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
    return result;
  }
  if ( (_DWORD)v8 && !a3 )
    return 87;
  P = 0LL;
  v34 = 0LL;
  StringRegValue = Common::StateSeparation::GetStringRegValue(
                     (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppxRoot,
                     (const unsigned __int16 **)&v34,
                     v7,
                     L"PackageRepositoryRoot",
                     0x20119u,
                     (unsigned __int16 **)&P);
  v16 = StringRegValue;
  if ( StringRegValue < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x21,
      (int)"onecore\\base\\appmodel\\runtime\\src\\systemmetadatainternal.cpp",
      (const char *)(unsigned int)StringRegValue);
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(
      &P,
      v17,
      v18);
    return v16;
  }
  v19 = P;
  v20 = -1LL;
  do
    ++v20;
  while ( *((_WORD *)P + v20) );
  v21 = v20 + 1;
  if ( !a3 || (v22 = v8, v21 > v8) )
  {
    if ( v21 > 0xFFFFFFFF )
      LODWORD(v21) = -1;
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(
      &P,
      v15,
      P);
    v28 = 122;
    *(_DWORD *)a2 = v12 + v21 + 10;
    return v28;
  }
  v23 = 2147483646LL;
  if ( v8 - 1 > 0x7FFFFFFE )
  {
    v28 = -2147024809;
    if ( (_DWORD)v8 )
      *(_WORD *)a3 = 0;
    goto LABEL_39;
  }
  v24 = a3;
  v25 = (_BYTE *)P - (_BYTE *)a3;
  do
  {
    if ( !v23 )
      break;
    v26 = *(_WORD *)((char *)v24 + v25);
    if ( !v26 )
      break;
    *(_WORD *)v24 = v26;
    --v23;
    v24 = (unsigned int *)((char *)v24 + 2);
    --v22;
  }
  while ( v22 );
  v27 = (unsigned int *)((char *)v24 - 2);
  v28 = -2147024774;
  if ( v22 )
  {
    v27 = v24;
    v28 = 0;
  }
  *(_WORD *)v27 = 0;
  if ( !v22 )
  {
LABEL_39:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2A,
      (int)"onecore\\base\\appmodel\\runtime\\src\\systemmetadatainternal.cpp",
      (const char *)v28);
    Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(
      &P,
      v31,
      v32);
    return v28;
  }
  if ( v19 )
    RtlFreeHeap(ReservedForLocalUse::heap, 0, v19);
  v29 = v21 + v12 + 10;
  if ( *(_DWORD *)a2 >= v29 )
  {
    v30 = (char *)a3 + 2 * (unsigned int)v21;
    *(_OWORD *)(v30 - 2) = *(_OWORD *)L"\\Packages\\";
    *(_DWORD *)(v30 + 14) = *(_DWORD *)L"s\\";
    memcpy_0(v30 + 18, lpString1, 2 * v12 + 2);
    result = 0;
    *(_DWORD *)a2 = v29;
  }
  else
  {
    *(_DWORD *)a2 = v29;
    return 122;
  }
  return result;
}
