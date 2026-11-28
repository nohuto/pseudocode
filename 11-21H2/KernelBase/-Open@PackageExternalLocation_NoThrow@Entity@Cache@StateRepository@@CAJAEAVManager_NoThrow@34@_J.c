/*
 * XREFs of ?Open@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x180006AD8
 * Callers:
 *     ?Get@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180006A00 (-Get@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW.c)
 * Callees:
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x180012740 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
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
  __int64 v9; // r9
  __int64 v10; // r14
  __int64 v11; // r15
  const wchar_t *v12; // rcx
  __int64 v13; // rax
  unsigned __int64 v14; // rbx
  __int64 v15; // r8
  __int64 v16; // rcx
  _WORD *v17; // rax
  unsigned int v18; // ebx
  __int64 v19; // rax
  _WORD *v20; // rcx
  __int64 i; // rdx
  _WORD *v22; // rax
  __int64 v23; // rcx
  __int64 v24; // rcx
  _BYTE *v25; // rcx
  _BYTE *v27; // rax
  __int64 v28; // rdx
  _BYTE *v29; // rcx
  wchar_t *v30; // rax
  __int64 v31; // rdx
  wchar_t v32; // cx
  __int64 v33; // rdx
  unsigned __int64 Value; // [rsp+20h] [rbp-E0h]
  int Valuea; // [rsp+20h] [rbp-E0h]
  _BYTE *v37; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v38[512]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v39; // [rsp+238h] [rbp+138h]
  __int64 v40; // [rsp+240h] [rbp+140h]
  void *Src; // [rsp+248h] [rbp+148h]
  wchar_t Buffer[4]; // [rsp+250h] [rbp+150h] BYREF
  __int64 v43; // [rsp+258h] [rbp+158h] BYREF
  char v44; // [rsp+260h] [rbp+160h]
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  Value = a2;
  memset_0(&v37, 0, 0x208uLL);
  v6 = v38;
  v7 = 256LL;
  v39 = 0LL;
  v8 = L"PackageExternalLocation\\Data\\";
  v40 = 256LL;
  v9 = 0LL;
  Src = v38;
  v10 = 0LL;
  v11 = 0LL;
  v12 = L"PackageExternalLocation\\Data\\";
  do
  {
    if ( (unsigned __int64)++v10 >= 0x7FFFFFFF )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x135,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        (const char *)0x80070057LL,
        Value);
      v18 = -2147024809;
      goto LABEL_52;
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
    goto LABEL_7;
  v27 = (_BYTE *)SRCache_AllocStringBuffer((unsigned int)v14, 256LL, 0LL, 0LL);
  v6 = v27;
  if ( !v27 )
  {
    v18 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x193,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)0x8007000ELL,
      Value);
    v28 = 310LL;
    goto LABEL_36;
  }
  memcpy_0(v27, Src, 2 * v40);
  v29 = v37;
  v37 = v6;
  if ( v29 )
  {
    SRCache_Free(v29);
    v6 = v37;
  }
  v9 = v39;
  v7 = v14;
  Src = v6;
  v40 = v14;
LABEL_7:
  if ( v11 )
  {
    v30 = (wchar_t *)&v6[2 * v9];
    if ( v10 )
    {
      v31 = v10;
      do
      {
        v32 = *v8;
        if ( *v8 == 94 )
        {
          *v30++ = 94;
          v32 = *v8;
        }
        *v30 = v32;
        ++v8;
        ++v30;
        --v31;
      }
      while ( v31 );
    }
    *v30 = 0;
LABEL_22:
    v39 += v10;
    if ( _ui64tow_s(Value, Buffer, 0x11uLL, 16) )
    {
      v18 = -2147418113;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x166,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        (const char *)0x8000FFFFLL,
        Value);
    }
    else
    {
      v18 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v37, Buffer);
      if ( (v18 & 0x80000000) == 0 )
      {
        *(_QWORD *)Buffer = a3;
        v43 = 0LL;
        v23 = *(_QWORD *)a1;
        v44 = 1;
        v18 = SRCacheContext_Open(v23, Src, 0LL, &v43);
        if ( v44 )
        {
          v24 = **(_QWORD **)Buffer;
          **(_QWORD **)Buffer = v43;
          if ( v24 )
            SRCacheContext_Close();
        }
        if ( (v18 & 0x80000000) == 0 )
        {
          v18 = 0;
          *a4 = *(_QWORD *)a3 != 0LL;
          goto LABEL_29;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x18B,
          (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
          (const char *)v18,
          Value);
        v33 = 239LL;
        goto LABEL_50;
      }
    }
    v33 = 238LL;
LABEL_50:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v33,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
      (const char *)v18,
      Value);
    goto LABEL_29;
  }
  v15 = 2147483646LL;
  if ( (unsigned __int64)(v7 - 1) > 0x7FFFFFFE )
  {
    v18 = -2147024809;
  }
  else
  {
    v16 = v7;
    v17 = v6;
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
      v19 = v7 - v16;
    else
      v19 = 0LL;
    if ( v16 )
    {
      v20 = &v6[2 * v19];
      for ( i = v7 - v19; i; --i )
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
        goto LABEL_22;
    }
  }
  v28 = 313LL;
LABEL_36:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v28,
    (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
    (const char *)v18,
    Value);
LABEL_52:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xED,
    (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
    (const char *)v18,
    Valuea);
LABEL_29:
  v25 = v37;
  v37 = 0LL;
  if ( v25 )
    SRCache_Free(v25);
  return v18;
}
