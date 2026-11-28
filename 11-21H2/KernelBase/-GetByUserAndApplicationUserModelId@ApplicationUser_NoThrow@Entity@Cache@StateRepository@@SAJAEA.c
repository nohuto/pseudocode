/*
 * XREFs of ?GetByUserAndApplicationUserModelId@ApplicationUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JPEBGAEA_J@Z @ 0x180131CD4
 * Callers:
 *     ?GetByUserAndApplicationUserModelId@ApplicationUser_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JPEBGW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180132178 (-GetByUserAndApplicationUserModelId@ApplicationUser_NoThrow@Entity@Cache@StateRepos_ea_180132178.c)
 * Callees:
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x180012740 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     ?EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z @ 0x180012898 (-EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z @ 0x18007341C (-EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
 *     ?OpenIndex@ApplicationUser_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@PEBGAEAVContext_NoThrow@34@AEA_N@Z @ 0x18013560C (-OpenIndex@ApplicationUser_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@PEBGA.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::ApplicationUser_NoThrow::GetByUserAndApplicationUserModelId(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        unsigned __int64 a2,
        unsigned __int16 *a3,
        __int64 *a4)
{
  __int64 v7; // rcx
  _BYTE *v8; // rdi
  const wchar_t *v9; // rsi
  __int64 v10; // rdx
  __int64 v11; // r15
  __int64 v12; // r14
  const wchar_t *v13; // r8
  __int64 v14; // rax
  unsigned __int64 v15; // rbx
  _BYTE *v16; // rax
  unsigned int v17; // ebx
  __int64 v18; // rdx
  _BYTE *v19; // rcx
  __int64 v20; // r8
  __int64 v21; // rdx
  _WORD *v22; // rax
  __int64 v23; // rax
  _WORD *v24; // rdx
  __int64 i; // rcx
  _WORD *v26; // rax
  wchar_t *v27; // rax
  __int64 v28; // rdx
  wchar_t v29; // cx
  __int64 v30; // r8
  __int64 v31; // r9
  __int64 v32; // r8
  __int64 v33; // r9
  unsigned __int64 v34; // r9
  __int64 v35; // rdx
  int v36; // eax
  __int64 v37; // r8
  __int64 v38; // r9
  unsigned __int16 *v39; // rdx
  int v40; // eax
  int v41; // eax
  __int64 v42; // rdx
  __int64 v43; // rcx
  _BYTE *v44; // rcx
  bool v45[8]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v46; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int16 *v47; // [rsp+30h] [rbp-D0h]
  struct StateRepository::Cache::Manager_NoThrow *v48; // [rsp+38h] [rbp-C8h]
  _BYTE *v49; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v50[512]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v51; // [rsp+248h] [rbp+148h]
  __int64 v52; // [rsp+250h] [rbp+150h]
  void *Src; // [rsp+258h] [rbp+158h]
  wchar_t Buffer[20]; // [rsp+260h] [rbp+160h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  v47 = a3;
  v48 = a1;
  *a4 = 0LL;
  if ( !a2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x182,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationUser.hpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  memset_0(&v49, 0, 0x208uLL);
  v7 = 256LL;
  v51 = 0LL;
  v8 = v50;
  v52 = 256LL;
  v9 = L"ApplicationUser\\Index\\UserAndApplicationUserModelId\\";
  Src = v50;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0LL;
  v13 = L"ApplicationUser\\Index\\UserAndApplicationUserModelId\\";
  do
  {
    if ( (unsigned __int64)++v11 >= 0x7FFFFFFF )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x135,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        (const char *)0x80070057LL);
      v17 = -2147024809;
LABEL_59:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x185,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationUser.hpp",
        (const char *)v17);
      goto LABEL_60;
    }
    v14 = v12 + 1;
    if ( *v13 != 94 )
      v14 = v12;
    ++v13;
    v12 = v14;
  }
  while ( *v13 );
  v15 = v14 + v11 + 1;
  if ( v15 > 0x100 )
  {
    v16 = (_BYTE *)SRCache_AllocStringBuffer((unsigned int)v15, 0LL, v13, 94LL);
    v8 = v16;
    if ( !v16 )
    {
      v17 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x193,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        (const char *)0x8007000ELL);
      v18 = 310LL;
      goto LABEL_11;
    }
    memcpy_0(v16, Src, 2 * v52);
    v19 = v49;
    v49 = v8;
    if ( v19 )
    {
      SRCache_Free(v19);
      v8 = v49;
    }
    v10 = v51;
    v7 = v15;
    Src = v8;
    v52 = v15;
  }
  if ( v12 )
  {
    v27 = (wchar_t *)&v8[2 * v10];
    if ( v11 )
    {
      v28 = v11;
      do
      {
        v29 = *v9;
        if ( *v9 == 94 )
        {
          *v27++ = 94;
          v29 = *v9;
        }
        *v27 = v29;
        ++v9;
        ++v27;
        --v28;
      }
      while ( v28 );
    }
    *v27 = 0;
    goto LABEL_40;
  }
  v20 = 2147483646LL;
  if ( (unsigned __int64)(v7 - 1) > 0x7FFFFFFE )
  {
    v17 = -2147024809;
LABEL_33:
    v18 = 313LL;
LABEL_11:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v18,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)v17);
    goto LABEL_59;
  }
  v21 = v7;
  v22 = v8;
  do
  {
    if ( !*v22 )
      break;
    ++v22;
    --v21;
  }
  while ( v21 );
  v17 = v21 == 0 ? 0x80070057 : 0;
  if ( v21 )
    v23 = v7 - v21;
  else
    v23 = 0LL;
  if ( !v21 )
    goto LABEL_33;
  v24 = &v8[2 * v23];
  for ( i = v7 - v23; i; --i )
  {
    if ( !v20 )
      break;
    if ( !*v9 )
      break;
    *v24++ = *v9++;
    --v20;
  }
  v26 = v24 - 1;
  if ( i )
    v26 = v24;
  *v26 = 0;
  v17 = i == 0 ? 0x8007007A : 0;
  if ( !i )
    goto LABEL_33;
LABEL_40:
  v51 += v11;
  if ( _ui64tow_s(a2, Buffer, 0x11uLL, 16) )
  {
    v17 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x166,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)0x8000FFFFLL);
    goto LABEL_43;
  }
  v17 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v49, Buffer, v30, v31);
  if ( (v17 & 0x80000000) != 0 )
  {
LABEL_43:
    v34 = v17;
    v35 = 390LL;
LABEL_48:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v35,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationUser.hpp",
      (const char *)v34);
    goto LABEL_60;
  }
  v36 = StateRepository::Cache::Key_NoThrow::EnsureCapacity(
          (StateRepository::Cache::Key_NoThrow *)&v49,
          v51 + 2,
          v32,
          v33);
  v17 = v36;
  if ( v36 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16D,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)(unsigned int)v36);
    v34 = v17;
    v35 = 391LL;
    goto LABEL_48;
  }
  v39 = v47;
  *(_DWORD *)((char *)Src + 2 * v51++) = 94;
  v40 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v49, v39, v37, v38);
  v17 = v40;
  if ( v40 < 0 )
  {
    v34 = (unsigned int)v40;
    v35 = 392LL;
    goto LABEL_48;
  }
  v46 = 0LL;
  v45[0] = 0;
  v41 = StateRepository::Cache::Entity::ApplicationUser_NoThrow::OpenIndex(
          v48,
          (const unsigned __int16 *)Src,
          (struct StateRepository::Cache::Context_NoThrow *)&v46,
          v45);
  v17 = v41;
  if ( v41 < 0 )
  {
    v42 = 396LL;
    goto LABEL_54;
  }
  if ( v45[0]
    && (v41 = StateRepository::Cache::Context_NoThrow::EnumerateData(
                (StateRepository::Cache::Context_NoThrow *)&v46,
                0LL,
                a4),
        v17 = v41,
        v41 < 0) )
  {
    v42 = 399LL;
LABEL_54:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v42,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationUser.hpp",
      (const char *)(unsigned int)v41);
  }
  else
  {
    v17 = 0;
  }
  v43 = v46;
  v46 = 0LL;
  if ( v43 )
    SRCacheContext_Close(v43);
LABEL_60:
  v44 = v49;
  v49 = 0LL;
  if ( v44 )
    SRCache_Free(v44);
  return v17;
}
