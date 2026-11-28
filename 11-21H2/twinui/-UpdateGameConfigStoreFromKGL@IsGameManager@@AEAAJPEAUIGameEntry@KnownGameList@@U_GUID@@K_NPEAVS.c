/*
 * XREFs of ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJPEAUIGameEntry@KnownGameList@@U_GUID@@K_NPEAVString@Internal@Windows@@PEAU4@@Z @ 0x18018276C
 * Callers:
 *     ?CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@PEAU2@@Z @ 0x180060318 (-CheckKGLForIsGameFromProcessId@IsGameManager@@AEAAJKU_GUID@@KPEA_NPEAVString@Internal@Windows@@.c)
 *     ?CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_NPEAU2@@Z @ 0x180064764 (-CheckKGLForIsGameFromAppId@IsGameManager@@AEAAJPEBGU_GUID@@KPEA_NPEAU2@@Z.c)
 *     ?ScanKGLForFSECompat@IsGameManager@@AEAAJXZ @ 0x1800E3238 (-ScanKGLForFSECompat@IsGameManager@@AEAAJXZ.c)
 *     ?UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ @ 0x1801832BC (-UpdateGameConfigStoreFromKGL@IsGameManager@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x18005FD94 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180061794 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x1800617B0 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800619B4 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     memset_0 @ 0x1800AAE69 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     ?FreeGameConfig@@YAXPEAUGameConfig@ExecutionModel@@@Z @ 0x1801805B0 (-FreeGameConfig@@YAXPEAUGameConfig@ExecutionModel@@@Z.c)
 *     ?IsGameManager_UpdateGameConfigStoreFromKGL@GameDVRTraceProvider@@SAXJPEBGK@Z @ 0x180181DC0 (-IsGameManager_UpdateGameConfigStoreFromKGL@GameDVRTraceProvider@@SAXJPEBGK@Z.c)
 *     ?GetGameProfileFromAttribute@AutoGameProfile@@YAJPEAUAttributeValue@KnownGameList@@KPEAKPEA_K1PEA_N3@Z @ 0x180183BD4 (-GetGameProfileFromAttribute@AutoGameProfile@@YAJPEAUAttributeValue@KnownGameList@@KPEAKPEA_K1PE.c)
 */

// Hidden C++ exception states: #wind=27
__int64 __fastcall IsGameManager::UpdateGameConfigStoreFromKGL(
        IsGameManager *this,
        struct KnownGameList::IGameEntry *a2,
        __m128i *a3,
        unsigned int a4,
        bool a5,
        struct Windows::Internal::String *a6,
        struct _GUID *a7)
{
  unsigned __int16 v10; // bx
  unsigned int v11; // esi
  __int64 v12; // rax
  int GameProfileFromAttribute; // eax
  int v14; // edi
  __int64 v15; // rdx
  unsigned int v16; // eax
  void *v17; // rcx
  __int64 v18; // r9
  const char *v19; // r9
  unsigned __int16 *v20; // rcx
  __int64 v21; // rax
  __int64 *v22; // rcx
  __int64 v23; // rax
  __int64 *v24; // rcx
  __int64 v25; // rax
  int v26; // ecx
  int v27; // eax
  DWORD ActiveProcessorCount; // eax
  int v29; // eax
  const char *v30; // r9
  unsigned __int16 *v31; // rbx
  __int64 v32; // rcx
  bool v33; // zf
  __int64 (__fastcall ***v34)(_QWORD, void **, __m128i *); // rcx
  __int64 *v35; // rcx
  __int64 v36; // rax
  const char *v37; // r9
  __int64 v38; // rax
  __int64 (__fastcall **v39)(_QWORD, _QWORD, _QWORD); // rax
  __int64 v40; // r9
  __int64 v41; // rdx
  __int64 *v42; // rcx
  __int64 v43; // rax
  int v44; // eax
  unsigned int v45; // edi
  const WCHAR *v46; // rbx
  __int64 *v47; // rcx
  __int64 v48; // rax
  int v49; // eax
  void *v50; // r15
  rsize_t v51; // r14
  unsigned __int64 v52; // rsi
  unsigned __int64 v53; // rdi
  void *v54; // rax
  _WORD *v55; // rbx
  _WORD *v56; // rax
  __int64 v57; // rcx
  __int64 *v58; // rcx
  __int64 v59; // rax
  int v60; // eax
  __int64 *v61; // rcx
  __int64 v62; // rax
  __int64 *v63; // rcx
  __int64 v64; // rax
  __int64 *v65; // rcx
  __int64 v66; // rax
  bool *v68; // [rsp+38h] [rbp-C8h]
  unsigned int v69; // [rsp+40h] [rbp-C0h] BYREF
  bool v70[4]; // [rsp+44h] [rbp-BCh] BYREF
  void *Destination; // [rsp+48h] [rbp-B8h] BYREF
  unsigned __int16 *v72; // [rsp+50h] [rbp-B0h] BYREF
  int v73; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 v74; // [rsp+5Ch] [rbp-A4h] BYREF
  void *v75[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v76; // [rsp+70h] [rbp-90h]
  __int64 v77; // [rsp+80h] [rbp-80h]
  unsigned int v78; // [rsp+88h] [rbp-78h] BYREF
  unsigned __int64 v79[2]; // [rsp+8Ch] [rbp-74h] BYREF
  __m128i v80; // [rsp+A0h] [rbp-60h] BYREF
  unsigned int v81; // [rsp+B0h] [rbp-50h]
  rsize_t SourceSize; // [rsp+B4h] [rbp-4Ch]
  Windows::Internal::String *v83[2]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v84; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v85[2]; // [rsp+D8h] [rbp-28h] BYREF
  char *v86; // [rsp+E0h] [rbp-20h]
  char *v87; // [rsp+E8h] [rbp-18h]
  void *Source; // [rsp+F0h] [rbp-10h]
  char *v89; // [rsp+F8h] [rbp-8h] BYREF
  __m128i v90; // [rsp+100h] [rbp+0h] BYREF
  __int64 v91; // [rsp+110h] [rbp+10h] BYREF
  __int64 v92; // [rsp+118h] [rbp+18h]
  int v93; // [rsp+120h] [rbp+20h]
  int v94; // [rsp+124h] [rbp+24h]
  wil::details::in1diag3 *retaddr; // [rsp+168h] [rbp+68h]

  v83[0] = a6;
  *(_OWORD *)v75 = 0LL;
  v76 = 0LL;
  v77 = 0LL;
  v10 = 0;
  v91 = 0LL;
  v92 = 0x100000001LL;
  v93 = 2;
  v94 = 2;
  v86 = 0LL;
  v11 = 0;
  v87 = 0LL;
  v81 = 0;
  Source = 0LL;
  LODWORD(SourceSize) = 0;
  v78 = 0;
  *(_QWORD *)v85 = 0LL;
  LODWORD(v79[0]) = 0;
  LOBYTE(v69) = 0;
  LODWORD(v75[0]) = *((_DWORD *)this + 11);
  DWORD1(v76) = 1;
  v77 = 32 * (unsigned int)a5;
  if ( a7 )
    *a7 = (struct _GUID)xmmword_1804A14B0;
  v12 = a3->m128i_i64[0];
  if ( !a3->m128i_i64[0] )
    v12 = a3->m128i_i64[1];
  if ( !v12 || a4 <= 2 )
  {
    LODWORD(v77) = (32 * a5) | 0x11;
    GameProfileFromAttribute = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, bool *))(*(_QWORD *)a2 + 40LL))(
                                 a2,
                                 v70);
    v14 = GameProfileFromAttribute;
    if ( GameProfileFromAttribute < 0 )
    {
      v15 = 1497LL;
      goto LABEL_121;
    }
    v16 = *(unsigned __int16 *)v70;
    LODWORD(v76) = *(unsigned __int16 *)v70;
    if ( *(_WORD *)v70 )
    {
      v17 = CoTaskMemAlloc(16LL * *(unsigned __int16 *)v70);
      v75[1] = v17;
      if ( !v17 )
      {
        v14 = -2147024882;
        v18 = 2147942414LL;
        v15 = 1503LL;
LABEL_122:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
          (const char *)v18);
        goto LABEL_124;
      }
      v16 = v76;
    }
    else
    {
      v17 = v75[1];
    }
    memset_0(v17, 0, 16LL * v16);
    if ( (_DWORD)v76 )
    {
      while ( 1 )
      {
        GameProfileFromAttribute = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, _QWORD, void **, __m128i *, char *))(*(_QWORD *)a2 + 56LL))(
                                     a2,
                                     v11,
                                     &Destination,
                                     &v80,
                                     (char *)v79 + 4);
        v14 = GameProfileFromAttribute;
        if ( GameProfileFromAttribute < 0 )
        {
          v15 = 1514LL;
          goto LABEL_121;
        }
        *((_DWORD *)v75[1] + 4 * v11) = *((_DWORD *)&v91 + 2 * (unsigned __int16)Destination + 1);
        wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
          &v72,
          (char *)v80.m128i_i64[0],
          HIDWORD(v79[0]),
          v19);
        v20 = v72;
        v72 = 0LL;
        *((_QWORD *)v75[1] + 2 * v11 + 1) = v20;
        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v72);
        if ( !*((_QWORD *)v75[1] + 2 * v11 + 1) )
          break;
        ++v11;
        v10 = 0;
        if ( v11 >= (unsigned int)v76 )
          goto LABEL_18;
      }
      v14 = -2147024882;
      v18 = 2147942414LL;
      v15 = 1519LL;
      goto LABEL_122;
    }
LABEL_18:
    v11 = 0;
  }
  v21 = a3->m128i_i64[0];
  if ( !a3->m128i_i64[0] )
    v21 = a3->m128i_i64[1];
  if ( v21 )
  {
    *(_DWORD *)v70 = 4;
    v22 = (__int64 *)*((_QWORD *)this + 2);
    v23 = *v22;
    v80 = *a3;
    GameProfileFromAttribute = (*(__int64 (__fastcall **)(__int64 *, __m128i *, __int64, int *, bool *))(v23 + 64))(
                                 v22,
                                 &v80,
                                 9LL,
                                 &v73,
                                 v70);
    v14 = GameProfileFromAttribute;
    if ( GameProfileFromAttribute < 0 )
    {
      v15 = 1530LL;
      goto LABEL_121;
    }
    LODWORD(v77) = (v73 != 0) | v77 & 0xFFFFFFFE;
    *(_DWORD *)v70 = 4;
    v24 = (__int64 *)*((_QWORD *)this + 2);
    v25 = *v24;
    v80 = *a3;
    GameProfileFromAttribute = (*(__int64 (__fastcall **)(__int64 *, __m128i *, __int64, int *, bool *))(v25 + 64))(
                                 v24,
                                 &v80,
                                 13LL,
                                 &v73,
                                 v70);
    v14 = GameProfileFromAttribute;
    if ( GameProfileFromAttribute < 0 )
    {
      v15 = 1536LL;
      goto LABEL_121;
    }
    LODWORD(v77) = (v73 != 0 ? 0x10 : 0) | v77 & 0xFFFFFFEF;
  }
  GameProfileFromAttribute = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, unsigned __int16 *))(*(_QWORD *)a2 + 48LL))(
                               a2,
                               &v74);
  v14 = GameProfileFromAttribute;
  if ( GameProfileFromAttribute < 0 )
  {
    v15 = 1542LL;
    goto LABEL_121;
  }
  if ( v74 )
  {
    do
    {
      GameProfileFromAttribute = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, _QWORD, char *, __int64 *))(*(_QWORD *)a2 + 64LL))(
                                   a2,
                                   v10,
                                   (char *)v79 + 4,
                                   &v91);
      v14 = GameProfileFromAttribute;
      if ( GameProfileFromAttribute < 0 )
      {
        v15 = 1549LL;
        goto LABEL_121;
      }
      if ( WORD2(v79[0]) > 0x104u )
      {
        if ( WORD2(v79[0]) == 320 )
        {
          v26 = (_DWORD)v92 != 0 ? 0x80 : 0;
          v27 = v77 & 0xFFFFFF7F;
          goto LABEL_60;
        }
        if ( WORD2(v79[0]) == 321 )
        {
          v70[0] = 0;
          ActiveProcessorCount = GetActiveProcessorCount(0xFFFFu);
          GameProfileFromAttribute = AutoGameProfile::GetGameProfileFromAttribute(
                                       (AutoGameProfile *)&v91,
                                       (struct KnownGameList::AttributeValue *)ActiveProcessorCount,
                                       (unsigned int)&v78,
                                       v85,
                                       v79,
                                       &v69,
                                       v70,
                                       v68);
          v14 = GameProfileFromAttribute;
          if ( GameProfileFromAttribute < 0 )
          {
            v15 = 1609LL;
            goto LABEL_121;
          }
          if ( v70[0] )
          {
            v29 = ((unsigned __int16)v77 ^ (unsigned __int16)((unsigned __int8)v69 << 8)) & 0x100 ^ v77;
LABEL_61:
            LODWORD(v77) = v29;
          }
        }
        else
        {
          if ( WORD2(v79[0]) != 322 )
          {
            if ( WORD2(v79[0]) != 323 )
            {
              if ( WORD2(v79[0]) == 512 )
                DWORD1(v76) = 2;
              goto LABEL_62;
            }
            v26 = (_DWORD)v92 != 0 ? 0x400 : 0;
            v27 = v77 & 0xFFFFFBFF;
            goto LABEL_60;
          }
          Source = (void *)v92;
          LODWORD(SourceSize) = v93;
        }
      }
      else
      {
        if ( WORD2(v79[0]) == 260 )
        {
          v26 = (_DWORD)v92 != 0 ? 0x200 : 0;
          v27 = v77 & 0xFFFFFDFF;
          goto LABEL_60;
        }
        if ( WORD2(v79[0]) )
        {
          switch ( WORD2(v79[0]) )
          {
            case 2u:
              v87 = (char *)v92;
              v81 = v93;
              break;
            case 0x100u:
              v26 = (_DWORD)v92 != 0 ? 2 : 0;
              v27 = v77 & 0xFFFFFFFD;
              goto LABEL_60;
            case 0x101u:
              v26 = (_DWORD)v92 != 0 ? 8 : 0;
              v27 = v77 & 0xFFFFFFF7;
              goto LABEL_60;
            case 0x102u:
              v26 = (_DWORD)v92 != 0 ? 4 : 0;
              v27 = v77 & 0xFFFFFFFB;
              goto LABEL_60;
            case 0x103u:
              v26 = (_DWORD)v92 != 0 ? 0x40 : 0;
              v27 = v77 & 0xFFFFFFBF;
LABEL_60:
              v29 = v26 | v27;
              goto LABEL_61;
          }
        }
        else
        {
          v86 = (char *)v92;
          v11 = v93;
        }
      }
LABEL_62:
      ++v10;
    }
    while ( v10 < v74 );
  }
  GameProfileFromAttribute = (*(__int64 (__fastcall **)(struct KnownGameList::IGameEntry *, char **, unsigned int *))(*(_QWORD *)a2 + 24LL))(
                               a2,
                               &v89,
                               &v84);
  v14 = GameProfileFromAttribute;
  if ( GameProfileFromAttribute < 0 )
  {
    v15 = 1638LL;
    goto LABEL_121;
  }
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v72,
    v89,
    v84,
    v30);
  v31 = v72;
  v72 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v72);
  if ( !v31 )
  {
    v14 = -2147024882;
    v18 = 2147942414LL;
    v15 = 1641LL;
    goto LABEL_122;
  }
  *((_QWORD *)&v76 + 1) = v31;
  v90 = (__m128i)xmmword_1804A14B0;
  v32 = a3->m128i_i64[0];
  if ( !a3->m128i_i64[0] )
    v32 = a3->m128i_i64[1];
  v33 = v32 == 0;
  v34 = (__int64 (__fastcall ***)(_QWORD, void **, __m128i *))*((_QWORD *)this + 2);
  if ( v33 )
  {
    v14 = (**v34)(v34, v75, &v90);
    if ( v14 == -2147024713 )
    {
      v35 = (__int64 *)*((_QWORD *)this + 2);
      v36 = *v35;
      v80 = v90;
      v14 = (*(__int64 (__fastcall **)(__int64 *, __m128i *, void **))(v36 + 16))(v35, &v80, v75);
    }
    GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL(v14, v31, (int)v75[0]);
    if ( v14 < 0 )
    {
      v18 = (unsigned int)v14;
      v15 = 1673LL;
      goto LABEL_122;
    }
    if ( a7 )
      *a7 = (struct _GUID)v90;
  }
  else
  {
    v90 = *a3;
    v39 = (__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))*v34;
    v80 = v90;
    v14 = ((__int64 (__fastcall **)(_QWORD, __m128i *, void **))v39)[2](v34, &v80, v75);
    GameDVRTraceProvider::IsGameManager_UpdateGameConfigStoreFromKGL(v14, v31, (int)v75[0]);
    if ( v14 < 0 )
    {
      v18 = (unsigned int)v14;
      v15 = 1687LL;
      goto LABEL_122;
    }
  }
  v38 = v90.m128i_i64[0];
  if ( !v90.m128i_i64[0] )
    v38 = _mm_srli_si128(v90, 8).m128i_u64[0];
  if ( !v38 )
  {
    v14 = -2147418113;
    v18 = 2147549183LL;
    v15 = 1690LL;
    goto LABEL_122;
  }
  if ( !v86 )
    goto LABEL_90;
  Destination = 0LL;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v72,
    v86,
    v11 >> 1,
    v37);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &Destination,
    v72);
  v72 = 0LL;
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v72);
  if ( Destination )
  {
    v42 = (__int64 *)*((_QWORD *)this + 2);
    v43 = *v42;
    v80 = v90;
    v44 = (*(__int64 (__fastcall **)(__int64 *, __m128i *, __int64))(v43 + 72))(v42, &v80, 8LL);
    v14 = v44;
    if ( v44 < 0 )
    {
      v40 = (unsigned int)v44;
      v41 = 1703LL;
      goto LABEL_99;
    }
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&Destination);
LABEL_90:
    if ( v87 )
    {
      Destination = 0LL;
      v45 = v81 >> 1;
      wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
        &v72,
        v87,
        v81 >> 1,
        v37);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &Destination,
        v72);
      v72 = 0LL;
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>((void **)&v72);
      v46 = (const WCHAR *)Destination;
      if ( !Destination )
      {
        v14 = -2147024882;
        v40 = 2147942414LL;
        v41 = 1715LL;
        goto LABEL_99;
      }
      v47 = (__int64 *)*((_QWORD *)this + 2);
      v48 = *v47;
      v80 = v90;
      v49 = (*(__int64 (__fastcall **)(__int64 *, __m128i *, __int64, void *, unsigned int))(v48 + 72))(
              v47,
              &v80,
              15LL,
              Destination,
              2 * v45);
      v14 = v49;
      if ( v49 < 0 )
      {
        v41 = 1717LL;
LABEL_98:
        v40 = (unsigned int)v49;
        goto LABEL_99;
      }
      if ( v83[0] )
      {
        v49 = Windows::Internal::String::_InitializeHelper((HSTRING *)v83[0], v46);
        v14 = v49;
        if ( v49 < 0 )
        {
          v41 = 1722LL;
          goto LABEL_98;
        }
      }
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&Destination);
    }
    v50 = Source;
    if ( Source )
    {
      Destination = 0LL;
      v51 = (unsigned int)SourceSize;
      v52 = (unsigned int)SourceSize + 4LL;
      v53 = v52 >> 1;
      v54 = CoTaskMemAlloc(v52);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
        &Destination,
        v54);
      v55 = Destination;
      if ( !Destination )
      {
        v14 = -2147024882;
        v40 = 2147942414LL;
        v41 = 1738LL;
        goto LABEL_99;
      }
      memcpy_s(Destination, v52, v50, v51);
      if ( (_DWORD)v53 )
      {
        v56 = v55;
        v57 = (unsigned int)v53;
        do
        {
          if ( *v56 == 59 )
            *v56 = 0;
          ++v56;
          --v57;
        }
        while ( v57 );
      }
      v55[(unsigned int)(v53 - 2)] = 0;
      v55[(unsigned int)(v53 - 1)] = 0;
      v58 = (__int64 *)*((_QWORD *)this + 2);
      v59 = *v58;
      *(__m128i *)v83 = v90;
      v60 = (*(__int64 (__fastcall **)(__int64 *, Windows::Internal::String **, __int64, _WORD *, _DWORD))(v59 + 72))(
              v58,
              v83,
              22LL,
              v55,
              v52);
      v14 = v60;
      if ( v60 < 0 )
      {
        v40 = (unsigned int)v60;
        v41 = 1756LL;
        goto LABEL_99;
      }
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&Destination);
    }
    if ( v78 || *(_QWORD *)v85 )
    {
      v61 = (__int64 *)*((_QWORD *)this + 2);
      v62 = *v61;
      *(__m128i *)v83 = v90;
      GameProfileFromAttribute = (*(__int64 (__fastcall **)(__int64 *, Windows::Internal::String **, __int64, unsigned int *, int))(v62 + 72))(
                                   v61,
                                   v83,
                                   19LL,
                                   &v78,
                                   4);
      v14 = GameProfileFromAttribute;
      if ( GameProfileFromAttribute < 0 )
      {
        v15 = 1761LL;
LABEL_121:
        v18 = (unsigned int)GameProfileFromAttribute;
        goto LABEL_122;
      }
      v63 = (__int64 *)*((_QWORD *)this + 2);
      v64 = *v63;
      *(__m128i *)v83 = v90;
      GameProfileFromAttribute = (*(__int64 (__fastcall **)(__int64 *, Windows::Internal::String **, __int64, unsigned int *, int))(v64 + 72))(
                                   v63,
                                   v83,
                                   18LL,
                                   v85,
                                   8);
      v14 = GameProfileFromAttribute;
      if ( GameProfileFromAttribute < 0 )
      {
        v15 = 1762LL;
        goto LABEL_121;
      }
    }
    if ( !LODWORD(v79[0])
      || (v65 = (__int64 *)*((_QWORD *)this + 2),
          v66 = *v65,
          *(__m128i *)v83 = v90,
          GameProfileFromAttribute = (*(__int64 (__fastcall **)(__int64 *, Windows::Internal::String **, __int64, unsigned __int64 *, int))(v66 + 72))(
                                       v65,
                                       v83,
                                       20LL,
                                       v79,
                                       4),
          v14 = GameProfileFromAttribute,
          GameProfileFromAttribute >= 0) )
    {
      v14 = 0;
      goto LABEL_124;
    }
    v15 = 1767LL;
    goto LABEL_121;
  }
  v14 = -2147024882;
  v40 = 2147942414LL;
  v41 = 1701LL;
LABEL_99:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v41,
    (int)"shell\\twinui\\broadcastdvrcomponent\\lib\\isgamemanager.cpp",
    (const char *)v40);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&Destination);
LABEL_124:
  FreeGameConfig(v75);
  return (unsigned int)v14;
}
