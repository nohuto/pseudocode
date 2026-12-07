/*
 * XREFs of _lambda_16e39da7052e4c67737ceb9c18ac8be9_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CResultTaskWrapper__lambda_16e39da7052e4c67737ceb9c18ac8be9___::Run
 * Callees:
 *     ??$?0$0IA@@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEAY0IA@G@Z
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Emplace@AEAKAEAUDisplayRegionInfo@@@?$_Tree@V?$_Tmap_traits@KUDisplayRegionInfo@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUDisplayRegionInfo@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@U?$pair@$$CBKUDisplayRegionInfo@@@std@@PEAX@std@@_N@1@AEAKAEAUDisplayRegionInfo@@@Z
 *     ??$_Find_lower_bound@K@?$_Tree@V?$_Tmap_traits@KUDisplayRegionInfo@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUDisplayRegionInfo@@@std@@@3@$0A@@std@@@std@@IEBA?AU?$_Tree_find_result@PEAU?$_Tree_node@U?$pair@$$CBKUDisplayRegionInfo@@@std@@PEAX@std@@@1@AEBK@Z
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@V?$ComPtr@UIOcclusionBasedApplicationViewPosition@@@23@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ
 *     ?_Extract@?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUDisplayRegionInfo@@@std@@@std@@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKUDisplayRegionInfo@@@std@@PEAX@2@V?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUDisplayRegionInfo@@@std@@@std@@@std@@U_Iterator_base0@2@@2@@Z
 *     ?GetTargetDeviceName@WindowingEnvironmentConfig@@AEAAJPEAUHMONITOR__@@PEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 *     memset_0
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall lambda_16e39da7052e4c67737ceb9c18ac8be9_::operator()(__int64 *a1)
{
  __int64 v2; // r13
  __int64 v3; // rbx
  __int64 (__fastcall *v4)(__int64, __int64 *); // rsi
  int v5; // eax
  _QWORD *v6; // r12
  int v7; // eax
  __int64 *v8; // rbx
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, __int64 *); // rsi
  int v11; // eax
  int v12; // eax
  __int64 v13; // rax
  int v14; // eax
  _DWORD *v15; // rdx
  int v16; // eax
  int v17; // eax
  WindowingEnvironmentConfig *v18; // rcx
  __int64 v19; // rbx
  __int64 (__fastcall *v20)(__int64, PVOID, _QWORD, _QWORD); // rdi
  HSTRING_HEADER *v21; // rax
  int v22; // eax
  int v23; // eax
  int v24; // eax
  __int64 v26; // rsi
  __int64 (__fastcall *v27)(__int64, _QWORD, __int64 *); // r15
  int v28; // eax
  __int64 *v29; // rax
  int v30; // [rsp+20h] [rbp-288h]
  __int64 *v31; // [rsp+30h] [rbp-278h] BYREF
  unsigned int v32; // [rsp+38h] [rbp-270h] BYREF
  __int64 v33[2]; // [rsp+40h] [rbp-268h] BYREF
  __int128 v34; // [rsp+50h] [rbp-258h] BYREF
  __int64 v35; // [rsp+60h] [rbp-248h]
  HMONITOR v36; // [rsp+70h] [rbp-238h] BYREF
  __int128 v37; // [rsp+78h] [rbp-230h] BYREF
  __int64 v38; // [rsp+88h] [rbp-220h]
  int v39; // [rsp+90h] [rbp-218h]
  HSTRING_HEADER hstringHeader; // [rsp+98h] [rbp-210h] BYREF
  int v41; // [rsp+B0h] [rbp-1F8h]
  DISPLAYCONFIG_TARGET_DEVICE_NAME v42; // [rsp+C0h] [rbp-1E8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+0h]

  v31 = 0LL;
  v33[0] = 0LL;
  v2 = *a1;
  v3 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*a1 + 80) + 32LL))(*(_QWORD *)(*a1 + 80));
  v4 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v3 + 48LL);
  v33[0] = 0LL;
  v5 = v4(v3, v33);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      187LL,
      (__int64)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentconfig.cpp",
      (const char *)(unsigned int)v5,
      v30);
  }
  v32 = 0;
  v6 = (_QWORD *)a1[1];
  v7 = (*(__int64 (__fastcall **)(_QWORD, unsigned int *))(*(_QWORD *)*v6 + 24LL))(*v6, &v32);
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      190LL,
      (__int64)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentconfig.cpp",
      (const char *)(unsigned int)v7,
      v30);
  }
  std::_Tree<std::_Tmap_traits<unsigned long,DisplayRegionInfo,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,DisplayRegionInfo>>,0>>::_Find_lower_bound<unsigned long>(
    (__int64 *)(v2 + 104),
    (__int64)&v34,
    &v32);
  v8 = (__int64 *)v35;
  if ( *(_BYTE *)(v35 + 25) || v32 < *(_DWORD *)(v35 + 28) || v35 == *(_QWORD *)(v2 + 104) )
  {
    v9 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v2 + 80) + 40LL))(*(_QWORD *)(v2 + 80));
    v10 = *(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 48LL);
    v31 = 0LL;
    v11 = v10(v9, (__int64 *)&v31);
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        195LL,
        (__int64)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentconfig.cpp",
        (const char *)(unsigned int)v11,
        v30);
    }
    v12 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(*v31 + 64))(v31, &v34);
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        198LL,
        (__int64)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentconfig.cpp",
        (const char *)(unsigned int)v12,
        v30);
    }
    hstringHeader.Reserved.Reserved1 = (PVOID)__PAIR64__(v32, v34);
    *(_OWORD *)&hstringHeader.Reserved.Reserved2[8] = *(_OWORD *)a1[2];
    LOBYTE(v41) = *(_DWORD *)a1[3] != 0;
    v37 = *(_OWORD *)&hstringHeader.Reserved.Reserved1;
    v38 = *(_OWORD *)&_mm_unpackhi_pd(
                        *(__m128d *)&hstringHeader.Reserved.Reserved2[8],
                        *(__m128d *)&hstringHeader.Reserved.Reserved2[8]);
    v39 = v41;
  }
  else
  {
    v37 = *(_OWORD *)(v35 + 32);
    v38 = *(_QWORD *)(v35 + 48);
    v39 = *(_DWORD *)(v35 + 56);
    v26 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v2 + 80) + 40LL))(*(_QWORD *)(v2 + 80));
    v27 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v26 + 56LL);
    v31 = 0LL;
    v28 = v27(v26, (unsigned int)v37, (__int64 *)&v31);
    if ( v28 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        205LL,
        (__int64)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentconfig.cpp",
        (const char *)(unsigned int)v28,
        v30);
    }
    *(_QWORD *)&v34 = v8;
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,Microsoft::WRL::ComPtr<IOcclusionBasedApplicationViewPosition>>>>,std::_Iterator_base0>::operator++(&v34);
    v29 = std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,DisplayRegionInfo>>>::_Extract(
            (_QWORD *)(v2 + 104),
            v8);
    std::_Deallocate<16,0>(v29, 0x40uLL);
  }
  v13 = *v31;
  v34 = *(_OWORD *)a1[4];
  v14 = (*(__int64 (__fastcall **)(__int64 *, __int128 *))(v13 + 104))(v31, &v34);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      209LL,
      (__int64)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentconfig.cpp",
      (const char *)(unsigned int)v14,
      v30);
  }
  v15 = (_DWORD *)a1[3];
  LOBYTE(v15) = *v15 != 0;
  v16 = (*(__int64 (__fastcall **)(__int64 *, _DWORD *))(*v31 + 112))(v31, v15);
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      210LL,
      (__int64)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentconfig.cpp",
      (const char *)(unsigned int)v16,
      v30);
  }
  v36 = 0LL;
  v17 = (*(__int64 (__fastcall **)(_QWORD, HMONITOR *))(*(_QWORD *)*v6 + 40LL))(*v6, &v36);
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      213LL,
      (__int64)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentconfig.cpp",
      (const char *)(unsigned int)v17,
      v30);
  }
  memset_0(&v42, 0, sizeof(v42));
  if ( WindowingEnvironmentConfig::GetTargetDeviceName(v18, v36, &v42) >= 0 )
  {
    v19 = (__int64)v31;
    v20 = *(__int64 (__fastcall **)(__int64, PVOID, _QWORD, _QWORD))(*v31 + 168);
    v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, v42.monitorDevicePath);
    v22 = v20(v19, v21[1].Reserved.Reserved1, 0LL, 0LL);
    if ( v22 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        219LL,
        (__int64)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentconfig.cpp",
        (const char *)(unsigned int)v22,
        v30);
    }
  }
  v23 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(v2 + 64) + 96LL))(*(_QWORD *)(v2 + 64), v31);
  if ( v23 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      222LL,
      (__int64)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentconfig.cpp",
      (const char *)(unsigned int)v23,
      v30);
  }
  v24 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v33[0] + 56LL))(v33[0]);
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      224LL,
      (__int64)"pcshell\\twinui\\windowingenvironment\\lib\\windowingenvironmentconfig.cpp",
      (const char *)(unsigned int)v24,
      v30);
  }
  std::_Tree<std::_Tmap_traits<unsigned long,DisplayRegionInfo,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,DisplayRegionInfo>>,0>>::_Emplace<unsigned long &,DisplayRegionInfo &>(
    (__int64 *)(v2 + 104),
    (__int64)&v34,
    &v32,
    (__int64)&v37);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(v33);
  wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v31);
  return 0LL;
}
