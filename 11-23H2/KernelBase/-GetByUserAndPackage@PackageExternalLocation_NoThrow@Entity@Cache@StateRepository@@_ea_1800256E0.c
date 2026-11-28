/*
 * XREFs of ?GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_J@Z @ 0x1800256E0
 * Callers:
 *     ?GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1W4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180025660 (-GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManage.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OpenIndex@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@PEBGAEAVContext_NoThrow@34@AEA_N@Z @ 0x180026614 (-OpenIndex@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@.c)
 *     ?EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z @ 0x18002669C (-EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z @ 0x180059CF0 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z.c)
 *     ?EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z @ 0x18006C9A0 (-EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::GetByUserAndPackage(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        unsigned __int64 a2,
        unsigned __int64 a3,
        __int64 *a4)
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
  __int64 v24; // rcx
  _BYTE *v25; // rcx
  _BYTE *v27; // rax
  __int64 v28; // rdx
  _BYTE *v29; // rcx
  _WORD *v30; // rcx
  __int64 v31; // r8
  __int16 v32; // ax
  __int64 v33; // rdx
  _BYTE *v34; // rcx
  __int64 v35; // rdx
  __int64 v36; // rcx
  bool v37[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v38; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 v39; // [rsp+30h] [rbp-D0h]
  struct StateRepository::Cache::Manager_NoThrow *v40; // [rsp+38h] [rbp-C8h]
  _BYTE *v41; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v42[512]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v43; // [rsp+248h] [rbp+148h]
  __int64 v44; // [rsp+250h] [rbp+150h]
  void *Src; // [rsp+258h] [rbp+158h]
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v39 = a2;
  v40 = a1;
  *a4 = 0LL;
  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAF,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  memset_0(&v41, 0, 0x208uLL);
  v6 = 256LL;
  v43 = 0LL;
  v7 = v42;
  v44 = 256LL;
  v8 = L"PackageExternalLocation\\Index\\UserAndPackage\\";
  Src = v42;
  v9 = 0LL;
  v10 = 0LL;
  v11 = L"PackageExternalLocation\\Index\\UserAndPackage\\";
  do
  {
    if ( (unsigned __int64)++v9 >= 0x7FFFFFFF )
    {
      v17 = -2147024809;
      v28 = 309LL;
      goto LABEL_60;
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
    goto LABEL_8;
  v27 = (_BYTE *)SRCache_AllocStringBuffer((unsigned int)v13);
  v7 = v27;
  if ( !v27 )
  {
    v17 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x193,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)0x8007000ELL);
    v28 = 310LL;
    goto LABEL_60;
  }
  memcpy_0(v27, Src, 2 * v44);
  v29 = v41;
  v41 = v7;
  if ( v29 )
  {
    SRCache_Free(v29);
    v7 = v41;
  }
  Src = v7;
  v6 = v13;
  v44 = v13;
LABEL_8:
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
        goto LABEL_24;
    }
    v28 = 313LL;
LABEL_60:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v28,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)(unsigned int)v17);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB2,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
      (const char *)(unsigned int)v17);
    v34 = v41;
    v41 = 0LL;
LABEL_61:
    if ( v34 )
      SRCache_Free(v34);
    return (unsigned int)v17;
  }
  v30 = &v7[2 * v43];
  if ( v9 )
  {
    v31 = v9;
    do
    {
      if ( *v8 == 94 )
        *v30++ = 94;
      v32 = *v8++;
      *v30++ = v32;
      --v31;
    }
    while ( v31 );
  }
  *v30 = 0;
LABEL_24:
  v43 += v9;
  v17 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v41, v39);
  if ( v17 < 0 )
  {
    v33 = 179LL;
LABEL_53:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v33,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
      (const char *)(unsigned int)v17);
LABEL_54:
    v34 = v41;
    v41 = 0LL;
    goto LABEL_61;
  }
  v23 = StateRepository::Cache::Key_NoThrow::EnsureCapacity((StateRepository::Cache::Key_NoThrow *)&v41, v43 + 2, v22);
  v17 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16D,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)(unsigned int)v23);
    v33 = 180LL;
    goto LABEL_53;
  }
  *(_DWORD *)((char *)Src + 2 * v43++) = 94;
  v17 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v41, a3);
  if ( v17 < 0 )
  {
    v33 = 181LL;
    goto LABEL_53;
  }
  v38 = 0LL;
  v37[0] = 0;
  v17 = StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::OpenIndex(
          v40,
          (const unsigned __int16 *)Src,
          (struct StateRepository::Cache::Context_NoThrow *)&v38,
          v37);
  if ( v17 < 0 )
  {
    v35 = 185LL;
LABEL_57:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v35,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
      (const char *)(unsigned int)v17);
    v36 = v38;
    v38 = 0LL;
    if ( v36 )
      SRCacheContext_Close(v36);
    goto LABEL_54;
  }
  if ( v37[0] )
  {
    v17 = StateRepository::Cache::Context_NoThrow::EnumerateData((StateRepository::Cache::Context_NoThrow *)&v38, 0, a4);
    if ( v17 < 0 )
    {
      v35 = 188LL;
      goto LABEL_57;
    }
  }
  v24 = v38;
  v38 = 0LL;
  if ( v24 )
    SRCacheContext_Close(v24);
  v25 = v41;
  v41 = 0LL;
  if ( v25 )
    SRCache_Free(v25);
  return 0LL;
}
