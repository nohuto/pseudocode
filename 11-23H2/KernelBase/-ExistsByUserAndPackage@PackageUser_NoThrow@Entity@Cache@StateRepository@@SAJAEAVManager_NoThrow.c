/*
 * XREFs of ?ExistsByUserAndPackage@PackageUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_N@Z @ 0x1800136D0
 * Callers:
 *     ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z @ 0x18002494C (-_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z.c)
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x180025000 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 *     GetBestMatchPackageFullNameAndStatus @ 0x1800B71D0 (GetBestMatchPackageFullNameAndStatus.c)
 *     GetBestMatchPackageFullNameAndStatus_0 @ 0x1800B797C (GetBestMatchPackageFullNameAndStatus_0.c)
 *     ?CheckIfExtensionExistsForUser@@YAJAEAVManager_NoThrow@Cache@StateRepository@@_JPEAXAEA_N@Z @ 0x180151290 (-CheckIfExtensionExistsForUser@@YAJAEAVManager_NoThrow@Cache@StateRepository@@_JPEAXAEA_N@Z.c)
 *     ?GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContext@@@Z @ 0x180161438 (-GetPackagedDataForFileInternal@PackagedCreateProcess@@CAJPEBGPEAX0PEAVExtendedPackagedAppContex.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OpenIndex@PackageUser_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@PEBGAEAVContext_NoThrow@34@AEA_N@Z @ 0x180013980 (-OpenIndex@PackageUser_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@PEBGAEAVC.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z @ 0x180059CF0 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z.c)
 *     ?EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z @ 0x18006C9A0 (-EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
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
  __int64 v9; // r15
  __int64 v10; // r14
  const wchar_t *v11; // rdx
  __int64 v12; // rax
  unsigned __int64 v13; // rbx
  __int64 v14; // r8
  __int64 v15; // rdx
  _WORD *v16; // rax
  signed int v17; // ebx
  __int64 v18; // rax
  _WORD *v19; // rdx
  __int64 i; // rcx
  _WORD *v21; // rax
  bool v22; // r8
  int v23; // eax
  int IsEmpty; // eax
  __int64 v25; // rcx
  _BYTE *v26; // rcx
  __int64 v28; // rdx
  _BYTE *v29; // rax
  __int64 v30; // rdx
  _BYTE *v31; // rcx
  _WORD *v32; // rcx
  __int64 v33; // r8
  __int16 v34; // ax
  __int64 v35; // rdx
  _BYTE *v36; // rcx
  __int64 v37; // rdx
  __int64 v38; // rcx
  bool v39[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v40; // [rsp+28h] [rbp-D8h] BYREF
  struct StateRepository::Cache::Manager_NoThrow *v41; // [rsp+30h] [rbp-D0h] BYREF
  bool *v42; // [rsp+38h] [rbp-C8h]
  _BYTE *v43; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v44[512]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v45; // [rsp+248h] [rbp+148h]
  __int64 v46; // [rsp+250h] [rbp+150h]
  void *Src; // [rsp+258h] [rbp+158h]
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v42 = a4;
  v41 = a1;
  *a4 = 0;
  if ( !a2 )
  {
    v28 = 116LL;
LABEL_39:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageUser.hpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( !a3 )
  {
    v28 = 117LL;
    goto LABEL_39;
  }
  memset_0(&v43, 0, 0x208uLL);
  v6 = 256LL;
  v45 = 0LL;
  v7 = v44;
  v46 = 256LL;
  v8 = L"PackageUser\\Index\\UserAndPackage\\";
  Src = v44;
  v9 = 0LL;
  v10 = 0LL;
  v11 = L"PackageUser\\Index\\UserAndPackage\\";
  do
  {
    if ( (unsigned __int64)++v9 >= 0x7FFFFFFF )
    {
      v17 = -2147024809;
      v30 = 309LL;
      goto LABEL_64;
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
    goto LABEL_9;
  v29 = (_BYTE *)SRCache_AllocStringBuffer((unsigned int)v13);
  v7 = v29;
  if ( !v29 )
  {
    v17 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x193,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)0x8007000ELL);
    v30 = 310LL;
    goto LABEL_64;
  }
  memcpy_0(v29, Src, 2 * v46);
  v31 = v43;
  v43 = v7;
  if ( v31 )
  {
    SRCache_Free();
    v7 = v43;
  }
  Src = v7;
  v6 = v13;
  v46 = v13;
LABEL_9:
  if ( !v10 )
  {
    v14 = 2147483646LL;
    if ( (unsigned __int64)(v6 - 1) > 0x7FFFFFFE )
    {
      v17 = -2147024809;
    }
    else
    {
      v15 = v6;
      v16 = v7;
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
        v18 = v6 - v15;
      else
        v18 = 0LL;
      if ( v15 )
      {
        v19 = &v7[2 * v18];
        for ( i = v6 - v18; i; --i )
        {
          if ( !v14 )
            break;
          if ( !*v8 )
            break;
          *v19++ = *v8++;
          --v14;
        }
        v21 = v19 - 1;
        if ( i )
          v21 = v19;
        v17 = i == 0 ? 0x8007007A : 0;
        *v21 = 0;
      }
      if ( v17 >= 0 )
        goto LABEL_25;
    }
    v30 = 313LL;
LABEL_64:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)(unsigned int)v17);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x78,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageUser.hpp",
      (const char *)(unsigned int)v17);
    v36 = v43;
    v43 = 0LL;
    goto LABEL_65;
  }
  v32 = &v7[2 * v45];
  if ( v9 )
  {
    v33 = v9;
    do
    {
      if ( *v8 == 94 )
        *v32++ = 94;
      v34 = *v8++;
      *v32++ = v34;
      --v33;
    }
    while ( v33 );
  }
  *v32 = 0;
LABEL_25:
  v45 += v9;
  v17 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v43, a2);
  if ( v17 < 0 )
  {
    v35 = 121LL;
LABEL_56:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v35,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageUser.hpp",
      (const char *)(unsigned int)v17);
    goto LABEL_57;
  }
  v23 = StateRepository::Cache::Key_NoThrow::EnsureCapacity((StateRepository::Cache::Key_NoThrow *)&v43, v45 + 2, v22);
  v17 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16D,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)(unsigned int)v23);
    v35 = 122LL;
    goto LABEL_56;
  }
  *(_DWORD *)((char *)Src + 2 * v45++) = 94;
  v17 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v43, a3);
  if ( v17 < 0 )
  {
    v35 = 123LL;
    goto LABEL_56;
  }
  v40 = 0LL;
  v39[0] = 0;
  v17 = StateRepository::Cache::Entity::PackageUser_NoThrow::OpenIndex(
          v41,
          (const unsigned __int16 *)Src,
          (struct StateRepository::Cache::Context_NoThrow *)&v40,
          v39);
  if ( v17 < 0 )
  {
    v37 = 127LL;
  }
  else
  {
    if ( !v39[0] )
    {
LABEL_32:
      v25 = v40;
      v40 = 0LL;
      if ( v25 )
        SRCacheContext_Close();
      v26 = v43;
      v43 = 0LL;
      if ( v26 )
        SRCache_Free();
      return 0LL;
    }
    LODWORD(v41) = 0;
    IsEmpty = SRCacheContext_IsEmpty(v40, &v41);
    v17 = IsEmpty;
    if ( IsEmpty >= 0 )
    {
      *v42 = (_DWORD)v41 == 0;
      goto LABEL_32;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2B8,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)IsEmpty);
    v37 = 131LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v37,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageUser.hpp",
    (const char *)(unsigned int)v17);
  v38 = v40;
  v40 = 0LL;
  if ( v38 )
    SRCacheContext_Close();
LABEL_57:
  v36 = v43;
  v43 = 0LL;
LABEL_65:
  if ( v36 )
    SRCache_Free();
  return (unsigned int)v17;
}
