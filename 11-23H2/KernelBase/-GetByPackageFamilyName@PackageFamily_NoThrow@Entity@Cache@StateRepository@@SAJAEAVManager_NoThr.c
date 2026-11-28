/*
 * XREFs of ?GetByPackageFamilyName@PackageFamily_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x180013CBC
 * Callers:
 *     ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z @ 0x18002494C (-_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z.c)
 *     GetBestMatchPackageFullNameAndStatus @ 0x1800B71D0 (GetBestMatchPackageFullNameAndStatus.c)
 *     GetBestMatchPackageFullNameAndStatus_0 @ 0x1800B797C (GetBestMatchPackageFullNameAndStatus_0.c)
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x180161438 (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x180026140 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     ?EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z @ 0x18002669C (-EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::PackageFamily_NoThrow::GetByPackageFamilyName(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        const unsigned __int16 *a2,
        __int64 *a3)
{
  __int64 v5; // rdx
  _BYTE *v6; // rdi
  const wchar_t *v7; // rsi
  __int64 v8; // r14
  __int64 v9; // rbx
  const wchar_t *v10; // rcx
  __int64 v11; // rax
  unsigned __int64 v12; // r15
  __int64 v13; // r8
  __int64 v14; // rcx
  _WORD *v15; // rax
  signed int v16; // ebx
  __int64 v17; // rax
  _WORD *v18; // rcx
  __int64 i; // rdx
  _WORD *v20; // rax
  __int64 v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // rcx
  _BYTE *v24; // rcx
  _BYTE *v26; // rax
  _BYTE *v27; // rcx
  __int64 v28; // rdx
  _WORD *v29; // rcx
  __int64 v30; // r8
  __int16 v31; // ax
  __int64 v32; // rdx
  __int64 v33; // rdx
  __int64 v34; // rcx
  _BYTE *v35; // rcx
  int v36[2]; // [rsp+20h] [rbp-E0h] BYREF
  int *v37; // [rsp+28h] [rbp-D8h]
  __int64 v38; // [rsp+30h] [rbp-D0h] BYREF
  char v39; // [rsp+38h] [rbp-C8h]
  struct StateRepository::Cache::Manager_NoThrow *v40; // [rsp+40h] [rbp-C0h]
  _BYTE *v41; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v42[512]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v43; // [rsp+258h] [rbp+158h]
  __int64 v44; // [rsp+260h] [rbp+160h]
  void *Src; // [rsp+268h] [rbp+168h]
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v40 = a1;
  *a3 = 0LL;
  memset_0(&v41, 0, 0x208uLL);
  v5 = 256LL;
  v43 = 0LL;
  v6 = v42;
  v44 = 256LL;
  v7 = L"PackageFamily\\Index\\PackageFamilyName\\";
  Src = v42;
  v8 = 0LL;
  v9 = 0LL;
  v10 = L"PackageFamily\\Index\\PackageFamilyName\\";
  do
  {
    if ( (unsigned __int64)++v8 >= 0x7FFFFFFF )
    {
      v16 = -2147024809;
      v28 = 309LL;
      goto LABEL_56;
    }
    v11 = v9 + 1;
    if ( *v10 != 94 )
      v11 = v9;
    ++v10;
    v9 = v11;
  }
  while ( *v10 );
  v12 = v11 + v8 + 1;
  if ( v12 <= 0x100 )
    goto LABEL_7;
  v26 = (_BYTE *)SRCache_AllocStringBuffer((unsigned int)v12);
  v6 = v26;
  if ( !v26 )
  {
    v16 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x193,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)0x8007000ELL);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x136,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)0x8007000ELL);
    goto LABEL_57;
  }
  memcpy_0(v26, Src, 2 * v44);
  v27 = v41;
  v41 = v6;
  if ( v27 )
  {
    ((void (*)(void))SRCache_Free)();
    v6 = v41;
  }
  v5 = v12;
  Src = v6;
  v44 = v12;
LABEL_7:
  if ( !v9 )
  {
    v13 = 2147483646LL;
    if ( (unsigned __int64)(v5 - 1) > 0x7FFFFFFE )
    {
      v16 = -2147024809;
    }
    else
    {
      v14 = v5;
      v15 = v6;
      do
      {
        if ( !*v15 )
          break;
        ++v15;
        --v14;
      }
      while ( v14 );
      v16 = v14 == 0 ? 0x80070057 : 0;
      if ( v14 )
        v17 = v5 - v14;
      else
        v17 = 0LL;
      if ( v14 )
      {
        v18 = &v6[2 * v17];
        for ( i = v5 - v17; i; --i )
        {
          if ( !v13 )
            break;
          if ( !*v7 )
            break;
          *v18++ = *v7++;
          --v13;
        }
        v20 = v18 - 1;
        if ( i )
          v20 = v18;
        v16 = i == 0 ? 0x8007007A : 0;
        *v20 = 0;
      }
      if ( v16 >= 0 )
        goto LABEL_23;
    }
    v28 = 313LL;
LABEL_56:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)(unsigned int)v16);
LABEL_57:
    v32 = 176LL;
    goto LABEL_58;
  }
  v29 = &v6[2 * v43];
  if ( v8 )
  {
    v30 = v8;
    do
    {
      if ( *v7 == 94 )
        *v29++ = 94;
      v31 = *v7++;
      *v29++ = v31;
      --v30;
    }
    while ( v30 );
  }
  *v29 = 0;
LABEL_23:
  v43 += v8;
  v16 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v41, a2);
  if ( v16 >= 0 )
  {
    *(_QWORD *)v36 = 0LL;
    v37 = v36;
    v21 = *(_QWORD *)v40;
    v38 = 0LL;
    v39 = 1;
    v16 = SRCacheContext_Open(v21, Src, 0LL, &v38);
    if ( v39 )
    {
      v22 = *(_QWORD *)v37;
      *(_QWORD *)v37 = v38;
      if ( v22 )
        SRCacheContext_Close(v22);
    }
    if ( v16 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x18C,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
        (const char *)(unsigned int)v16);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xF1,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageFamily.hpp",
        (const char *)(unsigned int)v16);
      v33 = 181LL;
    }
    else
    {
      v23 = *(_QWORD *)v36;
      if ( !*(_QWORD *)v36 )
      {
LABEL_31:
        *(_QWORD *)v36 = 0LL;
        if ( v23 )
          SRCacheContext_Close(v23);
        v24 = v41;
        v41 = 0LL;
        if ( v24 )
          SRCache_Free(v24);
        return 0LL;
      }
      v16 = StateRepository::Cache::Context_NoThrow::EnumerateData(
              (StateRepository::Cache::Context_NoThrow *)v36,
              0,
              a3);
      if ( v16 >= 0 )
      {
        v23 = *(_QWORD *)v36;
        goto LABEL_31;
      }
      v33 = 184LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v33,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageFamily.hpp",
      (const char *)(unsigned int)v16);
    v34 = *(_QWORD *)v36;
    *(_QWORD *)v36 = 0LL;
    if ( v34 )
      SRCacheContext_Close(v34);
    goto LABEL_59;
  }
  v32 = 177LL;
LABEL_58:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v32,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageFamily.hpp",
    (const char *)(unsigned int)v16);
LABEL_59:
  v35 = v41;
  v41 = 0LL;
  if ( v35 )
    SRCache_Free(v35);
  return (unsigned int)v16;
}
