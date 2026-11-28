/*
 * XREFs of ?GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1AEA_J@Z @ 0x18001137C
 * Callers:
 *     ?GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@_J1W4CacheFlags@1234@AEAV1234@AEA_N@Z @ 0x1800112FC (-GetByUserAndPackage@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManage.c)
 * Callees:
 *     ?OpenIndex@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@34@PEBGAEAVContext_NoThrow@34@AEA_N@Z @ 0x180011674 (-OpenIndex@PackageExternalLocation_NoThrow@Entity@Cache@StateRepository@@CAJAEAVManager_NoThrow@.c)
 *     ?Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z @ 0x180012740 (-Append@Key_NoThrow@Cache@StateRepository@@QEAAJPEBG@Z.c)
 *     ?EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z @ 0x180012898 (-EnumerateData@Context_NoThrow@Cache@StateRepository@@QEAAJHAEA_J@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800132B4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z @ 0x18007341C (-EnsureCapacity@Key_NoThrow@Cache@StateRepository@@QEAAJ_K_N@Z.c)
 *     __security_check_cookie @ 0x1800B6F50 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1800C6057 (memcpy_0.c)
 *     memset_0 @ 0x1800C606F (memset_0.c)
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
  __int64 v26; // rcx
  _BYTE *v27; // rcx
  _BYTE *v29; // rax
  __int64 v30; // rdx
  _BYTE *v31; // rcx
  wchar_t *v32; // rax
  __int64 v33; // rdx
  wchar_t v34; // cx
  __int64 v35; // rdx
  __int64 v36; // rdx
  bool v37[4]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v38; // [rsp+28h] [rbp-D8h] BYREF
  unsigned __int64 Value; // [rsp+30h] [rbp-D0h]
  struct StateRepository::Cache::Manager_NoThrow *v40; // [rsp+38h] [rbp-C8h]
  _BYTE *v41; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v42[512]; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v43; // [rsp+248h] [rbp+148h]
  __int64 v44; // [rsp+250h] [rbp+150h]
  void *Src; // [rsp+258h] [rbp+158h]
  wchar_t Buffer[20]; // [rsp+260h] [rbp+160h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  Value = a2;
  v40 = a1;
  *a4 = 0LL;
  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xAF,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
      (const char *)0x80070057LL,
      *(int *)v37);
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
  v11 = 0LL;
  v12 = L"PackageExternalLocation\\Index\\UserAndPackage\\";
  do
  {
    if ( (unsigned __int64)++v10 >= 0x7FFFFFFF )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x135,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
        (const char *)0x80070057LL,
        *(int *)v37);
      v18 = -2147024809;
      goto LABEL_63;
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
    goto LABEL_8;
  v29 = (_BYTE *)SRCache_AllocStringBuffer((unsigned int)v14, 0LL, v12, 94LL);
  v7 = v29;
  if ( !v29 )
  {
    v18 = -2147024882;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x193,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)0x8007000ELL,
      *(int *)v37);
    v30 = 310LL;
    goto LABEL_43;
  }
  memcpy_0(v29, Src, 2 * v44);
  v31 = v41;
  v41 = v7;
  if ( v31 )
  {
    SRCache_Free(v31);
    v7 = v41;
  }
  v9 = v43;
  v6 = v14;
  Src = v7;
  v44 = v14;
LABEL_8:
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
          goto LABEL_23;
      }
    }
    v30 = 313LL;
LABEL_43:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v30,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)v18,
      *(int *)v37);
LABEL_63:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB2,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
      (const char *)v18,
      *(int *)v37);
    goto LABEL_33;
  }
  v32 = (wchar_t *)&v7[2 * v9];
  if ( v10 )
  {
    v33 = v10;
    do
    {
      v34 = *v8;
      if ( *v8 == 94 )
      {
        *v32++ = 94;
        v34 = *v8;
      }
      *v32 = v34;
      ++v8;
      ++v32;
      --v33;
    }
    while ( v33 );
  }
  *v32 = 0;
LABEL_23:
  v43 += v10;
  if ( _ui64tow_s(Value, Buffer, 0x11uLL, 16) )
  {
    v18 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x166,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)0x8000FFFFLL,
      *(int *)v37);
    goto LABEL_55;
  }
  v18 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v41, Buffer);
  if ( (v18 & 0x80000000) != 0 )
  {
LABEL_55:
    v35 = 179LL;
LABEL_59:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v35,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
      (const char *)v18,
      *(int *)v37);
    goto LABEL_33;
  }
  v24 = StateRepository::Cache::Key_NoThrow::EnsureCapacity((StateRepository::Cache::Key_NoThrow *)&v41, v43 + 2, v23);
  v18 = v24;
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x16D,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)(unsigned int)v24,
      *(int *)v37);
    v35 = 180LL;
    goto LABEL_59;
  }
  *(_DWORD *)((char *)Src + 2 * v43++) = 94;
  if ( _ui64tow_s(a3, Buffer, 0x11uLL, 16) )
  {
    v18 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x166,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
      (const char *)0x8000FFFFLL,
      *(int *)v37);
    goto LABEL_58;
  }
  v18 = StateRepository::Cache::Key_NoThrow::Append((StateRepository::Cache::Key_NoThrow *)&v41, Buffer);
  if ( (v18 & 0x80000000) != 0 )
  {
LABEL_58:
    v35 = 181LL;
    goto LABEL_59;
  }
  v38 = 0LL;
  v37[0] = 0;
  v25 = StateRepository::Cache::Entity::PackageExternalLocation_NoThrow::OpenIndex(
          v40,
          (const unsigned __int16 *)Src,
          (struct StateRepository::Cache::Context_NoThrow *)&v38,
          v37);
  v18 = v25;
  if ( v25 < 0 )
  {
    v36 = 185LL;
  }
  else
  {
    if ( !v37[0]
      || (v25 = StateRepository::Cache::Context_NoThrow::EnumerateData(
                  (StateRepository::Cache::Context_NoThrow *)&v38,
                  0,
                  a4),
          v18 = v25,
          v25 >= 0) )
    {
      v18 = 0;
      goto LABEL_31;
    }
    v36 = 188LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v36,
    (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-PackageExternalLocation.hpp",
    (const char *)(unsigned int)v25,
    *(int *)v37);
LABEL_31:
  v26 = v38;
  v38 = 0LL;
  if ( v26 )
    SRCacheContext_Close(v26);
LABEL_33:
  v27 = v41;
  v41 = 0LL;
  if ( v27 )
    SRCache_Free(v27);
  return v18;
}
