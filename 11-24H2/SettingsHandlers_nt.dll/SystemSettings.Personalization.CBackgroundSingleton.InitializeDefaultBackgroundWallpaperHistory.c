/*
 * XREFs of ?InitializeDefaultBackgroundWallpaperHistory@CBackgroundSingleton@Personalization@SystemSettings@@AEAAJXZ
 * Callers:
 *     ?OnSingletonInit@CBackgroundSingleton@Personalization@SystemSettings@@MEAAJXZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@YAXPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@QEAV10@AEAV?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@0@@Z
 *     ??$_Emplace_reallocate@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@AEBV21@@Z
 *     ??$_Emplace_reallocate@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAPEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@QEAV21@$$QEAV21@@Z
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z
 *     ??$_Reallocate_for@V_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@Z
 *     ??$find@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@std@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@0@V10@V10@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBA_K_K@Z
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     ?GetNumOfImagesFromDirectories@Personalization@SystemSettings@@YAXAEBV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@0HAEAV34@@Z
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegAllocData@@YAJPEAUHKEY__@@PEBG1HPEAPEAXPEAK@Z
 *     ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memcpy_0
 *     memmove_0
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::Personalization::CBackgroundSingleton::InitializeDefaultBackgroundWallpaperHistory(
        SystemSettings::Personalization::CBackgroundSingleton *this)
{
  WCHAR *v1; // r15
  __int64 v2; // r13
  unsigned __int64 v3; // r12
  __int64 v4; // r14
  wchar_t *v5; // rdi
  unsigned __int64 v6; // rbx
  size_t v7; // rbx
  unsigned __int64 v8; // rsi
  unsigned __int64 v9; // rcx
  void *v10; // rax
  __int64 v11; // rcx
  size_t v12; // rbx
  unsigned __int64 v13; // rdx
  HRESULT v14; // eax
  unsigned __int32 v15; // ebx
  void *v16; // rdi
  PWSTR v18; // rsi
  unsigned __int64 v19; // rbx
  size_t v20; // rbx
  unsigned __int64 v21; // r14
  unsigned __int64 size_of; // rax
  _QWORD *v23; // rdi
  size_t v24; // rbx
  __int64 v25; // r8
  unsigned __int64 v26; // rdx
  void **v27; // rdi
  __int64 v28; // rbx
  __int64 v29; // r8
  _QWORD *v30; // rsi
  _QWORD *v31; // r15
  unsigned __int64 v32; // rdi
  void **v33; // r14
  _QWORD *v34; // rsi
  unsigned __int64 v35; // rbx
  unsigned __int64 v36; // rax
  _QWORD *v37; // rax
  unsigned __int64 v38; // rdx
  void **v39; // rdi
  __int64 v40; // rbx
  __int64 v41; // r8
  unsigned __int64 v42; // rdi
  void **v43; // r14
  _QWORD *v44; // rsi
  unsigned __int64 v45; // rbx
  unsigned __int64 v46; // rax
  _QWORD *v47; // rax
  unsigned __int64 v48; // rdx
  void **v49; // rdi
  __int64 v50; // rbx
  __int64 v51; // r8
  unsigned __int64 v52; // rdi
  void **v53; // r14
  _QWORD *v54; // rsi
  unsigned __int64 v55; // rbx
  unsigned __int64 v56; // rax
  _QWORD *v57; // rax
  unsigned __int64 v58; // rdx
  void **v59; // rdi
  __int64 v60; // rbx
  __int64 v61; // r8
  unsigned __int64 v62; // rdi
  void **v63; // r14
  unsigned __int64 v64; // rbx
  unsigned __int64 v65; // rax
  _QWORD *v66; // rax
  unsigned int i; // edi
  int v68; // eax
  __int64 v69; // r9
  unsigned int j; // ebx
  int v71; // eax
  unsigned int v72; // edi
  HKEY v73; // rcx
  DWORD v74; // r14d
  char *v75; // r13
  unsigned __int64 v76; // r15
  int v77; // eax
  char *v78; // rdi
  unsigned __int64 v79; // rbx
  HKEY v80; // rcx
  int v81; // esi
  HKEY v82; // rcx
  HKEY v83; // rcx
  void *v84; // rdi
  void *v85; // rdi
  void *v86; // rdi
  int v87; // r14d
  unsigned __int64 v88; // r12
  unsigned int v89; // esi
  char *v90; // r15
  int v91; // eax
  WCHAR *v92; // rbx
  HKEY v93; // rcx
  LSTATUS v94; // edi
  LSTATUS ValueW; // eax
  WCHAR *v96; // rax
  bool v97; // sf
  unsigned __int64 v98; // r14
  __int64 v99; // rdi
  __int64 **v100; // rax
  char *v101; // r9
  int v102; // eax
  HKEY v103; // rcx
  HKEY v104; // rcx
  void *v105; // rbx
  void *v106; // rbx
  DWORD dwOptions[2]; // [rsp+20h] [rbp-E0h]
  HKEY phkResult; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v109; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v110; // [rsp+68h] [rbp-98h]
  HKEY hKey; // [rsp+70h] [rbp-90h] BYREF
  PWSTR ppszPath; // [rsp+78h] [rbp-88h] BYREF
  __int64 v113; // [rsp+80h] [rbp-80h]
  __int64 v114; // [rsp+88h] [rbp-78h]
  __int128 v115; // [rsp+90h] [rbp-70h] BYREF
  __int64 v116; // [rsp+A0h] [rbp-60h]
  __int128 v117; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v118; // [rsp+B8h] [rbp-48h]
  HKEY hkey; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v120; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v121; // [rsp+D8h] [rbp-28h]
  __int64 *v122; // [rsp+E0h] [rbp-20h] BYREF
  void *Src[2]; // [rsp+E8h] [rbp-18h] BYREF
  unsigned __int64 v124; // [rsp+F8h] [rbp-8h]
  unsigned __int64 v125; // [rsp+100h] [rbp+0h]
  LPCWSTR pszPath[2]; // [rsp+108h] [rbp+8h] BYREF
  __int128 v127; // [rsp+118h] [rbp+18h]
  void *v128[5]; // [rsp+128h] [rbp+28h] BYREF
  WCHAR ValueName[264]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE pvData[256]; // [rsp+360h] [rbp+260h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+498h] [rbp+398h]

  v109 = 0LL;
  v1 = 0LL;
  v110 = 0LL;
  v120 = 0LL;
  v121 = 0LL;
  v115 = 0LL;
  v2 = 0LL;
  v116 = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  do
  {
    v5 = off_1802DD4C0[v3];
    *(_OWORD *)pszPath = 0LL;
    v127 = 0uLL;
    v6 = -1LL;
    do
    {
      ++v6;
    }
    while ( v5[v6] );
    if ( v6 > 0x7FFFFFFFFFFFFFFELL )
    {
      std::_Xlength_error((__int64)"string too long");
    }
    *((_QWORD *)&v127 + 1) = 7LL;
    if ( v6 <= 7 )
    {
      *(_QWORD *)&v127 = v6;
      v7 = 2 * v6;
      memcpy_0(pszPath, v5, v7);
      *(_WORD *)((char *)pszPath + v7) = 0;
      goto LABEL_19;
    }
    v8 = v6 | 7;
    if ( (v6 | 7) > 0x7FFFFFFFFFFFFFFELL )
    {
      v8 = 0x7FFFFFFFFFFFFFFELL;
      v9 = -2LL;
LABEL_13:
      if ( v9 + 39 < v9 )
      {
        goto LABEL_213;
      }
      v10 = operator new(v9 + 39);
      if ( !v10 )
      {
        _o__invalid_parameter_noinfo_noreturn(v11);
        goto LABEL_32;
      }
      v1 = (WCHAR *)(((unsigned __int64)v10 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *((_QWORD *)v1 - 1) = v10;
      goto LABEL_18;
    }
    if ( v8 < 0xA )
    {
      v8 = 10LL;
    }
    if ( v8 + 1 > 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_213:
      std::_Throw_bad_array_new_length();
    }
    v9 = 2 * (v8 + 1);
    if ( v9 >= 0x1000 )
    {
      goto LABEL_13;
    }
    if ( v9 )
    {
      v1 = (WCHAR *)operator new(v9);
    }
LABEL_18:
    pszPath[0] = v1;
    *(_QWORD *)&v127 = v6;
    *((_QWORD *)&v127 + 1) = v8;
    v12 = v6;
    memcpy_0(v1, v5, v12 * 2);
    v1[v12] = 0;
    v1 = 0LL;
LABEL_19:
    if ( v4 == v2 )
    {
      std::vector<std::wstring>::_Emplace_reallocate<std::wstring>(&v115, (_QWORD *)v4, (__int64)pszPath);
      v2 = v116;
      v4 = *((_QWORD *)&v115 + 1);
      v13 = *((_QWORD *)&v127 + 1);
    }
    else
    {
      *(_OWORD *)v4 = *(_OWORD *)pszPath;
      *(_OWORD *)(v4 + 16) = v127;
      v13 = 7LL;
      LOWORD(pszPath[0]) = 0;
      v4 += 32LL;
      *((_QWORD *)&v115 + 1) = v4;
    }
    if ( v13 > 7 )
    {
      std::_Deallocate<16,0>((void *)pszPath[0], 2 * v13 + 2);
    }
    ++v3;
  }
  while ( v3 < 23 );
  ppszPath = 0LL;
  v113 = -1LL;
  v114 = -1LL;
  v14 = SHGetKnownFolderPath(&FOLDERID_Windows, 0x4000u, 0LL, &ppszPath);
  v15 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      482LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
      (const char *)(unsigned int)v14);
    if ( ppszPath )
    {
      CoTaskMemFree(ppszPath);
      ppszPath = 0LL;
    }
    v113 = 0LL;
    v114 = 0LL;
    v16 = (void *)v115;
    if ( (_QWORD)v115 )
    {
      std::_Destroy_range<std::allocator<std::wstring>>(v115, v4);
      std::_Deallocate<16,0>(v16, (v2 - (_QWORD)v16) & 0xFFFFFFFFFFFFFFE0uLL);
    }
    return v15;
  }
LABEL_32:
  v18 = ppszPath;
  *(_OWORD *)Src = 0LL;
  v124 = 0LL;
  v125 = 0LL;
  v19 = -1LL;
  do
  {
    ++v19;
  }
  while ( ppszPath[v19] );
  if ( v19 > 0x7FFFFFFFFFFFFFFELL )
  {
    std::_Xlength_error((__int64)"string too long");
  }
  v125 = 7LL;
  if ( v19 > 7 )
  {
    v21 = v19 | 7;
    if ( (v19 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      if ( v21 < 0xA )
      {
        v21 = 10LL;
      }
    }
    else
    {
      v21 = 0x7FFFFFFFFFFFFFFELL;
    }
    size_of = std::_Get_size_of_n<2>(v21 + 1);
    v23 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
    Src[0] = v23;
    v124 = v19;
    v125 = v21;
    v24 = 2 * v19;
    memcpy_0(v23, v18, v24);
    *(_WORD *)((char *)v23 + v24) = 0;
  }
  else
  {
    v124 = v19;
    v20 = 2 * v19;
    memcpy_0(Src, ppszPath, v20);
    *(_WORD *)((char *)Src + v20) = 0;
  }
  std::wstring::append(Src, L"\\Web\\Wallpaper\\Windows", 0x16uLL);
  std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(&v109, 0LL, (__int64)Src);
  v26 = -1LL;
  do
  {
    ++v26;
  }
  while ( ppszPath[v26] );
  if ( v26 > v125 )
  {
    std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
      (__int64)Src,
      v26,
      v25,
      ppszPath);
  }
  else
  {
    v27 = Src;
    if ( v125 > 7 )
    {
      v27 = (void **)Src[0];
    }
    v124 = v26;
    v28 = 2 * v26;
    memmove_0(v27, ppszPath, 2 * v26);
    *(_WORD *)((char *)v27 + v28) = 0;
  }
  std::wstring::append(Src, L"\\Web\\Wallpaper\\ThemeA", 0x15uLL);
  v30 = (_QWORD *)*((_QWORD *)&v109 + 1);
  v31 = v110;
  if ( *((_QWORD **)&v109 + 1) == v110 )
  {
    std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(&v109, *((_QWORD **)&v109 + 1), (__int64)Src);
    v31 = v110;
    v34 = (_QWORD *)*((_QWORD *)&v109 + 1);
    goto LABEL_59;
  }
  **((_OWORD **)&v109 + 1) = 0LL;
  v30[2] = 0LL;
  v30[3] = 0LL;
  v32 = v124;
  v33 = Src;
  if ( v125 > 7 )
  {
    v33 = (void **)Src[0];
  }
  if ( v124 > 0x7FFFFFFFFFFFFFFELL )
  {
    goto LABEL_102;
  }
  v30[3] = 7LL;
  if ( v32 > 7 )
  {
    v35 = std::wstring::_Calculate_growth((__int64)v30, v32);
    v36 = std::_Get_size_of_n<2>(v35 + 1);
    v37 = std::_Allocate<16,std::_Default_allocate_traits,0>(v36);
    *v30 = v37;
    v30[2] = v32;
    v30[3] = v35;
    memcpy_0(v37, v33, 2 * v32 + 2);
  }
  else
  {
    v30[2] = v32;
    *(_OWORD *)v30 = *(_OWORD *)v33;
  }
  v34 = v30 + 4;
  *((_QWORD *)&v109 + 1) = v34;
LABEL_59:
  v38 = -1LL;
  do
  {
    ++v38;
  }
  while ( ppszPath[v38] );
  if ( v38 > v125 )
  {
    std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
      (__int64)Src,
      v38,
      v29,
      ppszPath);
  }
  else
  {
    v39 = Src;
    if ( v125 > 7 )
    {
      v39 = (void **)Src[0];
    }
    v124 = v38;
    v40 = 2 * v38;
    memmove_0(v39, ppszPath, 2 * v38);
    *(_WORD *)((char *)v39 + v40) = 0;
  }
  std::wstring::append(Src, L"\\Web\\Wallpaper\\ThemeB", 0x15uLL);
  if ( v34 == v31 )
  {
    std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(&v109, v34, (__int64)Src);
    v31 = v110;
    v44 = (_QWORD *)*((_QWORD *)&v109 + 1);
    goto LABEL_75;
  }
  *(_OWORD *)v34 = 0LL;
  v34[2] = 0LL;
  v34[3] = 0LL;
  v42 = v124;
  v43 = Src;
  if ( v125 > 7 )
  {
    v43 = (void **)Src[0];
  }
  if ( v124 > 0x7FFFFFFFFFFFFFFELL )
  {
    goto LABEL_102;
  }
  v34[3] = 7LL;
  if ( v42 > 7 )
  {
    v45 = std::wstring::_Calculate_growth((__int64)v34, v42);
    v46 = std::_Get_size_of_n<2>(v45 + 1);
    v47 = std::_Allocate<16,std::_Default_allocate_traits,0>(v46);
    *v34 = v47;
    v34[2] = v42;
    v34[3] = v45;
    memcpy_0(v47, v43, 2 * v42 + 2);
  }
  else
  {
    v34[2] = v42;
    *(_OWORD *)v34 = *(_OWORD *)v43;
  }
  v44 = v34 + 4;
  *((_QWORD *)&v109 + 1) = v44;
LABEL_75:
  v48 = -1LL;
  do
  {
    ++v48;
  }
  while ( ppszPath[v48] );
  if ( v48 > v125 )
  {
    std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
      (__int64)Src,
      v48,
      v41,
      ppszPath);
  }
  else
  {
    v49 = Src;
    if ( v125 > 7 )
    {
      v49 = (void **)Src[0];
    }
    v124 = v48;
    v50 = 2 * v48;
    memmove_0(v49, ppszPath, 2 * v48);
    *(_WORD *)((char *)v49 + v50) = 0;
  }
  std::wstring::append(Src, L"\\Web\\Wallpaper\\ThemeC", 0x15uLL);
  if ( v44 == v31 )
  {
    std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(&v109, v44, (__int64)Src);
    v31 = v110;
    v54 = (_QWORD *)*((_QWORD *)&v109 + 1);
    goto LABEL_91;
  }
  *(_OWORD *)v44 = 0LL;
  v44[2] = 0LL;
  v44[3] = 0LL;
  v52 = v124;
  v53 = Src;
  if ( v125 > 7 )
  {
    v53 = (void **)Src[0];
  }
  if ( v124 > 0x7FFFFFFFFFFFFFFELL )
  {
LABEL_102:
    std::_Xlength_error((__int64)"string too long");
  }
  v44[3] = 7LL;
  if ( v52 > 7 )
  {
    v55 = std::wstring::_Calculate_growth((__int64)v44, v52);
    v56 = std::_Get_size_of_n<2>(v55 + 1);
    v57 = std::_Allocate<16,std::_Default_allocate_traits,0>(v56);
    *v44 = v57;
    v44[2] = v52;
    v44[3] = v55;
    memcpy_0(v57, v53, 2 * v52 + 2);
  }
  else
  {
    v44[2] = v52;
    *(_OWORD *)v44 = *(_OWORD *)v53;
  }
  v54 = v44 + 4;
  *((_QWORD *)&v109 + 1) = v54;
LABEL_91:
  v58 = -1LL;
  do
  {
    ++v58;
  }
  while ( ppszPath[v58] );
  if ( v58 > v125 )
  {
    std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
      (__int64)Src,
      v58,
      v51,
      ppszPath);
  }
  else
  {
    v59 = Src;
    if ( v125 > 7 )
    {
      v59 = (void **)Src[0];
    }
    v124 = v58;
    v60 = 2 * v58;
    memmove_0(v59, ppszPath, 2 * v58);
    *(_WORD *)((char *)v59 + v60) = 0;
  }
  std::wstring::append(Src, L"\\Web\\Wallpaper\\ThemeD", 0x15uLL);
  if ( v54 == v31 )
  {
    std::vector<std::wstring>::_Emplace_reallocate<std::wstring const &>(&v109, v54, (__int64)Src);
  }
  else
  {
    *(_OWORD *)v54 = 0LL;
    v54[2] = 0LL;
    v54[3] = 0LL;
    v62 = v124;
    v63 = Src;
    if ( v125 > 7 )
    {
      v63 = (void **)Src[0];
    }
    if ( v124 > 0x7FFFFFFFFFFFFFFELL )
    {
      goto LABEL_102;
    }
    v54[3] = 7LL;
    if ( v62 > 7 )
    {
      v64 = std::wstring::_Calculate_growth((__int64)v54, v62);
      v65 = std::_Get_size_of_n<2>(v64 + 1);
      v66 = std::_Allocate<16,std::_Default_allocate_traits,0>(v65);
      *v54 = v66;
      v54[2] = v62;
      v54[3] = v64;
      memcpy_0(v66, v63, 2 * v62 + 2);
    }
    else
    {
      v54[2] = v62;
      *(_OWORD *)v54 = *(_OWORD *)v63;
    }
    *((_QWORD *)&v109 + 1) = v54 + 4;
  }
  SystemSettings::Personalization::GetNumOfImagesFromDirectories((__int64 *)&v109, (_QWORD **)&v115, v61, &v120);
  v117 = 0LL;
  v118 = 0LL;
  for ( i = 0; i < 5; ++i )
  {
    dwOptions[0] = i;
    v68 = StringCchPrintfW(ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", *(_QWORD *)dwOptions);
    v15 = v68;
    if ( v68 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        509LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
        (const char *)(unsigned int)v68);
LABEL_116:
      std::vector<std::wstring>::_Tidy((__int64)&v117);
      std::wstring::_Tidy_deallocate(Src);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
      std::vector<std::wstring>::_Tidy((__int64)&v115);
      std::vector<std::wstring>::_Tidy((__int64)&v120);
      std::vector<std::wstring>::_Tidy((__int64)&v109);
      return v15;
    }
    pszPath[0] = 0LL;
    pszPath[1] = 0LL;
    *(_QWORD *)&v127 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszPath);
    pszPath[1] = (LPCWSTR)-1LL;
    *(_QWORD *)&v127 = -1LL;
    if ( (int)SHRegAllocData(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                ValueName,
                v69,
                (void **)pszPath) >= 0
      && PathFileExistsW(pszPath[0]) )
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(pszPath);
      CharLowerBuffW((LPWSTR)pszPath[0], (DWORD)pszPath[1]);
      std::wstring::wstring(v128, pszPath[0]);
      std::vector<std::wstring>::push_back(&v117, (__int64)v128);
      std::wstring::_Tidy_deallocate(v128);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszPath);
  }
  phkResult = 0LL;
  if ( !RegOpenKeyW(
          HKEY_CURRENT_USER,
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
          &phkResult) )
  {
    for ( j = 0; j < 5; ++j )
    {
      dwOptions[0] = j;
      v71 = StringCchPrintfW(ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", *(_QWORD *)dwOptions);
      v72 = v71;
      if ( v71 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          530LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
          (const char *)(unsigned int)v71);
        v73 = phkResult;
        phkResult = 0LL;
        if ( v73 )
        {
LABEL_123:
          RegCloseKey(v73);
        }
LABEL_124:
        std::vector<std::wstring>::_Tidy((__int64)&v117);
        std::wstring::_Tidy_deallocate(Src);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
        std::vector<std::wstring>::_Tidy((__int64)&v115);
        std::vector<std::wstring>::_Tidy((__int64)&v120);
        std::vector<std::wstring>::_Tidy((__int64)&v109);
        return v72;
      }
      RegDeleteValueW(phkResult, ValueName);
    }
  }
  v74 = 0;
  v75 = (char *)v117;
  v76 = (__int64)(*((_QWORD *)&v117 + 1) - v117) >> 5;
  while ( 2 )
  {
    if ( v74 < v76 )
    {
      dwOptions[0] = v74;
      v77 = StringCchPrintfW(ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", *(_QWORD *)dwOptions);
      v15 = v77;
      if ( v77 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          538LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
          (const char *)(unsigned int)v77);
        v83 = phkResult;
        phkResult = 0LL;
        if ( v83 )
        {
          RegCloseKey(v83);
        }
        if ( v75 )
        {
          std::_Destroy_range<std::allocator<std::wstring>>((__int64)v75, *((__int64 *)&v117 + 1));
          std::_Deallocate<16,0>(v75, (v118 - (_QWORD)v75) & 0xFFFFFFFFFFFFFFE0uLL);
        }
        if ( v125 > 7 )
        {
          std::_Deallocate<16,0>(Src[0], 2 * v125 + 2);
        }
        v124 = 0LL;
        v125 = 7LL;
        LOWORD(Src[0]) = 0;
        if ( ppszPath )
        {
          CoTaskMemFree(ppszPath);
          ppszPath = 0LL;
        }
        v113 = 0LL;
        v114 = 0LL;
        v84 = (void *)v115;
        if ( (_QWORD)v115 )
        {
          std::_Destroy_range<std::allocator<std::wstring>>(v115, *((__int64 *)&v115 + 1));
          std::_Deallocate<16,0>(v84, (v116 - (_QWORD)v84) & 0xFFFFFFFFFFFFFFE0uLL);
        }
        v85 = (void *)v120;
        if ( (_QWORD)v120 )
        {
          std::_Destroy_range<std::allocator<std::wstring>>(v120, *((__int64 *)&v120 + 1));
          std::_Deallocate<16,0>(v85, (v121 - (_QWORD)v85) & 0xFFFFFFFFFFFFFFE0uLL);
        }
        v86 = (void *)v109;
        if ( (_QWORD)v109 )
        {
          std::_Destroy_range<std::allocator<std::wstring>>(v109, *((__int64 *)&v109 + 1));
          std::_Deallocate<16,0>(v86, ((char *)v110 - (_BYTE *)v86) & 0xFFFFFFFFFFFFFFE0uLL);
        }
        return v15;
      }
      v78 = &v75[32 * v74];
      if ( *((_QWORD *)v78 + 3) > 7uLL )
      {
        v78 = *(char **)v78;
      }
      v79 = -1LL;
      do
      {
        ++v79;
      }
      while ( *(_WORD *)&v78[2 * v79] );
      if ( v79 >= 0x7FFFFFFF )
      {
        LOWORD(v81) = 534;
      }
      else
      {
        hKey = 0LL;
        v80 = HKEY_CURRENT_USER;
        if ( !aSoftwareMicros_66[0] )
        {
          hKey = HKEY_CURRENT_USER;
          goto LABEL_137;
        }
        v81 = RegCreateKeyExW(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                0,
                0LL,
                0,
                2u,
                0LL,
                &hKey,
                0LL);
        if ( !v81 )
        {
          v80 = hKey;
LABEL_137:
          v81 = RegSetValueExW(v80, ValueName, 0, 1u, (const BYTE *)v78, 2 * v79 + 2);
          if ( hKey != HKEY_CURRENT_USER )
          {
            RegCloseKey(hKey);
          }
        }
        if ( v81 <= 0 )
        {
LABEL_143:
          if ( v81 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              539LL,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
              (const char *)(unsigned int)v81);
            v82 = phkResult;
            phkResult = 0LL;
            if ( v82 )
            {
              RegCloseKey(v82);
            }
            std::vector<std::wstring>::_Tidy((__int64)&v117);
            std::wstring::_Tidy_deallocate(Src);
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppszPath);
            std::vector<std::wstring>::_Tidy((__int64)&v115);
            std::vector<std::wstring>::_Tidy((__int64)&v120);
            std::vector<std::wstring>::_Tidy((__int64)&v109);
            return (unsigned int)v81;
          }
          ++v74;
          continue;
        }
      }
      v81 = (unsigned __int16)v81 | 0x80070000;
      goto LABEL_143;
    }
    break;
  }
  v87 = 0;
  v88 = 0LL;
  v89 = 0;
  v90 = (char *)v120;
  while ( v89 < 5 )
  {
    dwOptions[0] = v89;
    v91 = StringCchPrintfW(ValueName, 260LL, L"%s%u", L"BackgroundHistoryPath", *(_QWORD *)dwOptions);
    v15 = v91;
    if ( v91 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        547LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
        (const char *)(unsigned int)v91);
      v103 = phkResult;
      phkResult = 0LL;
      if ( v103 )
      {
        RegCloseKey(v103);
      }
      goto LABEL_116;
    }
    v92 = 0LL;
    pszPath[0] = 0LL;
    pszPath[1] = (LPCWSTR)-1LL;
    *(_QWORD *)&v127 = -1LL;
    v93 = HKEY_CURRENT_USER;
    hkey = HKEY_CURRENT_USER;
    if ( aSoftwareMicros_66[0] )
    {
      v94 = RegOpenKeyExW(
              HKEY_CURRENT_USER,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
              0,
              1u,
              &hkey);
      v87 = 1;
      v93 = hkey;
    }
    else
    {
      v94 = 0;
    }
    if ( v94 )
    {
      goto LABEL_180;
    }
    LODWORD(hKey) = 256;
    ValueW = RegGetValueW(v93, 0LL, ValueName, 2u, 0LL, pvData, (LPDWORD)&hKey);
    v94 = ValueW;
    if ( !ValueW || ValueW == 234 )
    {
      v96 = (WCHAR *)CoTaskMemAlloc((unsigned int)hKey);
      v92 = v96;
      pszPath[0] = v96;
      if ( v96 )
      {
        if ( v94 )
        {
          v94 = 0;
          if ( RegGetValueW(hkey, 0LL, ValueName, 2u, 0LL, v96, (LPDWORD)&hKey) )
          {
            v94 = 1003;
            CoTaskMemFree(v92);
          }
        }
        else
        {
          memcpy_0(v96, pvData, (unsigned int)hKey);
        }
      }
      else
      {
        v94 = 14;
      }
    }
    if ( v87 )
    {
      RegCloseKey(hkey);
    }
    v97 = v94 < 0;
    if ( v94 )
    {
LABEL_180:
      v92 = 0LL;
      pszPath[0] = 0LL;
      v75 = (char *)v117;
      v97 = v94 < 0;
      if ( v94 > 0 )
      {
        v97 = 1;
      }
    }
    if ( v97 )
    {
      v98 = (__int64)(*((_QWORD *)&v120 + 1) - (_QWORD)v90) >> 5;
      v99 = (__int64)&v90[32 * v88];
      while ( v88 < v98 )
      {
        v100 = std::find<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<std::wstring>>>,std::wstring>(
                 &v122,
                 (__int64 *)v75,
                 *((__int64 **)&v117 + 1),
                 v99);
        if ( *v100 == *((__int64 **)&v117 + 1) )
        {
          v101 = &v90[32 * v88];
          if ( *((_QWORD *)v101 + 3) > 7uLL )
          {
            v101 = *(char **)v101;
          }
          v102 = SHRegSetString(
                   HKEY_CURRENT_USER,
                   L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Wallpapers",
                   ValueName,
                   (const BYTE *)v101);
          v72 = v102;
          if ( v102 >= 0 )
          {
            ++v88;
            break;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            556LL,
            (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\backgroundsingleton.cpp",
            (const char *)(unsigned int)v102);
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)pszPath);
          v73 = phkResult;
          phkResult = 0LL;
          if ( !v73 )
          {
            goto LABEL_124;
          }
          goto LABEL_123;
        }
        ++v88;
        v99 += 32LL;
      }
    }
    if ( v92 )
    {
      CoTaskMemFree(v92);
    }
    ++v89;
    v87 = 0;
  }
  v104 = phkResult;
  phkResult = 0LL;
  if ( v104 )
  {
    RegCloseKey(v104);
  }
  if ( v75 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>((__int64)v75, *((__int64 *)&v117 + 1));
    std::_Deallocate<16,0>(v75, (v118 - (_QWORD)v75) & 0xFFFFFFFFFFFFFFE0uLL);
  }
  if ( v125 > 7 )
  {
    std::_Deallocate<16,0>(Src[0], 2 * v125 + 2);
  }
  v124 = 0LL;
  v125 = 7LL;
  LOWORD(Src[0]) = 0;
  if ( ppszPath )
  {
    CoTaskMemFree(ppszPath);
    ppszPath = 0LL;
  }
  v113 = 0LL;
  v114 = 0LL;
  v105 = (void *)v115;
  if ( (_QWORD)v115 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>(v115, *((__int64 *)&v115 + 1));
    std::_Deallocate<16,0>(v105, (v116 - (_QWORD)v105) & 0xFFFFFFFFFFFFFFE0uLL);
  }
  if ( v90 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>((__int64)v90, *((__int64 *)&v120 + 1));
    std::_Deallocate<16,0>(v90, (v121 - (_QWORD)v90) & 0xFFFFFFFFFFFFFFE0uLL);
  }
  v106 = (void *)v109;
  if ( (_QWORD)v109 )
  {
    std::_Destroy_range<std::allocator<std::wstring>>(v109, *((__int64 *)&v109 + 1));
    std::_Deallocate<16,0>(v106, ((char *)v110 - (_BYTE *)v106) & 0xFFFFFFFFFFFFFFE0uLL);
  }
  return 0LL;
}
