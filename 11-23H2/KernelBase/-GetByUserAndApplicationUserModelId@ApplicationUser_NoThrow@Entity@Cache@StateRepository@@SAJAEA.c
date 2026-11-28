/*
 * XREFs of ?GetByUserAndApplicationUserModelId@ApplicationUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JPEBGAEA_J@Z @ 0x18000315C
 * Callers:
 *     ?GetByUserAndApplicationUserModelId@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JPEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1800024EC (-GetByUserAndApplicationUserModelId@Application_NoThrow@Entity@Cache@StateRepository@@SAJAEAVMan.c)
 * Callees:
 *     ?OpenIndex@ApplicationUser_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@PEBGAEAVContext_NoThrow@34@AEA_N@Z @ 0x1800033CC (-OpenIndex@ApplicationUser_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@PEBGA.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x180026140 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     ?EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z @ 0x18002669C (-EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z @ 0x180059CF0 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z.c)
 *     ?EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z @ 0x18006C9A0 (-EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::ApplicationUser_NoThrow::GetByUserAndApplicationUserModelId(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        unsigned __int64 a2,
        unsigned __int16 *a3,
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
  unsigned __int16 *v24; // rdx
  __int64 v25; // rcx
  _BYTE *v26; // rcx
  _BYTE *v28; // rax
  __int64 v29; // rdx
  _BYTE *v30; // rcx
  _WORD *v31; // rcx
  __int64 v32; // r8
  __int16 v33; // ax
  __int64 v34; // rdx
  _BYTE *v35; // rcx
  __int64 v36; // rdx
  __int64 v37; // rcx
  bool v38[4]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v39; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int16 *v40; // [rsp+30h] [rbp-D0h]
  struct StateRepository::Cache::Manager_NoThrow *v41; // [rsp+38h] [rbp-C8h]
  _BYTE *v42; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v43[512]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v44; // [rsp+248h] [rbp+148h]
  __int64 v45; // [rsp+250h] [rbp+150h]
  void *Src; // [rsp+258h] [rbp+158h]
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v40 = a3;
  v41 = a1;
  *a4 = 0LL;
  if ( !a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x187,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationUser.hpp",
      (const char *)0x80070057LL,
      *(int *)v38);
    return 2147942487LL;
  }
  memset_0(&v42, 0, 0x208uLL);
  v6 = 256LL;
  v44 = 0LL;
  v7 = v43;
  v45 = 256LL;
  v8 = L"ApplicationUser\\Index\\UserAndApplicationUserModelId\\";
  Src = v43;
  v9 = 0LL;
  v10 = 0LL;
  v11 = L"ApplicationUser\\Index\\UserAndApplicationUserModelId\\";
  do
  {
    if ( (unsigned __int64)++v9 >= 0x7FFFFFFF )
    {
      v17 = -2147024809;
      v29 = 309LL;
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
  v28 = (_BYTE *)SRCache_AllocStringBuffer((unsigned int)v13);
  v7 = v28;
  if ( !v28 )
  {
    v17 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x193,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)0x8007000ELL,
      *(int *)v38);
    v29 = 310LL;
    goto LABEL_60;
  }
  memcpy_0(v28, Src, 2 * v45);
  v30 = v42;
  v42 = v7;
  if ( v30 )
  {
    SRCache_Free();
    v7 = v42;
  }
  Src = v7;
  v6 = v13;
  v45 = v13;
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
    v29 = 313LL;
LABEL_60:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)(unsigned int)v17,
      *(int *)v38);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18A,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationUser.hpp",
      (const char *)(unsigned int)v17,
      *(int *)v38);
    v35 = v42;
    v42 = 0LL;
LABEL_61:
    if ( v35 )
      SRCache_Free();
    return (unsigned int)v17;
  }
  v31 = &v7[2 * v44];
  if ( v9 )
  {
    v32 = v9;
    do
    {
      if ( *v8 == 94 )
        *v31++ = 94;
      v33 = *v8++;
      *v31++ = v33;
      --v32;
    }
    while ( v32 );
  }
  *v31 = 0;
LABEL_24:
  v44 += v9;
  v17 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v42, a2);
  if ( v17 < 0 )
  {
    v34 = 395LL;
LABEL_51:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v34,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationUser.hpp",
      (const char *)(unsigned int)v17,
      *(int *)v38);
LABEL_52:
    v35 = v42;
    v42 = 0LL;
    goto LABEL_61;
  }
  v23 = StateRepository::Cache::Key_NoThrow::EnsureCapacity((StateRepository::Cache::Key_NoThrow *)&v42, v44 + 2, v22);
  v17 = v23;
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16D,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)(unsigned int)v23,
      *(int *)v38);
    v34 = 396LL;
    goto LABEL_51;
  }
  v24 = v40;
  *(_DWORD *)((char *)Src + 2 * v44++) = 94;
  v17 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v42, v24);
  if ( v17 < 0 )
  {
    v34 = 397LL;
    goto LABEL_51;
  }
  v39 = 0LL;
  v38[0] = 0;
  v17 = StateRepository::Cache::Entity::ApplicationUser_NoThrow::OpenIndex(
          v41,
          (const unsigned __int16 *)Src,
          (struct StateRepository::Cache::Context_NoThrow *)&v39,
          v38);
  if ( v17 < 0 )
  {
    v36 = 401LL;
    goto LABEL_55;
  }
  if ( v38[0] )
  {
    v17 = StateRepository::Cache::Context_NoThrow::EnumerateData((StateRepository::Cache::Context_NoThrow *)&v39, 0, a4);
    if ( v17 < 0 )
    {
      v36 = 404LL;
LABEL_55:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v36,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationUser.hpp",
        (const char *)(unsigned int)v17,
        *(int *)v38);
      v37 = v39;
      v39 = 0LL;
      if ( v37 )
        SRCacheContext_Close();
      goto LABEL_52;
    }
  }
  v25 = v39;
  v39 = 0LL;
  if ( v25 )
    SRCacheContext_Close();
  v26 = v42;
  v42 = 0LL;
  if ( v26 )
    SRCache_Free();
  return 0LL;
}
