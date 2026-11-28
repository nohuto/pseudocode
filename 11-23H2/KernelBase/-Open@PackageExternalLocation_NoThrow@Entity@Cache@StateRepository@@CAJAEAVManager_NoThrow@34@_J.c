/*
 * XREFs of ?Open@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x1800AA23C
 * Callers:
 *     ?Get@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1800AA168 (-Get@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z @ 0x180059CF0 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJ_K@Z.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800EBC07 (memcpy_0.c)
 *     memset_0 @ 0x1800EBC1F (memset_0.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::Open(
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
  __int64 v14; // r8
  __int64 v15; // rcx
  _WORD *v16; // rax
  signed int v17; // ebx
  __int64 v18; // rax
  _WORD *v19; // rcx
  __int64 i; // rdx
  _WORD *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rcx
  _BYTE *v24; // rcx
  bool v25; // al
  _BYTE *v27; // rax
  _BYTE *v28; // rcx
  __int64 v29; // rdx
  _WORD *v30; // rcx
  __int64 v31; // r8
  __int16 v32; // ax
  __int64 v33; // rdx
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
  v8 = L"PackageExternalLocation\\Data\\";
  v42 = 256LL;
  Src = v40;
  v9 = 0LL;
  v10 = 0LL;
  v11 = L"PackageExternalLocation\\Data\\";
  do
  {
    if ( (unsigned __int64)++v9 >= 0x7FFFFFFF )
    {
      v17 = -2147024809;
      v29 = 309LL;
      goto LABEL_48;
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
  v27 = (_BYTE *)SRCache_AllocStringBuffer((unsigned int)v13);
  v6 = v27;
  if ( !v27 )
  {
    v17 = -2147024882;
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
LABEL_49:
    v33 = 237LL;
    goto LABEL_50;
  }
  memcpy_0(v27, Src, 2 * v42);
  v28 = v39;
  v39 = v6;
  if ( v28 )
  {
    SRCache_Free(v28);
    v6 = v39;
  }
  v7 = v13;
  Src = v6;
  v42 = v13;
LABEL_7:
  if ( !v10 )
  {
    v14 = 2147483646LL;
    if ( (unsigned __int64)(v7 - 1) > 0x7FFFFFFE )
    {
      v17 = -2147024809;
    }
    else
    {
      v15 = v7;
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
        v18 = v7 - v15;
      else
        v18 = 0LL;
      if ( v15 )
      {
        v19 = &v6[2 * v18];
        for ( i = v7 - v18; i; --i )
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
        goto LABEL_23;
    }
    v29 = 313LL;
LABEL_48:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v29,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)(unsigned int)v17);
    goto LABEL_49;
  }
  v30 = &v6[2 * v41];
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
LABEL_23:
  v41 += v9;
  v17 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v39, v37);
  if ( v17 < 0 )
  {
    v33 = 238LL;
  }
  else
  {
    v35 = 0LL;
    v22 = *(_QWORD *)v38;
    v36 = 1;
    v17 = SRCacheContext_Open(v22, Src, 0LL, &v35);
    if ( v36 )
    {
      v23 = *(_QWORD *)a3;
      *(_QWORD *)a3 = v35;
      if ( v23 )
        SRCacheContext_Close(v23);
    }
    if ( v17 >= 0 )
    {
      v24 = v39;
      v25 = *(_QWORD *)a3 != 0LL;
      v39 = 0LL;
      *a4 = v25;
      if ( v24 )
        SRCache_Free(v24);
      return 0LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18C,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)(unsigned int)v17);
    v33 = 239LL;
  }
LABEL_50:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v33,
    (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
    (const char *)(unsigned int)v17);
  v34 = v39;
  v39 = 0LL;
  if ( v34 )
    SRCache_Free(v34);
  return (unsigned int)v17;
}
