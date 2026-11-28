/*
 * XREFs of ?GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x180010E60
 * Callers:
 *     ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z @ 0x1800116FC (-_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z.c)
 *     AddDependencyToProcessPackageGraph @ 0x1800B5B60 (AddDependencyToProcessPackageGraph.c)
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x1801334BC (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 * Callees:
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x180012740 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     ?EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z @ 0x180012898 (-EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::PackageFamily_NoThrow::GetByPackageFamilyName(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        const unsigned __int16 *a2,
        __int64 *a3)
{
  __int64 v5; // rcx
  _BYTE *v6; // rdi
  const wchar_t *v7; // rsi
  __int64 v8; // r8
  __int64 v9; // r14
  __int64 v10; // r15
  const wchar_t *v11; // rdx
  __int64 v12; // rax
  unsigned __int64 v13; // rbx
  __int64 v14; // r8
  __int64 v15; // rdx
  _WORD *v16; // rax
  unsigned int v17; // ebx
  __int64 v18; // rax
  _WORD *v19; // rdx
  __int64 i; // rcx
  _WORD *v21; // rax
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rcx
  int v25; // eax
  __int64 v26; // rcx
  _BYTE *v27; // rcx
  _BYTE *v29; // rax
  __int64 v30; // rdx
  _BYTE *v31; // rcx
  wchar_t *v32; // rax
  __int64 v33; // r8
  wchar_t v34; // cx
  unsigned __int64 v35; // r9
  __int64 v36; // rdx
  int v37[2]; // [rsp+20h] [rbp-E0h] BYREF
  int *v38; // [rsp+28h] [rbp-D8h]
  __int64 v39; // [rsp+30h] [rbp-D0h] BYREF
  char v40; // [rsp+38h] [rbp-C8h]
  struct StateRepository::Cache::Manager_NoThrow *v41; // [rsp+40h] [rbp-C0h]
  _BYTE *v42; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v43[512]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v44; // [rsp+258h] [rbp+158h]
  __int64 v45; // [rsp+260h] [rbp+160h]
  void *Src; // [rsp+268h] [rbp+168h]
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v41 = a1;
  *a3 = 0LL;
  memset_0(&v42, 0, 0x208uLL);
  v5 = 256LL;
  v44 = 0LL;
  v6 = v43;
  v45 = 256LL;
  v7 = L"PackageFamily\\Index\\PackageFamilyName\\";
  Src = v43;
  v8 = 0LL;
  v9 = 0LL;
  v10 = 0LL;
  v11 = L"PackageFamily\\Index\\PackageFamilyName\\";
  do
  {
    if ( (unsigned __int64)++v9 >= 0x7FFFFFFF )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x135,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        (const char *)0x80070057LL,
        v37[0]);
      v17 = -2147024809;
      goto LABEL_55;
    }
    v12 = v10 + 1;
    if ( *v11 != 94 )
      v12 = v10;
    ++v11;
    v10 = v12;
  }
  while ( *v11 );
  v13 = v12 + v9 + 1;
  if ( v13 <= 0x100 )
    goto LABEL_7;
  v29 = (_BYTE *)SRCache_AllocStringBuffer((unsigned int)v13, v11, 0LL, 94LL);
  v6 = v29;
  if ( !v29 )
  {
    v17 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x193,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)0x8007000ELL,
      v37[0]);
    v30 = 310LL;
    goto LABEL_39;
  }
  memcpy_0(v29, Src, 2 * v45);
  v31 = v42;
  v42 = v6;
  if ( v31 )
  {
    SRCache_Free(v31);
    v6 = v42;
  }
  v8 = v44;
  v5 = v13;
  Src = v6;
  v45 = v13;
LABEL_7:
  if ( !v10 )
  {
    v14 = 2147483646LL;
    if ( (unsigned __int64)(v5 - 1) > 0x7FFFFFFE )
    {
      v17 = -2147024809;
    }
    else
    {
      v15 = v5;
      v16 = v6;
      do
      {
        if ( !*v16 )
          break;
        ++v16;
        --v15;
      }
      while ( v15 );
      v17 = v15 == 0 ? 0x80070057 : 0;
      if ( v15 )
        v18 = v5 - v15;
      else
        v18 = 0LL;
      if ( v15 )
      {
        v19 = &v6[2 * v18];
        for ( i = v5 - v18; i; --i )
        {
          if ( !v14 )
            break;
          if ( !*v7 )
            break;
          *v19++ = *v7++;
          --v14;
        }
        v21 = v19 - 1;
        if ( i )
          v21 = v19;
        *v21 = 0;
        v17 = i == 0 ? 0x8007007A : 0;
        if ( i )
          goto LABEL_22;
      }
    }
    v30 = 313LL;
LABEL_39:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)v17,
      v37[0]);
LABEL_55:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB0,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageFamily.hpp",
      (const char *)v17,
      v37[0]);
    goto LABEL_32;
  }
  v32 = (wchar_t *)&v6[2 * v8];
  if ( v9 )
  {
    v33 = v9;
    do
    {
      v34 = *v7;
      if ( *v7 == 94 )
      {
        *v32++ = 94;
        v34 = *v7;
      }
      *v32 = v34;
      ++v7;
      ++v32;
      --v33;
    }
    while ( v33 );
  }
  *v32 = 0;
LABEL_22:
  v44 += v9;
  v22 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v42, a2);
  v17 = v22;
  if ( v22 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB1,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageFamily.hpp",
      (const char *)(unsigned int)v22,
      v37[0]);
    goto LABEL_32;
  }
  *(_QWORD *)v37 = 0LL;
  v38 = v37;
  v23 = *(_QWORD *)v41;
  v39 = 0LL;
  v40 = 1;
  v17 = SRCacheContext_Open(v23, Src, 0LL, &v39);
  if ( v40 )
  {
    v24 = *(_QWORD *)v38;
    *(_QWORD *)v38 = v39;
    if ( v24 )
      SRCacheContext_Close(v24);
  }
  if ( (v17 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18B,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)v17,
      v37[0]);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xF1,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageFamily.hpp",
      (const char *)v17,
      v37[0]);
    v35 = v17;
    v36 = 181LL;
  }
  else
  {
    if ( !*(_QWORD *)v37
      || (v25 = StateRepository::Cache::Context_NoThrow::EnumerateData(
                  (StateRepository::Cache::Context_NoThrow *)v37,
                  0,
                  a3),
          v17 = v25,
          v25 >= 0) )
    {
      v17 = 0;
      goto LABEL_30;
    }
    v35 = (unsigned int)v25;
    v36 = 184LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v36,
    (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageFamily.hpp",
    (const char *)v35,
    v37[0]);
LABEL_30:
  v26 = *(_QWORD *)v37;
  *(_QWORD *)v37 = 0LL;
  if ( v26 )
    SRCacheContext_Close(v26);
LABEL_32:
  v27 = v42;
  v42 = 0LL;
  if ( v27 )
    SRCache_Free(v27);
  return v17;
}
