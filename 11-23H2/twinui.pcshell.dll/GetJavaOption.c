/*
 * XREFs of ?GetJavaOption@@YA?AW4JavaOption@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV23@@Z
 * Callers:
 *     ?TryExtractJavaMainClassNameFromCommandLine@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV12@@Z
 * Callees:
 *     ??$_Find_lower_bound@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4JavaOption@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4JavaOption@@@std@@@2@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4JavaOption@@@std@@PEAX@std@@@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$_Lower_bound_duplicate@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VWin32AppInfo@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VWin32AppInfo@@@2@@std@@@2@$0A@@std@@@std@@IEBA_NQEAU?$_Tree_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VWin32AppInfo@@@2@@std@@PEAX@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$_Traits_find_ch@U?$char_traits@G@std@@@std@@YA_KQEBG_K1G@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??0?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4JavaOption@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4JavaOption@@@std@@@2@@std@@QEAA@V?$initializer_list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4JavaOption@@@std@@@1@@Z
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z
 *     __security_check_cookie
 *     _Init_thread_footer
 *     _Init_thread_header
 *     atexit
 */

__int64 __fastcall GetJavaOption(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  unsigned __int64 v5; // rdi
  __int64 v6; // r8
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // r8
  __int64 v14; // r8
  __int64 v15; // r8
  __int64 v16; // r8
  __int64 v17; // r8
  __int64 v18; // r8
  __int64 v19; // r8
  __int64 v20; // r8
  __int64 v21; // r8
  __int64 v22; // r8
  __int64 v23; // r8
  __int64 v24; // r8
  __int64 v25; // rcx
  __int64 v26; // rcx
  bool v27; // al
  __int64 v28; // rdx
  __int64 v29; // rcx
  unsigned __int64 v30; // rax
  unsigned __int64 v31; // r14
  unsigned __int64 v32; // r8
  void *v33; // rdx
  const WCHAR *v34; // rcx
  unsigned __int64 v35; // r14
  unsigned __int64 v36; // rax
  unsigned __int64 v37; // rax
  __m128i v39; // [rsp+30h] [rbp-D0h] BYREF
  __m128i v40; // [rsp+40h] [rbp-C0h]
  LPCWCH lpString1[2]; // [rsp+50h] [rbp-B0h] BYREF
  __m128i si128; // [rsp+60h] [rbp-A0h]
  _QWORD v43[4]; // [rsp+70h] [rbp-90h] BYREF
  int v44; // [rsp+90h] [rbp-70h]
  __int64 v45[4]; // [rsp+98h] [rbp-68h] BYREF
  int v46; // [rsp+B8h] [rbp-48h]
  __int64 v47[4]; // [rsp+C0h] [rbp-40h] BYREF
  int v48; // [rsp+E0h] [rbp-20h]
  __int64 v49[4]; // [rsp+E8h] [rbp-18h] BYREF
  int v50; // [rsp+108h] [rbp+8h]
  __int64 v51[4]; // [rsp+110h] [rbp+10h] BYREF
  int v52; // [rsp+130h] [rbp+30h]
  __int64 v53[4]; // [rsp+138h] [rbp+38h] BYREF
  int v54; // [rsp+158h] [rbp+58h]
  __int64 v55[4]; // [rsp+160h] [rbp+60h] BYREF
  int v56; // [rsp+180h] [rbp+80h]
  __int64 v57[4]; // [rsp+188h] [rbp+88h] BYREF
  int v58; // [rsp+1A8h] [rbp+A8h]
  __int64 v59[4]; // [rsp+1B0h] [rbp+B0h] BYREF
  int v60; // [rsp+1D0h] [rbp+D0h]
  __int64 v61[4]; // [rsp+1D8h] [rbp+D8h] BYREF
  int v62; // [rsp+1F8h] [rbp+F8h]
  __int64 v63[4]; // [rsp+200h] [rbp+100h] BYREF
  int v64; // [rsp+220h] [rbp+120h]
  __int64 v65[4]; // [rsp+228h] [rbp+128h] BYREF
  int v66; // [rsp+248h] [rbp+148h]
  __int64 v67[4]; // [rsp+250h] [rbp+150h] BYREF
  int v68; // [rsp+270h] [rbp+170h]
  __int64 v69[4]; // [rsp+278h] [rbp+178h] BYREF
  int v70; // [rsp+298h] [rbp+198h]
  __int64 v71[4]; // [rsp+2A0h] [rbp+1A0h] BYREF
  int v72; // [rsp+2C0h] [rbp+1C0h]
  __int64 v73[4]; // [rsp+2C8h] [rbp+1C8h] BYREF
  int v74; // [rsp+2E8h] [rbp+1E8h]
  __int64 v75[4]; // [rsp+2F0h] [rbp+1F0h] BYREF
  int v76; // [rsp+310h] [rbp+210h]
  __int64 v77[4]; // [rsp+318h] [rbp+218h] BYREF
  int v78; // [rsp+338h] [rbp+238h]
  __int64 v79[4]; // [rsp+340h] [rbp+240h] BYREF
  int v80; // [rsp+360h] [rbp+260h]
  char v81; // [rsp+368h] [rbp+268h] BYREF

  v4 = (unsigned int)tls_index;
  v5 = -1LL;
  if ( dword_180992A60 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 16LL) )
  {
    Init_thread_header(&dword_180992A60);
    if ( dword_180992A60 == -1 )
    {
      std::wstring::wstring(v43, L"-classpath", v6);
      v44 = 1;
      std::wstring::wstring(v45, L"--classpath", v7);
      v46 = 1;
      std::wstring::wstring(v47, L"-cp", v8);
      v48 = 1;
      std::wstring::wstring(v49, L"-p", v9);
      v50 = 1;
      std::wstring::wstring(v51, L"-Xmn", v10);
      v52 = 1;
      std::wstring::wstring(v53, L"-Xms", v11);
      v54 = 1;
      std::wstring::wstring(v55, L"-Xss", v12);
      v56 = 1;
      std::wstring::wstring(v57, L"--add-modules", v13);
      v58 = 1;
      std::wstring::wstring(v59, L"--module-path", v14);
      v60 = 1;
      std::wstring::wstring(v61, L"--add-reads", v15);
      v62 = 1;
      std::wstring::wstring(v63, L"--add-exports", v16);
      v64 = 1;
      std::wstring::wstring(v65, L"--add-opens", v17);
      v66 = 1;
      std::wstring::wstring(v67, L"--limit-modules", v18);
      v68 = 1;
      std::wstring::wstring(v69, L"--patch-module", v19);
      v70 = 1;
      std::wstring::wstring(v71, L"--upgrade-module-path", v20);
      v72 = 1;
      std::wstring::wstring(v73, L"--source", v21);
      v74 = 1;
      std::wstring::wstring(v75, L"-jar", v22);
      v76 = 2;
      std::wstring::wstring(v77, L"-m", v23);
      v78 = 2;
      std::wstring::wstring(v79, L"--module", v24);
      v80 = 2;
      v39.m128i_i64[0] = (__int64)v43;
      v39.m128i_i64[1] = (__int64)&v81;
      std::map<std::wstring,enum JavaOption>::map<std::wstring,enum JavaOption>(v25, &v39);
      `eh vector destructor iterator'(
        (char *)v43,
        40LL,
        19LL,
        (void (*)(void *))wil::reg::value_iterator_data<std::wstring>::~value_iterator_data<std::wstring>);
      atexit(GetJavaOption_::_2_::_dynamic_atexit_destructor_for__javaOptions__);
      Init_thread_footer(&dword_180992A60);
    }
  }
  std::_Tree<std::_Tmap_traits<std::wstring,enum JavaOption,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,enum JavaOption>>,0>>::_Find_lower_bound<std::wstring>(
    v4,
    (__int64)&v39,
    (char *)a1);
  v27 = std::_Tree<std::_Tmap_traits<std::wstring,std::shared_ptr<Win32AppInfo>,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,std::shared_ptr<Win32AppInfo>>>,0>>::_Lower_bound_duplicate<std::wstring>(
          v26,
          v40.m128i_i64[0],
          (char *)a1);
  v28 = qword_18098FDF8;
  if ( v27 )
  {
    v28 = v40.m128i_i64[0];
  }
  if ( v28 != qword_18098FDF8 )
  {
    return *(unsigned int *)(v28 + 64);
  }
  v29 = a1;
  if ( *(_QWORD *)(a1 + 24) >= 8uLL )
  {
    v29 = *(_QWORD *)a1;
  }
  v30 = std::_Traits_find_ch<std::char_traits<unsigned short>>(v29, *(_QWORD *)(a1 + 16), 0LL, 61);
  v31 = v30;
  if ( v30 == -1LL )
  {
    return 0LL;
  }
  lpString1[0] = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  v32 = v30;
  if ( *(_QWORD *)(a1 + 16) < v30 )
  {
    v32 = *(_QWORD *)(a1 + 16);
  }
  v33 = (void *)a1;
  if ( *(_QWORD *)(a1 + 24) >= 8uLL )
  {
    v33 = *(void **)a1;
  }
  std::wstring::assign((void **)lpString1, v33, v32);
  v34 = (const WCHAR *)lpString1;
  if ( si128.m128i_i64[1] >= 8uLL )
  {
    v34 = lpString1[0];
  }
  if ( CompareStringOrdinal(v34, -1, L"--module", -1, 1) != 2 )
  {
    std::wstring::_Tidy_deallocate((__int64)lpString1);
    return 0LL;
  }
  v35 = v31 + 1;
  v36 = *(_QWORD *)(a1 + 16);
  if ( v35 < v36 )
  {
    v39.m128i_i64[0] = 0LL;
    v40 = _mm_load_si128((const __m128i *)&_xmm);
    v37 = v36 - v35;
    if ( v37 != -1LL )
    {
      v5 = v37;
    }
    if ( *(_QWORD *)(a1 + 24) >= 8uLL )
    {
      a1 = *(_QWORD *)a1;
    }
    std::wstring::assign((void **)&v39, (void *)(a1 + 2 * v35), v5);
    if ( (__m128i *)a2 != &v39 )
    {
      std::wstring::_Tidy_deallocate(a2);
      *(__m128i *)a2 = v39;
      *(__m128i *)(a2 + 16) = v40;
      v40 = _mm_load_si128((const __m128i *)&_xmm);
      v39.m128i_i16[0] = 0;
    }
    std::wstring::_Tidy_deallocate((__int64)&v39);
  }
  std::wstring::_Tidy_deallocate((__int64)lpString1);
  return 3LL;
}
