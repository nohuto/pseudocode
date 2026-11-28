/*
 * XREFs of SHDefExtractIconW @ 0x18008F3E0
 * Callers:
 *     ?_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z @ 0x180067B40 (-_GetILIndexGivenPXIcon@@YAJPEAUPXICONPARAMS@@PEAH@Z.c)
 *     ?ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z @ 0x18008FB64 (-ExtractIconW@CIconCache@@QEAAJHHHPEAPEAUHICON__@@@Z.c)
 *     ?_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180105A00 (-_ExtractW@CExtractIcon@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 *     SHDefExtractIconA @ 0x1802BF4A0 (SHDefExtractIconA.c)
 *     ?_ExtractW@CDrvExtIconBase@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z @ 0x180300730 (-_ExtractW@CDrvExtIconBase@@UEAAJPEBGIPEAPEAUHICON__@@1I@Z.c)
 * Callees:
 *     ?ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z @ 0x18000FF10 (-ExtractIconsUsingResourceManager@@YAHPEBGHHIIPEAPEAUHICON__@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800550D8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z @ 0x180067F98 (-_DestroyIcons@@YAXPEAPEAUHICON__@@H@Z.c)
 *     SHPrivateExtractIcons @ 0x1800846C0 (SHPrivateExtractIcons.c)
 *     ??$make_unique_string_nothrow@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@0@PEBG_K@Z @ 0x180095648 (--$make_unique_string_nothrow@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180097650 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180097678 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?make@?$string_maker@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAAJPEBG_K@Z @ 0x1800976E8 (-make@-$string_maker@V-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTas.c)
 *     IconCache_RememberRecentlyExtractedIconsW @ 0x1800D5ADC (IconCache_RememberRecentlyExtractedIconsW.c)
 *     ??R?$__func@V_lambda_5ed31257d2f654a867e4c2077050871c_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x1800D9AD0 (--R-$__func@V_lambda_5ed31257d2f654a867e4c2077050871c_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UE.c)
 *     ??R?$__func@V_lambda_a4788fa20f626153a8a33c8150c1ae8c_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UEAAJ$$QEAPEAG$$QEA_K$$QEAPEA_K@Z @ 0x1800DB8F0 (--R-$__func@V_lambda_a4788fa20f626153a8a33c8150c1ae8c_@@$$A6AJPEAG_KPEA_K@Z@__function@wistd@@UE.c)
 *     ??1?$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@QEAA@XZ @ 0x1800ED240 (--1-$function@$$A6AJPEAUIShellItem2@@W4DESTLISTTYPE@@PEA_N@Z@wistd@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _invalid_parameter_noinfo @ 0x18010A97A (_invalid_parameter_noinfo.c)
 *     memset_0 @ 0x18010AAA4 (memset_0.c)
 *     memcpy_0 @ 0x18013470B (memcpy_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ??R?$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z @ 0x180162DFE (--R-$function@$$A6AJPEAG_KPEA_K@Z@wistd@@QEBAJPEAG_KPEA_K@Z.c)
 *     ?SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1802BEB30 (-SHCreateGangedSysImageList@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z @ 0x1802BED08 (-SimulateDocIcon@@YAPEAUHICON__@@PEAUIImageList2@@PEAU1@HH@Z.c)
 *     ?_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z @ 0x1802BF220 (-_ExtractIcons@@YAHPEBGHHHPEAPEAUHICON__@@PEAIIIW4EXTRACTICONFLAGS@@I@Z.c)
 */

// Hidden C++ exception states: #wind=19
HRESULT __stdcall SHDefExtractIconW(
        LPCWSTR pszIconFile,
        int iIndex,
        UINT uFlags,
        HICON *phiconLarge,
        HICON *phiconSmall,
        UINT nIconSize)
{
  WCHAR *v6; // rdi
  struct IImageList2 *v7; // rsi
  int v8; // r14d
  __int64 v9; // r15
  HRESULT v10; // r13d
  unsigned __int64 v11; // rax
  __int64 v12; // r13
  _WORD *v13; // r14
  __int64 v14; // rax
  __int64 v15; // r14
  struct IImageList2 *v16; // rax
  struct IImageList2 *v17; // rbx
  size_t v18; // r14
  unsigned __int64 v19; // rax
  __int64 v20; // r12
  _WORD *v21; // r14
  __int64 v22; // r14
  HICON v23; // rax
  HICON v24; // rbx
  size_t v25; // r14
  __int16 v26; // r12
  UINT v27; // esi
  UINT v28; // ecx
  int v29; // r14d
  int v30; // ebx
  UINT v31; // ecx
  UINT v32; // r8d
  int Icons; // r14d
  __int64 v34; // rdx
  __int128 *v35; // r8
  __int64 v37; // rax
  __int64 v38; // rdx
  __int64 v39; // r9
  __int64 v40; // rdx
  __int64 v41; // rdx
  __int64 v42; // rcx
  __int64 v43; // r8
  unsigned __int64 v44; // r13
  int v45; // eax
  __int64 v46; // rdx
  __int64 v47; // rcx
  __int64 v48; // r8
  unsigned __int64 v49; // r15
  int v50; // eax
  __int64 v51; // rbx
  __int64 v52; // rcx
  int v53; // eax
  __int64 v54; // rbx
  int *v55; // r12
  HICON v56; // rax
  __int16 v58; // [rsp+54h] [rbp-ACh]
  _BYTE v61[8]; // [rsp+68h] [rbp-98h] BYREF
  void **v62; // [rsp+70h] [rbp-90h] BYREF
  __int128 v63; // [rsp+78h] [rbp-88h]
  __int64 *v64; // [rsp+88h] [rbp-78h]
  void ***v65; // [rsp+D8h] [rbp-28h]
  _BYTE v66[8]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v67[13]; // [rsp+E8h] [rbp-18h] BYREF
  _QWORD *v68; // [rsp+150h] [rbp+50h]
  struct IImageList2 *v69; // [rsp+158h] [rbp+58h] BYREF
  HICON hIcon; // [rsp+160h] [rbp+60h] BYREF
  LPCWSTR v71; // [rsp+168h] [rbp+68h] BYREF
  unsigned __int64 *v72; // [rsp+170h] [rbp+70h] BYREF
  _WORD *v73; // [rsp+178h] [rbp+78h] BYREF
  __int64 v74; // [rsp+180h] [rbp+80h] BYREF
  struct IImageList2 *v75; // [rsp+188h] [rbp+88h] BYREF
  __int64 v76; // [rsp+190h] [rbp+90h] BYREF
  unsigned __int64 *v77; // [rsp+198h] [rbp+98h] BYREF
  _WORD *v78; // [rsp+1A0h] [rbp+A0h] BYREF
  struct IImageList2 *v79; // [rsp+1A8h] [rbp+A8h] BYREF
  unsigned __int64 v80; // [rsp+1B0h] [rbp+B0h] BYREF
  unsigned __int64 v81; // [rsp+1B8h] [rbp+B8h] BYREF
  __int64 v82; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v83; // [rsp+1C8h] [rbp+C8h] BYREF
  __int128 v84; // [rsp+1D0h] [rbp+D0h] BYREF
  __int128 v85; // [rsp+1E0h] [rbp+E0h]
  HICON v86[2]; // [rsp+1F0h] [rbp+F0h] BYREF
  _WORD Src[256]; // [rsp+200h] [rbp+100h] BYREF
  _WORD v88[256]; // [rsp+400h] [rbp+300h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+648h] [rbp+548h]

  v58 = uFlags;
  v6 = 0LL;
  hIcon = 0LL;
  v7 = 0LL;
  v69 = 0LL;
  v71 = pszIconFile;
  v67[0] = &wistd::__function::__func<_lambda_a4788fa20f626153a8a33c8150c1ae8c_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  v67[1] = &v71;
  v68 = v67;
  v79 = 0LL;
  Src[0] = 0;
  v80 = 0LL;
  v72 = &v80;
  v82 = 256LL;
  v73 = Src;
  v8 = wistd::__function::__func<_lambda_a4788fa20f626153a8a33c8150c1ae8c_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
         v67,
         &v73,
         &v82,
         &v72);
  v9 = 0x7FFFFFFFLL;
  v10 = -2147024882;
  if ( v8 < 0 )
  {
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v79);
    wistd::function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>::~function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>(v66);
    goto LABEL_19;
  }
  v11 = v80;
  if ( v80 > 0x100 )
  {
    while ( 1 )
    {
      v44 = v11;
      v45 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
              &v79,
              0LL,
              v11 - 1);
      v8 = v45;
      if ( v45 < 0 )
        break;
      v17 = v79;
      v8 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(v66, v79, v44, &v80);
      if ( v8 < 0 )
        goto LABEL_83;
      v11 = v80;
      if ( v80 <= v44 )
        goto LABEL_15;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBB,
      (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
      (const char *)(unsigned int)v45);
LABEL_83:
    wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v79);
    wistd::function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>::~function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>(v66);
    goto LABEL_18;
  }
  v12 = v80 - 1;
  if ( v80 - 1 >= 0x7FFFFFFF )
  {
    v14 = 0x7FFFFFFFLL;
LABEL_5:
    v13 = Src;
    do
    {
      if ( !*v13 )
        break;
      ++v13;
      --v14;
    }
    while ( v14 );
    goto LABEL_8;
  }
  v13 = Src;
  v14 = v80 - 1;
  if ( v80 != 1 )
    goto LABEL_5;
LABEL_8:
  v15 = v13 - Src;
  if ( !v80 )
    v12 = v15;
  v16 = (struct IImageList2 *)CoTaskMemAlloc(2 * v12 + 2);
  v17 = v16;
  if ( v16 )
  {
    v18 = 2 * v15;
    if ( v18 )
    {
      if ( 2 * v12 + 2 < v18 )
      {
        memset_0(v16, 0, 2 * v12 + 2);
        *(_DWORD *)_o__errno(v42, v41, v43) = 34;
        invalid_parameter_noinfo();
      }
      else
      {
        memcpy_0(v16, Src, v18);
      }
    }
    *(_WORD *)((char *)&v17->lpVtbl + v18) = 0;
    *((_WORD *)&v17->lpVtbl + v12) = 0;
LABEL_15:
    v7 = v17;
    v69 = v17;
    if ( v68 )
      (*(void (__fastcall **)(_QWORD *))(*v68 + 24LL))(v68);
    v8 = 0;
LABEL_18:
    v10 = -2147024882;
    goto LABEL_19;
  }
  v79 = 0LL;
  v10 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB0,
    (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
    (const char *)0x8007000ELL);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v79);
  wistd::function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>::~function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>(v66);
  v8 = -2147024882;
LABEL_19:
  if ( v8 < 0 )
  {
    v40 = 267LL;
    goto LABEL_67;
  }
  v76 = 0LL;
  v75 = v7;
  v74 = 0LL;
  *(_QWORD *)&v84 = &v74;
  *((_QWORD *)&v84 + 1) = &v75;
  *(_QWORD *)&v85 = &v76;
  v62 = &wistd::__function::__func<_lambda_5ed31257d2f654a867e4c2077050871c_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::`vftable';
  v63 = v84;
  v64 = &v76;
  v65 = &v62;
  v79 = 0LL;
  v88[0] = 0;
  v81 = 0LL;
  v77 = &v81;
  v83 = 256LL;
  v78 = v88;
  v8 = wistd::__function::__func<_lambda_5ed31257d2f654a867e4c2077050871c_,long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(
         &v62,
         &v78,
         &v83,
         &v77);
  if ( v8 >= 0 )
  {
    v19 = v81;
    if ( v81 <= 0x100 )
    {
      v20 = v81 - 1;
      if ( v81 - 1 >= 0x7FFFFFFF || (v21 = v88, v9 = v81 - 1, v81 != 1) )
      {
        v21 = v88;
        do
        {
          if ( !*v21 )
            break;
          ++v21;
          --v9;
        }
        while ( v9 );
      }
      v22 = v21 - v88;
      if ( !v81 )
        v20 = v22;
      v23 = (HICON)CoTaskMemAlloc(2 * v20 + 2);
      v24 = v23;
      if ( v23 )
      {
        v25 = 2 * v22;
        if ( v25 )
        {
          if ( 2 * v20 + 2 < v25 )
          {
            memset_0(v23, 0, 2 * v20 + 2);
            *(_DWORD *)_o__errno(v47, v46, v48) = 34;
            invalid_parameter_noinfo();
          }
          else
          {
            memcpy_0(v23, v88, v25);
          }
        }
        *(_WORD *)((char *)v24 + v25) = 0;
        *((_WORD *)v24 + v20) = 0;
LABEL_34:
        v6 = (WCHAR *)v24;
        hIcon = v24;
        if ( v65 )
          ((void (__fastcall *)(void ***))(*v65)[3])(v65);
        v8 = 0;
      }
      else
      {
        v79 = 0LL;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xB0,
          (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
          (const char *)0x8007000ELL);
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v79);
        wistd::function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>::~function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>(v61);
        v8 = -2147024882;
      }
      goto LABEL_37;
    }
    while ( 1 )
    {
      v49 = v19;
      v50 = wil::details::string_maker<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>::make(
              &v79,
              0LL,
              v19 - 1);
      v8 = v50;
      if ( v50 < 0 )
        break;
      v24 = (HICON)v79;
      v8 = wistd::function<long (unsigned short *,unsigned __int64,unsigned __int64 *)>::operator()(v61, v79, v49, &v81);
      if ( v8 < 0 )
        goto LABEL_65;
      v19 = v81;
      if ( v81 <= v49 )
        goto LABEL_34;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xBB,
      (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
      (const char *)(unsigned int)v50);
  }
LABEL_65:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v79);
  wistd::function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>::~function<long (IShellItem2 *,enum DESTLISTTYPE,bool *)>(v61);
LABEL_37:
  if ( v8 == -2147024894 )
    goto LABEL_68;
  if ( v8 >= 0 )
  {
    if ( v7 )
      CoTaskMemFree(v7);
    v26 = v58;
    goto LABEL_42;
  }
  v40 = 272LL;
LABEL_67:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v40,
    (int)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/win32_helpers.h",
    (const char *)(unsigned int)v8);
LABEL_68:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v69);
  v26 = v58;
  if ( (v58 & 8) == 0 || (v58 & 0x20) == 0 )
    goto LABEL_73;
  wil::make_unique_string_nothrow<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>>(
    &v69,
    pszIconFile,
    -1LL);
  wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
    &hIcon,
    v69);
  v69 = 0LL;
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>(&v69);
  v6 = (WCHAR *)hIcon;
  if ( !hIcon )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x659,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\fileicon.cpp",
      (const char *)0x8007000ELL);
    goto LABEL_59;
  }
LABEL_42:
  v84 = 0LL;
  v85 = 0LL;
  *(_OWORD *)v86 = 0LL;
  v27 = 0;
  v28 = nIconSize;
  if ( nIconSize <= 2 )
  {
    v51 = Global_WindowsStorage_Untyped_rgshil(nIconSize);
    v28 = *(unsigned __int16 *)(v51 + 48) | (*(unsigned __int16 *)(Global_WindowsStorage_Untyped_rgshil(v52) + 56) << 16);
  }
  v10 = 1;
  if ( phiconLarge )
  {
    *(_QWORD *)&v84 = phiconLarge;
    v29 = (unsigned __int16)v28;
    DWORD2(v84) = (unsigned __int16)v28;
    v27 = 1;
  }
  else
  {
    v29 = DWORD2(v84);
  }
  if ( phiconSmall )
  {
    v37 = 2LL * v27;
    *((_QWORD *)&v84 + v37) = phiconSmall;
    *((_DWORD *)&v84 + 2 * v37 + 2) = HIWORD(v28);
    ++v27;
    v29 = DWORD2(v84);
  }
  if ( !v27 )
  {
    v10 = 0;
    goto LABEL_59;
  }
  v30 = WORD4(v84) | (WORD4(v85) << 16);
  v31 = *(_DWORD *)Global_WindowsStorage_lrFlags();
  v32 = v31 | 0x10000;
  if ( (v26 & 0x100) == 0 )
    v32 = v31;
  if ( (v26 & 1) != 0 )
  {
    v53 = DWORD2(v85);
    if ( v29 > SDWORD2(v85) )
      v53 = v29;
    hIcon = 0LL;
    Icons = _ExtractIcons(v6, (unsigned int)iIndex, (unsigned int)(v53 / 2), (unsigned int)(v53 / 2), &hIcon);
    if ( Icons > 0 )
    {
      if ( (int)SHCreateGangedSysImageList(&GUID_192b9d83_50fc_457b_90a0_2b82a8b5dae1, (void **)&v69) < 0 )
      {
        Icons = -1;
      }
      else
      {
        v54 = 0LL;
        v55 = (int *)&v84 + 2;
        while ( 1 )
        {
          v56 = SimulateDocIcon(v69, hIcon, *v55, *v55);
          v86[v54] = v56;
          if ( !v56 )
            break;
          ++v54;
          v55 += 4;
          if ( v54 >= v27 )
            goto LABEL_102;
        }
        _DestroyIcons(v86, v27);
        Icons = -1;
LABEL_102:
        ((void (__fastcall *)(struct IImageList2 *))v69->lpVtbl->Release)(v69);
        if ( Icons > 0 )
          IconCache_RememberRecentlyExtractedIconsW((_DWORD)v6, iIndex, 1, (unsigned int)v86, v27);
      }
      DestroyIcon(hIcon);
    }
  }
  else if ( (v26 & 8) != 0 )
  {
    Icons = SHPrivateExtractIcons(v6, iIndex, v30, v30, v86, 0LL, v27, v32, 1);
    if ( Icons <= 0 )
      Icons = ExtractIconsUsingResourceManager(v6, v38, v30, v39, v27, v86);
  }
  else
  {
    Icons = SHPrivateExtractIcons(v6, iIndex, v30, v30, v86, 0LL, v27, v32, 1);
  }
  if ( Icons < 0 )
  {
LABEL_73:
    v10 = -2147467259;
    goto LABEL_59;
  }
  if ( Icons )
  {
    v34 = 0LL;
    v35 = &v84;
    do
      **(_QWORD **)v35++ = v86[v34++];
    while ( v34 < v27 );
    v10 = 0;
  }
LABEL_59:
  if ( v6 )
    CoTaskMemFree(v6);
  return v10;
}
