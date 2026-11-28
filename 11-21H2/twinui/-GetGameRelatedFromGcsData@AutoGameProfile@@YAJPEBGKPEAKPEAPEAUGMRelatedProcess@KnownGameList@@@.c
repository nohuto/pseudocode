/*
 * XREFs of ?GetGameRelatedFromGcsData@AutoGameProfile@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x1801840C0
 * Callers:
 *     ?GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z @ 0x180180A70 (-GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@IEAA@XZ @ 0x180061794 (--1-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x1800619B4 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180063020 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1800A9A98 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800A9BD8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@UGMRelatedProcess@KnownGameList@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGMRelatedProcess@KnownGameList@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z @ 0x180180088 (--$make_unique_cotaskmem_nothrow@$$BY0A@UGMRelatedProcess@KnownGameList@@@wil@@YA-AV-$unique_ptr.c)
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@UGMRelatedProcess@KnownGameList@@V?$allocator@UGMRelatedProcess@KnownGameList@@@std@@@std@@@std@@QEAAPEAU?$_List_node@UGMRelatedProcess@KnownGameList@@PEAX@2@PEAU32@0@Z @ 0x1801845B4 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@UGMRelatedProcess@KnownGameList@@V-$allocator@U.c)
 *     ?_Tokenize@AutoGameProfile@@YAJPEBG0V?$function@$$A6AJPEAGH@Z@std@@@Z @ 0x18018476C (-_Tokenize@AutoGameProfile@@YAJPEBG0V-$function@$$A6AJPEAGH@Z@std@@@Z.c)
 *     ?push_back@?$list@UGMRelatedProcess@KnownGameList@@V?$allocator@UGMRelatedProcess@KnownGameList@@@std@@@std@@QEAAXAEBUGMRelatedProcess@KnownGameList@@@Z @ 0x1801848C8 (-push_back@-$list@UGMRelatedProcess@KnownGameList@@V-$allocator@UGMRelatedProcess@KnownGameList@.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall AutoGameProfile::GetGameRelatedFromGcsData(
        AutoGameProfile *this,
        const unsigned __int16 *a2,
        _DWORD *a3,
        unsigned int *a4)
{
  unsigned int v6; // ebx
  __int64 v8; // rdx
  unsigned __int64 v10; // rsi
  _QWORD *v11; // rdi
  __int64 v12; // r8
  const char *v13; // r9
  char *v14; // r14
  __int128 v15; // xmm6
  void *v16; // rbx
  unsigned int v17; // esi
  _QWORD *v18; // rcx
  _QWORD *v19; // rbx
  char *v20; // rax
  __int64 v21; // rax
  int v22; // eax
  _QWORD *v23; // rcx
  _QWORD *v24; // rbx
  __int64 v25; // rax
  _QWORD *v26; // rcx
  _QWORD *v27; // rbx
  void *v28; // rcx
  _OWORD *v29; // r8
  _QWORD *i; // rax
  _QWORD *v31; // rcx
  _QWORD *v32; // rbx
  _QWORD *v33; // rcx
  _QWORD *v34; // rbx
  int v35; // [rsp+20h] [rbp-D8h] BYREF
  void *v36; // [rsp+28h] [rbp-D0h] BYREF
  int v37; // [rsp+30h] [rbp-C8h] BYREF
  unsigned int v38; // [rsp+34h] [rbp-C4h]
  unsigned __int16 *v39; // [rsp+38h] [rbp-C0h] BYREF
  _QWORD **v40; // [rsp+40h] [rbp-B8h] BYREF
  unsigned __int64 v41; // [rsp+48h] [rbp-B0h]
  __int128 v42; // [rsp+50h] [rbp-A8h]
  __int16 v43; // [rsp+60h] [rbp-98h] BYREF
  unsigned __int16 v44[11]; // [rsp+62h] [rbp-96h] BYREF
  char *v45; // [rsp+78h] [rbp-80h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v6 = (unsigned int)a2;
  v38 = (unsigned int)a2;
  if ( !this )
  {
    v8 = 388LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( !*(_WORD *)this )
    return 2147942487LL;
  if ( !a3 )
  {
    v8 = 390LL;
    goto LABEL_3;
  }
  if ( !a4 )
  {
    v8 = 391LL;
    goto LABEL_3;
  }
  v37 = 124;
  v39 = 0LL;
  LOWORD(v35) = 0;
  v10 = 0LL;
  v41 = 0LL;
  v11 = (_QWORD *)std::_List_alloc<0,std::_List_base_types<KnownGameList::GMRelatedProcess>>::_Buynode0(this, 0LL, 0LL);
  v40 = (_QWORD **)v11;
  *(_QWORD *)&v42 = &v39;
  *((_QWORD *)&v42 + 1) = &v35;
  v14 = (char *)this;
  v15 = v42;
  while ( v14 && v14 < (char *)this + 2 * v6 && *(_WORD *)v14 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &v36,
      v14,
      0xFFFFFFFFFFFFFFFFuLL,
      v13);
    v16 = v36;
    if ( !v36 )
    {
      v17 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1AA,
        (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
        (const char *)0x8007000ELL);
      wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v36);
      v18 = (_QWORD *)*v11;
      *v11 = v11;
      v11[1] = v11;
      if ( v18 != v11 )
      {
        do
        {
          v19 = (_QWORD *)*v18;
          operator delete(v18);
          v18 = v19;
        }
        while ( v19 != v11 );
      }
LABEL_43:
      operator delete(v11);
      return v17;
    }
    *(_QWORD *)&v42 = &v43;
    v45 = 0LL;
    v20 = (char *)operator new(0x20uLL);
    if ( !v20 )
      std::_Xbad_alloc();
    *(_QWORD *)v20 = off_18044E508;
    *(_OWORD *)(v20 + 8) = v15;
    v45 = v20;
    if ( (int)AutoGameProfile::_Tokenize(v16, &v37, &v43) >= 0 )
    {
      if ( v39 )
      {
        v21 = -1LL;
        do
          ++v21;
        while ( v39[v21] );
        if ( v21 )
        {
          v22 = StringCchCopyW((char *)v44, 30LL, (char *)v39);
          v17 = v22;
          if ( v22 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1B5,
              (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
              (const char *)(unsigned int)v22);
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v36);
            v23 = (_QWORD *)*v11;
            *v11 = v11;
            v11[1] = v11;
            if ( v23 != v11 )
            {
              do
              {
                v24 = (_QWORD *)*v23;
                operator delete(v23);
                v23 = v24;
              }
              while ( v24 != v11 );
            }
            goto LABEL_43;
          }
          try
          {
            v43 = v35;
            LOWORD(v35) = 0;
            std::list<KnownGameList::GMRelatedProcess>::push_back(&v40, &v43);
            v10 = v41;
            v11 = v40;
          }
          catch ( std::bad_alloc )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x1C0,
              (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
              (const char *)0x8007000ELL);
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v36);
            v11 = v40;
            v26 = *v40;
            *v40 = v40;
            v11[1] = v11;
            if ( v26 != v11 )
            {
              do
              {
                v27 = (_QWORD *)*v26;
                operator delete(v26);
                v26 = v27;
              }
              while ( v27 != v11 );
            }
            v17 = -2147024882;
            goto LABEL_43;
          }
        }
      }
    }
    v39 = 0LL;
    v25 = -1LL;
    do
      ++v25;
    while ( *(_WORD *)&v14[2 * v25] );
    v14 += 2 * v25 + 2;
    wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>(&v36);
    v6 = v38;
  }
  if ( v10 )
  {
    wil::make_unique_cotaskmem_nothrow<KnownGameList::GMRelatedProcess [0]>((char **)&v36, v10, v12, v13);
    v28 = v36;
    if ( !v36 )
    {
      v17 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1CE,
        (int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
        (const char *)0x8007000ELL);
      v31 = (_QWORD *)*v11;
      *v11 = v11;
      v11[1] = v11;
      if ( v31 != v11 )
      {
        do
        {
          v32 = (_QWORD *)*v31;
          operator delete(v31);
          v31 = v32;
        }
        while ( v32 != v11 );
      }
      goto LABEL_43;
    }
    v29 = v36;
    for ( i = (_QWORD *)*v11; i != v11; i = (_QWORD *)*i )
    {
      *v29 = *((_OWORD *)i + 1);
      v29[1] = *((_OWORD *)i + 2);
      v29[2] = *((_OWORD *)i + 3);
      *((_QWORD *)v29 + 6) = i[8];
      *((_DWORD *)v29 + 14) = *((_DWORD *)i + 18);
      *((_WORD *)v29 + 30) = *((_WORD *)i + 38);
      v29 = (_OWORD *)((char *)v29 + 62);
    }
    *(_QWORD *)a4 = v28;
    *a3 = v10;
  }
  else
  {
    *(_QWORD *)a4 = 0LL;
    *a3 = 0;
  }
  v33 = (_QWORD *)*v11;
  *v11 = v11;
  v11[1] = v11;
  if ( v33 != v11 )
  {
    do
    {
      v34 = (_QWORD *)*v33;
      operator delete(v33);
      v33 = v34;
    }
    while ( v34 != v11 );
  }
  operator delete(v11);
  return 0LL;
}
