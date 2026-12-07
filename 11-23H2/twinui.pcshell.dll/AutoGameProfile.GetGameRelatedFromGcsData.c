/*
 * XREFs of ?GetGameRelatedFromGcsData@AutoGameProfile@@YAJPEBGKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z
 * Callers:
 *     ?GetGameRelated@IsGameManager@@UEAAJKPEAKPEAPEAUGMRelatedProcess@KnownGameList@@@Z
 * Callees:
 *     ??$?0AEBUGMRelatedProcess@KnownGameList@@@?$_List_node_emplace_op2@V?$allocator@U?$_List_node@UGMRelatedProcess@KnownGameList@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_List_node@UGMRelatedProcess@KnownGameList@@PEAX@std@@@1@AEBUGMRelatedProcess@KnownGameList@@@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$make_unique_cotaskmem_nothrow@$$BY0A@UGMRelatedProcess@KnownGameList@@@wil@@YA?AV?$unique_ptr@$$BY0A@UGMRelatedProcess@KnownGameList@@U?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@_K@Z
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Tokenize@AutoGameProfile@@YAJPEBG0V?$function@$$A6AJPEAGH@Z@std@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?StringCchCopyW@@YAJPEA_W_KPEB_W@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall AutoGameProfile::GetGameRelatedFromGcsData(
        AutoGameProfile *this,
        const unsigned __int16 *a2,
        _DWORD *a3,
        unsigned int *a4)
{
  unsigned int v5; // esi
  __int64 v7; // rdx
  _QWORD **v9; // rdx
  __int64 v10; // r8
  const char *v11; // r9
  char *v12; // r15
  __int128 v13; // xmm6
  const char *v14; // r9
  void *v15; // rbx
  unsigned int v16; // esi
  _QWORD **v17; // rcx
  _QWORD *v18; // rcx
  _QWORD *v19; // rbx
  __int64 v20; // rax
  int v21; // eax
  _QWORD **v22; // rcx
  _QWORD *v23; // rcx
  _QWORD *v24; // rbx
  _QWORD **v25; // rsi
  _QWORD *v26; // rcx
  _QWORD *v27; // rax
  __int64 v28; // rax
  _QWORD **v29; // rcx
  _QWORD *v30; // rcx
  _QWORD *v31; // rbx
  LPVOID v32; // rcx
  _OWORD *v33; // r8
  _QWORD *v34; // rax
  _QWORD **v35; // rcx
  _QWORD *v36; // rcx
  _QWORD *v37; // rbx
  _QWORD *v38; // rcx
  _QWORD *v39; // rbx
  int v40; // [rsp+20h] [rbp-E8h] BYREF
  _QWORD **v41; // [rsp+28h] [rbp-E0h] BYREF
  unsigned __int64 v42; // [rsp+30h] [rbp-D8h]
  LPVOID pv; // [rsp+38h] [rbp-D0h] BYREF
  __int128 v44; // [rsp+40h] [rbp-C8h] BYREF
  int v45; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int v46; // [rsp+54h] [rbp-B4h]
  wchar_t *v47; // [rsp+58h] [rbp-B0h] BYREF
  unsigned int *v48; // [rsp+60h] [rbp-A8h]
  wchar_t v49[4]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v50; // [rsp+78h] [rbp-90h]
  wchar_t *v51; // [rsp+A8h] [rbp-60h]
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  v48 = a4;
  v5 = (unsigned int)a2;
  v46 = (unsigned int)a2;
  if ( !this )
  {
    v7 = 388LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  if ( !*(_WORD *)this )
  {
    return 2147942487LL;
  }
  if ( !a3 )
  {
    v7 = 390LL;
    goto LABEL_3;
  }
  if ( !a4 )
  {
    v7 = 391LL;
    goto LABEL_3;
  }
  v45 = 124;
  v47 = 0LL;
  LOWORD(v40) = 0;
  v42 = 0LL;
  v9 = (_QWORD **)operator new(80LL);
  *v9 = v9;
  v9[1] = v9;
  v41 = v9;
  *(_QWORD *)&v44 = &v47;
  *((_QWORD *)&v44 + 1) = &v40;
  v12 = (char *)this;
  v13 = v44;
  while ( v12 && v12 < (char *)this + 2 * v5 && *(_WORD *)v12 )
  {
    wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
      &pv,
      v12,
      0xFFFFFFFFFFFFFFFFuLL,
      v11);
    v15 = pv;
    if ( !pv )
    {
      v16 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        426LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
        (const char *)0x8007000ELL);
      v17 = v41;
      *v41[1] = 0LL;
      v18 = *v17;
      if ( v18 )
      {
        do
        {
          v19 = (_QWORD *)*v18;
          std::_Deallocate<16,0>(v18, 0x50uLL);
          v18 = v19;
        }
        while ( v19 );
      }
LABEL_46:
      std::_Deallocate<16,0>(v41, 0x50uLL);
      return v16;
    }
    *(_QWORD *)v49 = off_1807F38D8;
    v50 = v13;
    v51 = v49;
    if ( (int)AutoGameProfile::_Tokenize((char *)pv, (const wchar_t *)&v45, (__int64 *)v49, v14) >= 0 )
    {
      if ( v47 )
      {
        v20 = -1LL;
        do
        {
          ++v20;
        }
        while ( v47[v20] );
        if ( v20 )
        {
          v21 = StringCchCopyW(&v49[1], 30LL, v47);
          v16 = v21;
          if ( v21 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              437LL,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
              (const char *)(unsigned int)v21);
            CoTaskMemFree(v15);
            v22 = v41;
            *v41[1] = 0LL;
            v23 = *v22;
            if ( v23 )
            {
              do
              {
                v24 = (_QWORD *)*v23;
                std::_Deallocate<16,0>(v23, 0x50uLL);
                v23 = v24;
              }
              while ( v24 );
            }
            goto LABEL_46;
          }
          try
          {
            v49[0] = v40;
            LOWORD(v40) = 0;
            v25 = v41;
            if ( v42 == 0x333333333333333LL )
            {
              std::_Xlength_error((__int64)"list too long");
            }
            std::_List_node_emplace_op2<std::allocator<std::_List_node<KnownGameList::GMRelatedProcess,void *>>>::_List_node_emplace_op2<std::allocator<std::_List_node<KnownGameList::GMRelatedProcess,void *>>>(
              &v44,
              (__int64)&v41,
              (__int64)v49);
            ++v42;
            v26 = v25[1];
            **((_QWORD **)&v44 + 1) = v25;
            *(_QWORD *)(*((_QWORD *)&v44 + 1) + 8LL) = v26;
            v27 = (_QWORD *)*((_QWORD *)&v44 + 1);
            *((_QWORD *)&v44 + 1) = 0LL;
            v25[1] = v27;
            *v26 = v27;
            if ( *((_QWORD *)&v44 + 1) )
            {
              std::_Deallocate<16,0>(*((void **)&v44 + 1), 0x50uLL);
            }
          }
          catch ( std::bad_alloc )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              448LL,
              (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
              (const char *)0x8007000ELL);
            CoTaskMemFree(pv);
            v29 = v41;
            *v41[1] = 0LL;
            v30 = *v29;
            if ( v30 )
            {
              do
              {
                v31 = (_QWORD *)*v30;
                std::_Deallocate<16,0>(v30, 0x50uLL);
                v30 = v31;
              }
              while ( v31 );
            }
            v16 = -2147024882;
            goto LABEL_46;
          }
          v5 = v46;
        }
      }
    }
    v47 = 0LL;
    v28 = -1LL;
    do
    {
      ++v28;
    }
    while ( *(_WORD *)&v12[2 * v28] );
    v12 += 2 * v28 + 2;
    CoTaskMemFree(v15);
    v9 = v41;
  }
  if ( v42 )
  {
    wil::make_unique_cotaskmem_nothrow<KnownGameList::GMRelatedProcess [0]>((char **)&pv, v42, v10, v11);
    v32 = pv;
    if ( !pv )
    {
      v16 = -2147024882;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        462LL,
        (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\autogameprofile.cpp",
        (const char *)0x8007000ELL);
      v35 = v41;
      *v41[1] = 0LL;
      v36 = *v35;
      if ( v36 )
      {
        do
        {
          v37 = (_QWORD *)*v36;
          std::_Deallocate<16,0>(v36, 0x50uLL);
          v36 = v37;
        }
        while ( v37 );
      }
      goto LABEL_46;
    }
    v33 = pv;
    v9 = v41;
    v34 = *v41;
    while ( v34 != v9 )
    {
      *v33 = *((_OWORD *)v34 + 1);
      v33[1] = *((_OWORD *)v34 + 2);
      v33[2] = *((_OWORD *)v34 + 3);
      *((_QWORD *)v33 + 6) = v34[8];
      *((_DWORD *)v33 + 14) = *((_DWORD *)v34 + 18);
      *((_WORD *)v33 + 30) = *((_WORD *)v34 + 38);
      v33 = (_OWORD *)((char *)v33 + 62);
      v34 = (_QWORD *)*v34;
      v9 = v41;
    }
    *(_QWORD *)v48 = v32;
    *a3 = v42;
  }
  else
  {
    *(_QWORD *)v48 = 0LL;
    *a3 = 0;
  }
  *v9[1] = 0LL;
  v38 = *v9;
  if ( *v9 )
  {
    do
    {
      v39 = (_QWORD *)*v38;
      std::_Deallocate<16,0>(v38, 0x50uLL);
      v38 = v39;
    }
    while ( v39 );
  }
  std::_Deallocate<16,0>(v41, 0x50uLL);
  return 0LL;
}
