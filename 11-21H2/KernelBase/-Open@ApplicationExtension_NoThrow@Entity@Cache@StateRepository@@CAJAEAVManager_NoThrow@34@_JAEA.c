/*
 * XREFs of ?Open@ApplicationExtension_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@_JAEAVContext_NoThrow@34@AEA_N@Z @ 0x180123258
 * Callers:
 *     ?Get@ApplicationExtension_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x180122294 (-Get@ApplicationExtension_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_JW4Ca.c)
 * Callees:
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x180012740 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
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
  __int64 v9; // r9
  __int64 v10; // r14
  __int64 v11; // r15
  const wchar_t *v12; // rcx
  __int64 v13; // rax
  unsigned __int64 v14; // rbx
  _BYTE *v15; // rax
  unsigned int v16; // ebx
  __int64 v17; // rdx
  _BYTE *v18; // rcx
  __int64 v19; // r8
  __int64 v20; // rcx
  _WORD *v21; // rax
  __int64 v22; // rax
  _WORD *v23; // rcx
  __int64 i; // rdx
  _WORD *v25; // rax
  wchar_t *v26; // rax
  __int64 v27; // rdx
  wchar_t v28; // cx
  __int64 v29; // r8
  __int64 v30; // r9
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // rcx
  _BYTE *v34; // rcx
  _BYTE *v38; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v39[512]; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v40; // [rsp+238h] [rbp+138h]
  __int64 v41; // [rsp+240h] [rbp+140h]
  void *Src; // [rsp+248h] [rbp+148h]
  wchar_t Buffer[4]; // [rsp+250h] [rbp+150h] BYREF
  __int64 v44; // [rsp+258h] [rbp+158h] BYREF
  char v45; // [rsp+260h] [rbp+160h]
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  memset_0(&v38, 0, 0x208uLL);
  v6 = v39;
  v7 = 256LL;
  v40 = 0LL;
  v8 = L"ApplicationExtension\\Data\\";
  v41 = 256LL;
  v9 = 0LL;
  Src = v39;
  v10 = 0LL;
  v11 = 0LL;
  v12 = L"ApplicationExtension\\Data\\";
  do
  {
    if ( (unsigned __int64)++v10 >= 0x7FFFFFFF )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x135,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        (const char *)0x80070057LL);
      v16 = -2147024809;
LABEL_50:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15A,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationExtension.hpp",
        (const char *)v16);
      goto LABEL_51;
    }
    v13 = v11 + 1;
    if ( *v12 != 94 )
      v13 = v11;
    ++v12;
    v11 = v13;
  }
  while ( *v12 );
  v14 = v13 + v10 + 1;
  if ( v14 > 0x100 )
  {
    v15 = (_BYTE *)SRCache_AllocStringBuffer((unsigned int)v14, 256LL, 0LL, 0LL);
    v6 = v15;
    if ( !v15 )
    {
      v16 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x193,
        (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        (const char *)0x8007000ELL);
      v17 = 310LL;
      goto LABEL_9;
    }
    memcpy_0(v15, Src, 2 * v41);
    v18 = v38;
    v38 = v6;
    if ( v18 )
    {
      SRCache_Free(v18);
      v6 = v38;
    }
    v9 = v40;
    v7 = v14;
    Src = v6;
    v41 = v14;
  }
  if ( v11 )
  {
    v26 = (wchar_t *)&v6[2 * v9];
    if ( v10 )
    {
      v27 = v10;
      do
      {
        v28 = *v8;
        if ( *v8 == 94 )
        {
          *v26++ = 94;
          v28 = *v8;
        }
        *v26 = v28;
        ++v8;
        ++v26;
        --v27;
      }
      while ( v27 );
    }
    *v26 = 0;
    goto LABEL_38;
  }
  v19 = 2147483646LL;
  if ( (unsigned __int64)(v7 - 1) > 0x7FFFFFFE )
  {
    v16 = -2147024809;
LABEL_31:
    v17 = 313LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)v16);
    goto LABEL_50;
  }
  v20 = v7;
  v21 = v6;
  do
  {
    if ( !*v21 )
      break;
    ++v21;
    --v20;
  }
  while ( v20 );
  v16 = v20 == 0 ? 0x80070057 : 0;
  if ( v20 )
    v22 = v7 - v20;
  else
    v22 = 0LL;
  if ( !v20 )
    goto LABEL_31;
  v23 = &v6[2 * v22];
  for ( i = v7 - v22; i; --i )
  {
    if ( !v19 )
      break;
    if ( !*v8 )
      break;
    *v23++ = *v8++;
    --v19;
  }
  v25 = v23 - 1;
  if ( i )
    v25 = v23;
  *v25 = 0;
  v16 = i == 0 ? 0x8007007A : 0;
  if ( !i )
    goto LABEL_31;
LABEL_38:
  v40 += v10;
  if ( _ui64tow_s(a2, Buffer, 0x11uLL, 16) )
  {
    v16 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x166,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)0x8000FFFFLL);
    goto LABEL_41;
  }
  v16 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v38, Buffer, v29, v30);
  if ( (v16 & 0x80000000) != 0 )
  {
LABEL_41:
    v31 = 347LL;
LABEL_47:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v31,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-ApplicationExtension.hpp",
      (const char *)v16);
    goto LABEL_51;
  }
  *(_QWORD *)Buffer = a3;
  v44 = 0LL;
  v32 = *(_QWORD *)a1;
  v45 = 1;
  v16 = SRCacheContext_Open(v32, Src, 0LL, &v44);
  if ( v45 )
  {
    v33 = **(_QWORD **)Buffer;
    **(_QWORD **)Buffer = v44;
    if ( v33 )
      SRCacheContext_Close(v33);
  }
  if ( (v16 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18B,
      (int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)v16);
    v31 = 348LL;
    goto LABEL_47;
  }
  v16 = 0;
  *a4 = *(_QWORD *)a3 != 0LL;
LABEL_51:
  v34 = v38;
  v38 = 0LL;
  if ( v34 )
    SRCache_Free(v34);
  return v16;
}
