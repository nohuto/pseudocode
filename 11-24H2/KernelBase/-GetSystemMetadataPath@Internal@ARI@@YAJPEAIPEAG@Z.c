/*
 * XREFs of ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x18004D9C0
 * Callers:
 *     GetSystemMetadataPathForPackage @ 0x180024F30 (GetSystemMetadataPathForPackage.c)
 *     ?GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x1800289B0 (-GetSystemMetadataPathForPackageFamily@Internal@ARI@@YAJPEBGPEAIPEAG@Z.c)
 *     GetSystemMetadataPath @ 0x1801507E0 (GetSystemMetadataPath.c)
 * Callees:
 *     RegCloseKey @ 0x18004C5F0 (RegCloseKey.c)
 *     RegQueryValueExW @ 0x18004D780 (RegQueryValueExW.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x18004DE70 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     ?CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z @ 0x18004E4C0 (-CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18004E540 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCB0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$AutoArray@G$1??$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ @ 0x1800B3AE0 (--1-$AutoArray@G$1--$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ.c)
 */

__int64 __fastcall ARI::Internal::GetSystemMetadataPath(ARI::Internal *this, unsigned int *a2, unsigned __int16 *a3)
{
  unsigned int *v3; // r15
  int RegKeyContainingValue; // esi
  unsigned int v6; // eax
  BYTE *v7; // rbx
  int v8; // eax
  unsigned int v9; // r12d
  __int64 v10; // r14
  LSTATUS Value; // eax
  unsigned int v12; // ecx
  bool v13; // zf
  int v14; // eax
  unsigned int v15; // eax
  __int64 v16; // rax
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // r8
  signed __int64 v20; // r9
  __int16 v21; // cx
  unsigned int *v22; // rcx
  unsigned int v23; // esi
  __int64 v25; // r9
  __int64 v26; // rdx
  HKEY v27; // rcx
  int v28; // eax
  int lpData; // [rsp+20h] [rbp-50h]
  int lpDataa; // [rsp+20h] [rbp-50h]
  LPBYTE v31[2]; // [rsp+30h] [rbp-40h] BYREF
  unsigned int v32; // [rsp+40h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  BYTE *cbData; // [rsp+90h] [rbp+20h] BYREF
  HKEY hKey; // [rsp+A0h] [rbp+30h] BYREF
  void *v36; // [rsp+A8h] [rbp+38h] BYREF

  v3 = a2;
  if ( !this || *(_DWORD *)this && !a2 )
    return 87LL;
  cbData = 0LL;
  hKey = 0LL;
  RegKeyContainingValue = Common::StateSeparation::GetRegKeyContainingValue(
                            (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppxRoot,
                            (const unsigned __int16 **)&cbData,
                            (unsigned __int64)a3,
                            L"PackageRepositoryRoot",
                            0x20119u,
                            (struct Common::RegistryKey *)&hKey);
  if ( RegKeyContainingValue < 0 )
  {
    v27 = hKey;
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      goto LABEL_72;
    goto LABEL_78;
  }
  v6 = 0;
  *(_OWORD *)v31 = 0LL;
  v7 = 0LL;
LABEL_5:
  v32 = 0;
  while ( 1 )
  {
    if ( v7 )
    {
      v8 = v6 ? v6 - 1 : 0;
      v9 = v8 + 1;
    }
    else
    {
      v9 = 0;
    }
    LODWORD(cbData) = 2 * v9;
    LODWORD(v10) = 0;
    Value = RegQueryValueExW(hKey, L"PackageRepositoryRoot", 0LL, 0LL, v7, (LPDWORD)&cbData);
    RegKeyContainingValue = Value;
    if ( !Value || Value == 234 )
      break;
    if ( Value > 0 )
    {
      RegKeyContainingValue = (unsigned __int16)Value;
LABEL_20:
      RegKeyContainingValue |= 0x80070000;
      goto LABEL_21;
    }
LABEL_23:
    if ( RegKeyContainingValue != -2147024662 )
      goto LABEL_43;
LABEL_29:
    if ( (unsigned int)v10 > 0x3FFFFFFF )
    {
      RegKeyContainingValue = -2147023613;
      v26 = 466LL;
      v25 = 2147943683LL;
LABEL_68:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v26,
        (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
        (const char *)v25,
        lpData);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2D8,
        (unsigned int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
        (const char *)(unsigned int)RegKeyContainingValue,
        lpDataa);
LABEL_69:
      if ( v7 )
        Common::GlobalHeap::Free(v7);
      v27 = hKey;
      if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
LABEL_72:
        RegCloseKey(v27);
LABEL_78:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x21,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\systemmetadatainternal.cpp",
        (const char *)(unsigned int)RegKeyContainingValue,
        lpData);
      Common::GlobalHeap::Free(0LL);
      return (unsigned int)RegKeyContainingValue;
    }
    if ( !(_DWORD)v10 )
    {
      if ( v7 )
      {
        Common::GlobalHeap::Free(v7);
        v7 = 0LL;
        LODWORD(v31[0]) = 0;
        v31[1] = 0LL;
      }
      v6 = 0;
      goto LABEL_5;
    }
    v6 = v32;
    if ( (_DWORD)v10 + 1 != v32 )
    {
      v36 = 0LL;
      v14 = CommonHeapReAllocDefault(v7, 2LL * v32, 2LL * (unsigned int)(v10 + 1), &v36);
      RegKeyContainingValue = v14;
      if ( v14 < 0 )
      {
        v25 = (unsigned int)v14;
        v26 = 499LL;
        goto LABEL_68;
      }
      v7 = (BYTE *)v36;
      v6 = v10 + 1;
      v32 = v10 + 1;
      v31[1] = (LPBYTE)v36;
      if ( LODWORD(v31[0]) > (unsigned int)v10 )
      {
        LODWORD(v31[0]) = v10;
        *((_WORD *)v36 + (unsigned int)v10) = 0;
        v6 = v32;
      }
      else if ( LODWORD(v31[0]) < (unsigned int)v10 && !LODWORD(v31[0]) )
      {
        *(_WORD *)v36 = 0;
      }
    }
  }
  if ( ((unsigned __int8)cbData & 1) != 0 )
  {
    RegKeyContainingValue = -2147024883;
    goto LABEL_43;
  }
  v12 = (unsigned int)cbData >> 1;
  if ( !((unsigned int)cbData >> 1) )
  {
LABEL_18:
    LODWORD(v10) = v12;
    v13 = RegKeyContainingValue == 0;
    if ( RegKeyContainingValue <= 0 )
      goto LABEL_22;
    RegKeyContainingValue = (unsigned __int16)RegKeyContainingValue;
    goto LABEL_20;
  }
  if ( Value || !v7 )
  {
    --v12;
    goto LABEL_18;
  }
  v10 = v12 - 1;
  if ( *(_WORD *)&v7[2 * v10] )
  {
    if ( v12 + 1 > v9 )
    {
      ++v12;
      RegKeyContainingValue = 234;
      goto LABEL_18;
    }
    *(_WORD *)&v7[2 * v12] = 0;
    LODWORD(v10) = v12;
  }
LABEL_21:
  v13 = RegKeyContainingValue == 0;
LABEL_22:
  if ( !v13 )
    goto LABEL_23;
  if ( (unsigned int)v10 > v9 )
    goto LABEL_29;
  if ( v32 )
    v15 = v32 - 1;
  else
    v15 = 0;
  if ( (unsigned int)v10 > v15 )
  {
    v28 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)v31, v10);
    RegKeyContainingValue = v28;
    if ( v28 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x235,
        (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
        (const char *)(unsigned int)v28,
        lpData);
      v7 = v31[1];
      goto LABEL_43;
    }
    v7 = v31[1];
  }
  if ( (_DWORD)v10 )
    *(_WORD *)&v7[2 * (unsigned int)v10] = 0;
  RegKeyContainingValue = 0;
LABEL_43:
  if ( RegKeyContainingValue < 0 )
    goto LABEL_69;
  cbData = v7;
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  v16 = -1LL;
  do
    ++v16;
  while ( *(_WORD *)&v7[2 * v16] );
  v17 = v16 + 1;
  if ( v3 )
  {
    v18 = *(unsigned int *)this;
    if ( v17 <= v18 )
    {
      if ( v18 - 1 > 0x7FFFFFFE )
      {
        v23 = -2147024809;
        if ( *(_DWORD *)this )
          *(_WORD *)v3 = 0;
      }
      else
      {
        v19 = 2147483646 - v18;
        v20 = v7 - (BYTE *)v3;
        do
        {
          if ( !(v19 + v18) )
            break;
          v21 = *(_WORD *)((char *)v3 + v20);
          if ( !v21 )
            break;
          *(_WORD *)v3 = v21;
          v3 = (unsigned int *)((char *)v3 + 2);
          --v18;
        }
        while ( v18 );
        v22 = (unsigned int *)((char *)v3 - 2);
        v23 = -2147024774;
        if ( v18 )
        {
          v22 = v3;
          v23 = 0;
        }
        *(_WORD *)v22 = 0;
        if ( v18 )
        {
          *(_DWORD *)this = v17;
          if ( v7 )
            RtlFreeHeap(ReservedForLocalUse::heap, 0, v7);
          return 0LL;
        }
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2A,
        (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\systemmetadatainternal.cpp",
        (const char *)v23,
        lpData);
      Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(&cbData);
      return v23;
    }
  }
  if ( v17 > 0xFFFFFFFF )
    LODWORD(v17) = -1;
  *(_DWORD *)this = v17;
  if ( v7 )
    RtlFreeHeap(ReservedForLocalUse::heap, 0, v7);
  return 122LL;
}
