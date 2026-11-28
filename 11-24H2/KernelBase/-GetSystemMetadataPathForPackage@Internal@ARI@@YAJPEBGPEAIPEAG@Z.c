/*
 * XREFs of ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180025160
 * Callers:
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x180024964 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z.c)
 * Callees:
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x180025ED0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     RegCloseKey @ 0x18004C5F0 (RegCloseKey.c)
 *     RegQueryValueExW @ 0x18004D780 (RegQueryValueExW.c)
 *     ?GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEAPEBG_KPEBGKPEAVRegistryKey@2@@Z @ 0x18004DE70 (-GetRegKeyContainingValue@StateSeparation@Common@@SAJAEBUStateSeparationRedirectionMapping@2@PEA.c)
 *     ?CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z @ 0x18004E4C0 (-CommonHeapReAllocDefault@@YAJPEAX_K1PEAPEAX@Z.c)
 *     ?SetCapacity@StringBuffer@Common@@QEAAJK@Z @ 0x18004E540 (-SetCapacity@StringBuffer@Common@@QEAAJK@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x18007DCB0 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AEFF4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$AutoArray@G$1??$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ @ 0x1800B3AE0 (--1-$AutoArray@G$1--$AutoArrayDeallocate@G@Common@@YAXPEAG@Z@Common@@QEAA@XZ.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

signed int __fastcall ARI::Internal::GetSystemMetadataPathForPackage(
        ARI::Internal *this,
        unsigned __int16 *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  __int64 v7; // rdx
  unsigned __int64 v8; // r8
  __int64 v9; // rdx
  ARI::Internal *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r13
  int RegKeyContainingValue; // r14d
  BYTE *v14; // rdi
  unsigned int v15; // r15d
  unsigned int v16; // eax
  unsigned int v17; // r12d
  __int64 v18; // rsi
  LSTATUS v19; // eax
  DWORD v20; // ecx
  bool v21; // zf
  int v22; // eax
  unsigned int v23; // r15d
  __int64 v24; // r15
  __int64 v25; // rsi
  unsigned int *v26; // r10
  unsigned __int64 v27; // rsi
  int v28; // r13d
  __int64 v29; // rcx
  int v30; // r12d
  __int64 v31; // r8
  signed __int64 v32; // r9
  unsigned int *v33; // rdx
  __int16 v34; // ax
  unsigned int *v35; // rax
  unsigned __int16 *v36; // rdi
  unsigned int v37; // ebx
  void *v38; // rdx
  char *v39; // rcx
  signed int result; // eax
  __int64 v41; // r9
  __int64 v42; // rdx
  HKEY v43; // rcx
  int v44; // eax
  int lpData; // [rsp+20h] [rbp-E0h]
  int lpDataa; // [rsp+20h] [rbp-E0h]
  DWORD cbData; // [rsp+30h] [rbp-D0h] BYREF
  BYTE *v48; // [rsp+38h] [rbp-C8h] BYREF
  HKEY hKey; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v50; // [rsp+48h] [rbp-B8h] BYREF
  LPBYTE v51[2]; // [rsp+50h] [rbp-B0h] BYREF
  int v52; // [rsp+60h] [rbp-A0h]
  __int64 v53; // [rsp+68h] [rbp-98h]
  unsigned int *v54; // [rsp+70h] [rbp-90h]
  unsigned __int16 *v55; // [rsp+78h] [rbp-88h]
  void *Src; // [rsp+80h] [rbp-80h]
  _BYTE v57[240]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1C8h] [rbp+C8h]

  v54 = a3;
  v55 = a2;
  Src = this;
  if ( !this )
    return 87;
  memset_0(v57, 0, sizeof(v57));
  cbData = 240;
  if ( (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
                       this,
                       v7,
                       &cbData,
                       v57) )
    return 87;
  if ( !a2 )
    return 87;
  v9 = *(unsigned int *)a2;
  v53 = v9;
  if ( (_DWORD)v9 )
  {
    if ( !a3 )
      return 87;
  }
  v10 = this;
  v11 = 128LL;
  do
  {
    if ( !*(_WORD *)v10 )
      break;
    v10 = (ARI::Internal *)((char *)v10 + 2);
    --v11;
  }
  while ( v11 );
  if ( !v11 )
  {
    result = RtlNtStatusToDosErrorNoTeb(-1073741811);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
    return result;
  }
  v12 = 128 - v11;
  v48 = (BYTE *)(128 - v11);
  if ( (_DWORD)v9 && !a3 )
    return 87;
  v50 = 0LL;
  hKey = 0LL;
  RegKeyContainingValue = Common::StateSeparation::GetRegKeyContainingValue(
                            (const struct Common::StateSeparationRedirectionMapping *)&Common::StateSeparation::AppxRoot,
                            (const unsigned __int16 **)&v50,
                            v8,
                            L"PackageRepositoryRoot",
                            0x20119u,
                            (struct Common::RegistryKey *)&hKey);
  if ( RegKeyContainingValue < 0 )
  {
    v43 = hKey;
    if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      goto LABEL_87;
    goto LABEL_93;
  }
  *(_OWORD *)v51 = 0LL;
  v14 = 0LL;
LABEL_12:
  v52 = 0;
  v15 = 0;
  while ( 1 )
  {
    v48 = (BYTE *)v12;
    if ( v14 )
    {
      v16 = 0;
      if ( v15 )
        v16 = v15 - 1;
      v17 = v16 + 1;
    }
    else
    {
      v17 = 0;
    }
    cbData = 2 * v17;
    LODWORD(v18) = 0;
    v19 = RegQueryValueExW(hKey, L"PackageRepositoryRoot", 0LL, 0LL, v14, &cbData);
    RegKeyContainingValue = v19;
    if ( !v19 || v19 == 234 )
    {
      if ( (cbData & 1) != 0 )
      {
        RegKeyContainingValue = -2147024883;
LABEL_50:
        v24 = v12;
        if ( RegKeyContainingValue < 0 )
          goto LABEL_84;
        v48 = v14;
        if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
          RegCloseKey(hKey);
        v25 = -1LL;
        do
          ++v25;
        while ( *(_WORD *)&v14[2 * v25] );
        v26 = v54;
        v27 = v25 + 1;
        if ( !v54 || (v28 = v53, v29 = (unsigned int)v53, v27 > (unsigned int)v53) )
        {
          if ( v27 > 0xFFFFFFFF )
            LODWORD(v27) = -1;
          v28 = v27;
          if ( v14 )
            RtlFreeHeap(ReservedForLocalUse::heap, 0, v14);
          RegKeyContainingValue = 122;
          v30 = v24;
          goto LABEL_77;
        }
        v30 = v24;
        if ( (unsigned __int64)(unsigned int)v53 - 1 > 0x7FFFFFFE )
        {
          RegKeyContainingValue = -2147024809;
          if ( (_DWORD)v53 )
            *(_WORD *)v54 = 0;
        }
        else
        {
          v31 = 2147483646LL - (unsigned int)v53;
          v32 = v14 - (BYTE *)v54;
          v33 = v54;
          do
          {
            if ( !(v31 + v29) )
              break;
            v34 = *(_WORD *)((char *)v33 + v32);
            if ( !v34 )
              break;
            *(_WORD *)v33 = v34;
            v33 = (unsigned int *)((char *)v33 + 2);
            --v29;
          }
          while ( v29 );
          v35 = (unsigned int *)((char *)v33 - 2);
          RegKeyContainingValue = -2147024774;
          if ( v29 )
          {
            v35 = v33;
            RegKeyContainingValue = 0;
          }
          *(_WORD *)v35 = 0;
          if ( v29 )
          {
            if ( v14 )
            {
              RtlFreeHeap(ReservedForLocalUse::heap, 0, v14);
              v26 = v54;
            }
            v36 = v55;
            v37 = v24 + v27 + 10;
            if ( *(_DWORD *)v55 < v37 )
            {
              *(_DWORD *)v55 = v37;
              return 122;
            }
            else
            {
              v38 = Src;
              v39 = (char *)v26 + 2 * (unsigned int)v27;
              *(_OWORD *)(v39 - 2) = *(_OWORD *)L"\\Packages\\";
              *(_DWORD *)(v39 + 14) = *(_DWORD *)L"s\\";
              memcpy_0(v39 + 18, v38, 2 * v24 + 2);
              result = 0;
              *(_DWORD *)v36 = v37;
            }
            return result;
          }
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2A,
          (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\systemmetadatainternal.cpp",
          (const char *)(unsigned int)RegKeyContainingValue,
          lpData);
        Common::AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>::~AutoArray<unsigned short,&void Common::AutoArrayDeallocate<unsigned short>(unsigned short *)>(&v48);
        goto LABEL_94;
      }
      v20 = cbData >> 1;
      if ( cbData >> 1 )
      {
        if ( !v19 && v14 )
        {
          v18 = v20 - 1;
          if ( !*(_WORD *)&v14[2 * v18] )
            goto LABEL_26;
          if ( v20 + 1 <= v17 )
          {
            *(_WORD *)&v14[2 * v20] = 0;
            LODWORD(v18) = v20;
            goto LABEL_26;
          }
          ++v20;
          RegKeyContainingValue = 234;
        }
        else
        {
          --v20;
        }
      }
      LODWORD(v18) = v20;
      v21 = RegKeyContainingValue == 0;
      if ( RegKeyContainingValue <= 0 )
        goto LABEL_27;
      RegKeyContainingValue = (unsigned __int16)RegKeyContainingValue;
LABEL_25:
      RegKeyContainingValue |= 0x80070000;
LABEL_26:
      v21 = RegKeyContainingValue == 0;
LABEL_27:
      if ( !v21 )
        goto LABEL_28;
      if ( (unsigned int)v18 > v17 )
        goto LABEL_34;
      if ( v15 )
        v23 = v15 - 1;
      else
        v23 = 0;
      if ( (unsigned int)v18 > v23 )
      {
        v44 = Common::StringBuffer::SetCapacity((Common::StringBuffer *)v51, v18);
        RegKeyContainingValue = v44;
        if ( v44 < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x235,
            (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
            (const char *)(unsigned int)v44,
            lpData);
          v14 = v51[1];
LABEL_49:
          v12 = (__int64)v48;
          goto LABEL_50;
        }
        v14 = v51[1];
      }
      if ( (_DWORD)v18 )
        *(_WORD *)&v14[2 * (unsigned int)v18] = 0;
      RegKeyContainingValue = 0;
      goto LABEL_49;
    }
    if ( v19 > 0 )
    {
      RegKeyContainingValue = (unsigned __int16)v19;
      goto LABEL_25;
    }
LABEL_28:
    if ( RegKeyContainingValue != -2147024662 )
      goto LABEL_49;
LABEL_34:
    if ( (unsigned int)v18 > 0x3FFFFFFF )
      break;
    if ( !(_DWORD)v18 )
    {
      if ( v14 )
      {
        Common::GlobalHeap::Free(v14);
        v14 = 0LL;
        v51[1] = 0LL;
        LODWORD(v51[0]) = 0;
      }
      goto LABEL_12;
    }
    if ( (_DWORD)v18 + 1 != v15 )
    {
      v50 = 0LL;
      v22 = CommonHeapReAllocDefault(v14, 2LL * v15, 2LL * (unsigned int)(v18 + 1), (void **)&v50);
      RegKeyContainingValue = v22;
      if ( v22 < 0 )
      {
        v41 = (unsigned int)v22;
        v42 = 499LL;
        goto LABEL_83;
      }
      v14 = (BYTE *)v50;
      v15 = v18 + 1;
      v51[1] = (LPBYTE)v50;
      v52 = v18 + 1;
      if ( LODWORD(v51[0]) > (unsigned int)v18 )
      {
        LODWORD(v51[0]) = v18;
        v50[(unsigned int)v18] = 0;
      }
      else if ( LODWORD(v51[0]) < (unsigned int)v18 && !LODWORD(v51[0]) )
      {
        *v50 = 0;
      }
    }
  }
  RegKeyContainingValue = -2147023613;
  v42 = 466LL;
  v41 = 2147943683LL;
LABEL_83:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v42,
    (unsigned int)"onecore\\base\\appmodel\\common\\widestring.cpp",
    (const char *)v41,
    lpData);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2D8,
    (unsigned int)"onecore\\base\\appmodel\\common\\registrykey.cpp",
    (const char *)(unsigned int)RegKeyContainingValue,
    lpDataa);
LABEL_84:
  if ( v14 )
    Common::GlobalHeap::Free(v14);
  v43 = hKey;
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
LABEL_87:
    RegCloseKey(v43);
LABEL_93:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x21,
    (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\systemmetadatainternal.cpp",
    (const char *)(unsigned int)RegKeyContainingValue,
    lpData);
  Common::GlobalHeap::Free(0LL);
  v30 = (int)v48;
  v28 = v53;
LABEL_94:
  if ( RegKeyContainingValue == 122 )
LABEL_77:
    *(_DWORD *)v55 = v30 + v28 + 10;
  return RegKeyContainingValue;
}
