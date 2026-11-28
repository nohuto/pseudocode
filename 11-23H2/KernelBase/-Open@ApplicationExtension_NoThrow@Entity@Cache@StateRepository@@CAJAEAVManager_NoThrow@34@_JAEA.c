/*
 * XREFs of ?Open@ApplicationExtension_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x180153394
 * Callers:
 *     ?Get@ApplicationExtension_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180152384 (-Get@ApplicationExtension_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4Ca.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z @ 0x180059CF0 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::ApplicationExtension_NoThrow::Open(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        unsigned __int64 a2,
        struct StateRepository::Cache::Context_NoThrow *a3,
        bool *a4)
{
  _BYTE *v6; // rdi
  __int64 v7; // rdx
  const wchar_t *v8; // rsi
  __int64 v9; // r14
  __int64 v10; // rbx
  const wchar_t *v11; // rcx
  __int64 v12; // rax
  unsigned __int64 v13; // r15
  _BYTE *v14; // rax
  signed int v15; // ebx
  _BYTE *v16; // rcx
  __int64 v17; // r8
  __int64 v18; // rcx
  _WORD *v19; // rax
  __int64 v20; // rax
  _WORD *v21; // rcx
  __int64 i; // rdx
  _WORD *v23; // rax
  __int64 v24; // rdx
  _WORD *v25; // rcx
  __int64 v26; // r8
  __int16 v27; // ax
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rcx
  _BYTE *v31; // rcx
  bool v32; // al
  _BYTE *v34; // rcx
  __int64 v35; // [rsp+28h] [rbp-D8h] BYREF
  char v36; // [rsp+30h] [rbp-D0h]
  unsigned __int64 v37; // [rsp+38h] [rbp-C8h]
  struct StateRepository::Cache::Manager_NoThrow *v38; // [rsp+40h] [rbp-C0h]
  _BYTE *v39; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v40[512]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v41; // [rsp+258h] [rbp+158h]
  __int64 v42; // [rsp+260h] [rbp+160h]
  void *Src; // [rsp+268h] [rbp+168h]
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v37 = a2;
  v38 = a1;
  memset_0(&v39, 0, 0x208uLL);
  v6 = v40;
  v7 = 256LL;
  v41 = 0LL;
  v8 = L"ApplicationExtension\\Data\\";
  v42 = 256LL;
  Src = v40;
  v9 = 0LL;
  v10 = 0LL;
  v11 = L"ApplicationExtension\\Data\\";
  do
  {
    if ( (unsigned __int64)++v9 >= 0x7FFFFFFF )
    {
      v15 = -2147024809;
      v24 = 309LL;
      goto LABEL_49;
    }
    v12 = v10 + 1;
    if ( *v11 != 94 )
      v12 = v10;
    ++v11;
    v10 = v12;
  }
  while ( *v11 );
  v13 = v12 + v9 + 1;
  if ( v13 > 0x100 )
  {
    v14 = (_BYTE *)SRCache_AllocStringBuffer((unsigned int)v13);
    v6 = v14;
    if ( !v14 )
    {
      v15 = -2147024882;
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
      goto LABEL_50;
    }
    memcpy_0(v14, Src, 2 * v42);
    v16 = v39;
    v39 = v6;
    if ( v16 )
    {
      SRCache_Free(v16);
      v6 = v39;
    }
    v7 = v13;
    Src = v6;
    v42 = v13;
  }
  if ( v10 )
  {
    v25 = &v6[2 * v41];
    if ( v9 )
    {
      v26 = v9;
      do
      {
        if ( *v8 == 94 )
          *v25++ = 94;
        v27 = *v8++;
        *v25++ = v27;
        --v26;
      }
      while ( v26 );
    }
    *v25 = 0;
  }
  else
  {
    v17 = 2147483646LL;
    if ( (unsigned __int64)(v7 - 1) > 0x7FFFFFFE )
    {
      v15 = -2147024809;
      goto LABEL_31;
    }
    v18 = v7;
    v19 = v6;
    do
    {
      if ( !*v19 )
        break;
      ++v19;
      --v18;
    }
    while ( v18 );
    v15 = v18 == 0 ? 0x80070057 : 0;
    if ( v18 )
      v20 = v7 - v18;
    else
      v20 = 0LL;
    if ( v18 )
    {
      v21 = &v6[2 * v20];
      for ( i = v7 - v20; i; --i )
      {
        if ( !v17 )
          break;
        if ( !*v8 )
          break;
        *v21++ = *v8++;
        --v17;
      }
      v23 = v21 - 1;
      if ( i )
        v23 = v21;
      v15 = i == 0 ? 0x8007007A : 0;
      *v23 = 0;
    }
    if ( v15 < 0 )
    {
LABEL_31:
      v24 = 313LL;
LABEL_49:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v24,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        (const char *)(unsigned int)v15);
LABEL_50:
      v28 = 363LL;
LABEL_51:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v28,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationExtension.hpp",
        (const char *)(unsigned int)v15);
      v34 = v39;
      v39 = 0LL;
      if ( v34 )
        SRCache_Free(v34);
      return (unsigned int)v15;
    }
  }
  v41 += v9;
  v15 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v39, v37);
  if ( v15 < 0 )
  {
    v28 = 364LL;
    goto LABEL_51;
  }
  v35 = 0LL;
  v29 = *(_QWORD *)v38;
  v36 = 1;
  v15 = SRCacheContext_Open(v29, Src, 0LL, &v35);
  if ( v36 )
  {
    v30 = *(_QWORD *)a3;
    *(_QWORD *)a3 = v35;
    if ( v30 )
      SRCacheContext_Close(v30);
  }
  if ( v15 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18C,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v15);
    v28 = 365LL;
    goto LABEL_51;
  }
  v31 = v39;
  v32 = *(_QWORD *)a3 != 0LL;
  v39 = 0LL;
  *a4 = v32;
  if ( v31 )
    SRCache_Free(v31);
  return 0LL;
}
