/*
 * XREFs of ?ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z @ 0x1800101CC
 * Callers:
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x18001098C (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 *     ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z @ 0x1800116FC (-_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z.c)
 *     AddDependencyToProcessPackageGraph @ 0x1800B5B60 (AddDependencyToProcessPackageGraph.c)
 *     ?CheckIfExtensionExistsForUser@@YAJAEAVManager_NoThrow@Cache@StateRepository@@_JPEAXAEA_N@Z @ 0x1801211B8 (-CheckIfExtensionExistsForUser@@YAJAEAVManager_NoThrow@Cache@StateRepository@@_JPEAXAEA_N@Z.c)
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x1801334BC (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 * Callees:
 *     ?OpenIndex@PackageUser_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@PEBGAEAVContext_NoThrow@34@AEA_N@Z @ 0x1800104E4 (-OpenIndex@PackageUser_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@PEBGAEAVC.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x180012740 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z @ 0x18007341C (-EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::PackageUser_NoThrow::ExistsByUserAndPackage(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        bool *a4)
{
  __int64 v6; // rcx
  _BYTE *v7; // rdi
  const wchar_t *v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // r15
  __int64 v11; // r14
  const wchar_t *v12; // r8
  __int64 v13; // rax
  unsigned __int64 v14; // rbx
  __int64 v15; // r8
  __int64 v16; // rdx
  _WORD *v17; // rax
  unsigned int v18; // ebx
  __int64 v19; // rax
  _WORD *v20; // rdx
  __int64 i; // rcx
  _WORD *v22; // rax
  bool v23; // r8
  int v24; // eax
  int v25; // eax
  int IsEmpty; // eax
  __int64 v27; // rcx
  _BYTE *v28; // rcx
  __int64 v30; // rdx
  _BYTE *v31; // rax
  __int64 v32; // rdx
  _BYTE *v33; // rcx
  wchar_t *v34; // rax
  __int64 v35; // rdx
  wchar_t v36; // cx
  __int64 v37; // rdx
  unsigned __int64 v38; // r9
  __int64 v39; // rdx
  bool v40[4]; // [rsp+20h] [rbp-E0h] BYREF
  struct StateRepository::Cache::Manager_NoThrow *v41; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v42; // [rsp+30h] [rbp-D0h] BYREF
  bool *v43; // [rsp+38h] [rbp-C8h]
  _BYTE *v44; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v45[512]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v46; // [rsp+248h] [rbp+148h]
  __int64 v47; // [rsp+250h] [rbp+150h]
  void *Src; // [rsp+258h] [rbp+158h]
  wchar_t Buffer[20]; // [rsp+260h] [rbp+160h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  v43 = a4;
  v41 = a1;
  *a4 = 0;
  if ( !a2 )
  {
    v30 = 116LL;
LABEL_41:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageUser.hpp",
      (const char *)0x80070057LL,
      *(int *)v40);
    return 2147942487LL;
  }
  if ( !a3 )
  {
    v30 = 117LL;
    goto LABEL_41;
  }
  memset_0(&v44, 0, 0x208uLL);
  v6 = 256LL;
  v46 = 0LL;
  v7 = v45;
  v47 = 256LL;
  v8 = L"PackageUser\\Index\\UserAndPackage\\";
  Src = v45;
  v9 = 0LL;
  v10 = 0LL;
  v11 = 0LL;
  v12 = L"PackageUser\\Index\\UserAndPackage\\";
  do
  {
    if ( (unsigned __int64)++v10 >= 0x7FFFFFFF )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x135,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        (const char *)0x80070057LL,
        *(int *)v40);
      v18 = -2147024809;
      goto LABEL_67;
    }
    v13 = v11 + 1;
    if ( *v12 != 94 )
      v13 = v11;
    ++v12;
    v11 = v13;
  }
  while ( *v12 );
  v14 = v13 + v10 + 1;
  if ( v14 <= 0x100 )
    goto LABEL_9;
  v31 = (_BYTE *)SRCache_AllocStringBuffer((unsigned int)v14, 0LL, v12, 94LL);
  v7 = v31;
  if ( !v31 )
  {
    v18 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x193,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)0x8007000ELL,
      *(int *)v40);
    v32 = 310LL;
    goto LABEL_46;
  }
  memcpy_0(v31, Src, 2 * v47);
  v33 = v44;
  v44 = v7;
  if ( v33 )
  {
    SRCache_Free(v33);
    v7 = v44;
  }
  v9 = v46;
  v6 = v14;
  Src = v7;
  v47 = v14;
LABEL_9:
  if ( !v11 )
  {
    v15 = 2147483646LL;
    if ( (unsigned __int64)(v6 - 1) > 0x7FFFFFFE )
    {
      v18 = -2147024809;
    }
    else
    {
      v16 = v6;
      v17 = v7;
      do
      {
        if ( !*v17 )
          break;
        ++v17;
        --v16;
      }
      while ( v16 );
      v18 = v16 == 0 ? 0x80070057 : 0;
      if ( v16 )
        v19 = v6 - v16;
      else
        v19 = 0LL;
      if ( v16 )
      {
        v20 = &v7[2 * v19];
        for ( i = v6 - v19; i; --i )
        {
          if ( !v15 )
            break;
          if ( !*v8 )
            break;
          *v20++ = *v8++;
          --v15;
        }
        v22 = v20 - 1;
        if ( i )
          v22 = v20;
        *v22 = 0;
        v18 = i == 0 ? 0x8007007A : 0;
        if ( i )
          goto LABEL_24;
      }
    }
    v32 = 313LL;
LABEL_46:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v32,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)v18,
      *(int *)v40);
LABEL_67:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x78,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageUser.hpp",
      (const char *)v18,
      *(int *)v40);
    goto LABEL_36;
  }
  v34 = (wchar_t *)&v7[2 * v9];
  if ( v10 )
  {
    v35 = v10;
    do
    {
      v36 = *v8;
      if ( *v8 == 94 )
      {
        *v34++ = 94;
        v36 = *v8;
      }
      *v34 = v36;
      ++v8;
      ++v34;
      --v35;
    }
    while ( v35 );
  }
  *v34 = 0;
LABEL_24:
  v46 += v10;
  if ( _ui64tow_s(a2, Buffer, 0x11uLL, 16) )
  {
    v18 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x166,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)0x8000FFFFLL,
      *(int *)v40);
    goto LABEL_58;
  }
  v18 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v44, Buffer);
  if ( (v18 & 0x80000000) != 0 )
  {
LABEL_58:
    v37 = 121LL;
LABEL_62:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v37,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageUser.hpp",
      (const char *)v18,
      *(int *)v40);
    goto LABEL_36;
  }
  v24 = StateRepository::Cache::Key_NoThrow::EnsureCapacity((StateRepository::Cache::Key_NoThrow *)&v44, v46 + 2, v23);
  v18 = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16D,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)(unsigned int)v24,
      *(int *)v40);
    v37 = 122LL;
    goto LABEL_62;
  }
  *(_DWORD *)((char *)Src + 2 * v46++) = 94;
  if ( _ui64tow_s(a3, Buffer, 0x11uLL, 16) )
  {
    v18 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x166,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)0x8000FFFFLL,
      *(int *)v40);
    goto LABEL_61;
  }
  v18 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v44, Buffer);
  if ( (v18 & 0x80000000) != 0 )
  {
LABEL_61:
    v37 = 123LL;
    goto LABEL_62;
  }
  v42 = 0LL;
  v40[0] = 0;
  v25 = StateRepository::Cache::Entity::PackageUser_NoThrow::OpenIndex(
          v41,
          (const unsigned __int16 *)Src,
          (struct StateRepository::Cache::Context_NoThrow *)&v42,
          v40);
  v18 = v25;
  if ( v25 < 0 )
  {
    v38 = (unsigned int)v25;
    v39 = 127LL;
  }
  else
  {
    if ( !v40[0] )
    {
LABEL_33:
      v18 = 0;
      goto LABEL_34;
    }
    LODWORD(v41) = 0;
    IsEmpty = SRCacheContext_IsEmpty(v42, &v41);
    v18 = IsEmpty;
    if ( IsEmpty >= 0 )
    {
      *v43 = (_DWORD)v41 == 0;
      goto LABEL_33;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B7,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)IsEmpty,
      *(int *)v40);
    v38 = v18;
    v39 = 131LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v39,
    (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageUser.hpp",
    (const char *)v38,
    *(int *)v40);
LABEL_34:
  v27 = v42;
  v42 = 0LL;
  if ( v27 )
    SRCacheContext_Close(v27);
LABEL_36:
  v28 = v44;
  v44 = 0LL;
  if ( v28 )
    SRCache_Free(v28);
  return v18;
}
