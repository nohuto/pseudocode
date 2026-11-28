/*
 * XREFs of ?GetByUserSidAsString@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEBGAEA_J@Z @ 0x1800786A0
 * Callers:
 *     ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z @ 0x180078E00 (-_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z.c)
 *     ?GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z @ 0x18007E254 (-GetByToken@User_NoThrow@Entity@Cache@StateRepository@@SAJAEAVManager_NoThrow@34@PEAXAEA_J@Z.c)
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180078C50 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F5A8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$reset@PEAG@?$unique_ptr@$$BY0A@GU?$function_deleter@P6AXPEAX@Z$1?SRCache_Free@@YAX0@Z@wil@@@wistd@@QEAAXPEAG@Z @ 0x180086C70 (--$reset@PEAG@-$unique_ptr@$$BY0A@GU-$function_deleter@P6AXPEAX@Z$1-SRCache_Free@@YAX0@Z@wil@@@w.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

__int64 __fastcall StateRepository::Cache::Entity::User_NoThrow::GetByUserSidAsString(
        struct StateRepository::Cache::Manager_NoThrow *a1,
        const unsigned __int16 *a2,
        __int64 *a3)
{
  __int64 v3; // rcx
  unsigned int v6; // ebx
  __int64 v7; // rcx
  __int64 v8; // rbx
  unsigned __int64 v9; // rdx
  unsigned __int16 *v10; // r10
  __int64 v11; // r8
  __int64 v12; // rbx
  __int64 v13; // r15
  const unsigned __int16 *i; // rax
  unsigned __int64 v15; // rdi
  int v16; // eax
  unsigned int v17; // edi
  __int64 v18; // r9
  __int64 v19; // rdx
  unsigned __int16 *v20; // rcx
  __int64 v21; // rcx
  unsigned int v23; // ebx
  __int64 v24; // rcx
  int v25; // eax
  int v26; // eax
  __int64 v27; // rcx
  unsigned __int16 *v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rcx
  unsigned __int16 *v31; // rcx
  __int64 v32; // rcx
  __int64 v33; // rcx
  unsigned __int16 *v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  void *v37; // rax
  void *v38; // rsi
  unsigned __int16 *v39; // rcx
  __int64 v40; // rdx
  unsigned __int16 v41; // ax
  __int64 v42; // rcx
  unsigned __int16 *v43; // rcx
  __int64 v44; // rcx
  int v45[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v46; // [rsp+28h] [rbp-D8h] BYREF
  int *v47; // [rsp+30h] [rbp-D0h]
  __int64 v48; // [rsp+38h] [rbp-C8h] BYREF
  char v49; // [rsp+40h] [rbp-C0h]
  unsigned __int16 *v50; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 v51[256]; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v52; // [rsp+258h] [rbp+158h]
  __int64 v53; // [rsp+260h] [rbp+160h]
  void *Src; // [rsp+268h] [rbp+168h]
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v49 = 1;
  *a3 = 0LL;
  v3 = *(_QWORD *)a1;
  *(_QWORD *)v45 = 0LL;
  v47 = v45;
  v48 = 0LL;
  v6 = SRCacheContext_Open(v3, L"User\\Index\\UserSid", 0LL, &v48);
  if ( v49 )
  {
    v7 = *(_QWORD *)v47;
    *(_QWORD *)v47 = v48;
    if ( v7 )
      SRCacheContext_Close(v7);
  }
  if ( (v6 & 0x80000000) != 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x19C,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
      (const char *)v6,
      v45[0]);
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xB9,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
      (const char *)v6,
      v45[0]);
    v35 = *(_QWORD *)v45;
    *(_QWORD *)v45 = 0LL;
    if ( v35 )
      SRCacheContext_Close(v35);
    return v6;
  }
  v8 = *(_QWORD *)v45;
  if ( !*(_QWORD *)v45 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBA,
      (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
      (const char *)0x80670012LL,
      0);
    v36 = *(_QWORD *)v45;
    *(_QWORD *)v45 = 0LL;
    if ( v36 )
      SRCacheContext_Close(v36);
    return 2154233874LL;
  }
  v50 = 0LL;
  memset_0(v51, 0, sizeof(v51));
  v52 = 0LL;
  v9 = 256LL;
  v53 = 256LL;
  v10 = v51;
  Src = v51;
  v11 = 0LL;
  if ( !a2 )
  {
LABEL_23:
    v46 = 0LL;
    v47 = (int *)&v46;
    v48 = 0LL;
    v49 = 1;
    v23 = SRCacheContext_OpenSubContext(v8, v10, 0LL, &v48);
    if ( v49 )
    {
      v24 = *(_QWORD *)v47;
      *(_QWORD *)v47 = v48;
      if ( v24 )
        SRCacheContext_Close(v24);
    }
    if ( (v23 & 0x80000000) != 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1C0,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
        (const char *)v23,
        v45[0]);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC1,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
        (const char *)v23,
        v45[0]);
      v30 = v46;
      v46 = 0LL;
      if ( v30 )
        SRCacheContext_Close(v30);
      v31 = v50;
      v50 = 0LL;
      if ( v31 )
        SRCache_Free();
      v32 = *(_QWORD *)v45;
      *(_QWORD *)v45 = 0LL;
      if ( !v32 )
        return v23;
    }
    else
    {
      if ( !v46 || (v25 = SRCacheContext_EnumerateData(v46, 0LL, a3), v23 = v25, v25 >= 0) )
      {
        v26 = SRCacheContext_AddToCache(*(_QWORD *)v45, L"User\\Index\\UserSid");
        v23 = v26;
        if ( v26 >= 0 )
        {
          v27 = v46;
          v46 = 0LL;
          if ( v27 )
            SRCacheContext_Close(v27);
          v28 = v50;
          v50 = 0LL;
          if ( v28 )
            SRCache_Free();
          v29 = *(_QWORD *)v45;
          *(_QWORD *)v45 = 0LL;
          if ( v29 )
            SRCacheContext_Close(v29);
          return 0LL;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1B6,
          (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
          (const char *)(unsigned int)v26,
          v45[0]);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xC7,
          (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
          (const char *)v23,
          v45[0]);
        v42 = v46;
        v46 = 0LL;
        if ( v42 )
          SRCacheContext_Close(v42);
        v43 = v50;
        v50 = 0LL;
        if ( v43 )
          SRCache_Free();
        v44 = *(_QWORD *)v45;
        *(_QWORD *)v45 = 0LL;
        if ( v44 )
          SRCacheContext_Close(v44);
        return v23;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2C6,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Context.hpp",
        (const char *)(unsigned int)v25,
        v45[0]);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xC4,
        (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
        (const char *)v23,
        v45[0]);
      v33 = v46;
      v46 = 0LL;
      if ( v33 )
        SRCacheContext_Close(v33);
      v34 = v50;
      v50 = 0LL;
      if ( v34 )
        SRCache_Free();
      v32 = *(_QWORD *)v45;
      *(_QWORD *)v45 = 0LL;
      if ( !v32 )
        return v23;
    }
    SRCacheContext_Close(v32);
    return v23;
  }
  v12 = 0LL;
  v13 = 0LL;
  for ( i = a2; *i; ++i )
  {
    if ( (unsigned __int64)++v12 >= 0x7FFFFFFF )
    {
      v17 = -2147024809;
      v19 = 325LL;
      v18 = 2147942487LL;
      goto LABEL_17;
    }
    if ( *i == 94 )
      ++v13;
  }
  v15 = v12 + v13 + 1;
  if ( v15 <= 0x100 )
  {
LABEL_14:
    if ( v13 )
    {
      v39 = &v10[v11];
      if ( v12 )
      {
        v40 = v12;
        do
        {
          if ( *a2 == 94 )
            *v39++ = 94;
          v41 = *a2++;
          *v39++ = v41;
          --v40;
        }
        while ( v40 );
      }
      *v39 = 0;
    }
    else
    {
      v16 = StringCchCatW(v10, v9, a2);
      v17 = v16;
      if ( v16 < 0 )
      {
        v18 = (unsigned int)v16;
        v19 = 329LL;
        goto LABEL_17;
      }
    }
    v52 += v12;
    v8 = *(_QWORD *)v45;
    v10 = (unsigned __int16 *)Src;
    goto LABEL_23;
  }
  v37 = (void *)SRCache_AllocStringBuffer((unsigned int)v15, 256LL, 0LL);
  v38 = v37;
  if ( v37 )
  {
    memcpy_0(v37, Src, 2 * v53);
    wistd::unique_ptr<unsigned short [0],wil::function_deleter<void (*)(void *),&void SRCache_Free(void *)>>::reset<unsigned short *>(
      &v50,
      v38);
    v10 = v50;
    v9 = v12 + v13 + 1;
    v11 = v52;
    Src = v50;
    v53 = v9;
    goto LABEL_14;
  }
  v17 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x1B4,
    (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
    (const char *)0x8007000ELL,
    v45[0]);
  v18 = 2147942414LL;
  v19 = 326LL;
LABEL_17:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v19,
    (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Key.hpp",
    (const char *)v18,
    v45[0]);
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xBD,
    (unsigned int)"onecore\\private\\base\\inc\\appmodel\\staterepository\\cache\\SRCache-Entity-User.hpp",
    (const char *)v17,
    v45[0]);
  v20 = v50;
  v50 = 0LL;
  if ( v20 )
    SRCache_Free();
  v21 = *(_QWORD *)v45;
  *(_QWORD *)v45 = 0LL;
  if ( v21 )
    SRCacheContext_Close(v21);
  return v17;
}
