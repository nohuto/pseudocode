/*
 * XREFs of ?PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ @ 0x18016EB4C
 * Callers:
 *     ?CreateInstance@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGW4EnrollmentEnrollType@@PEAPEAV123@@Z @ 0x18016339C (-CreateInstance@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGW4EnrollmentE.c)
 *     ??0CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@QEAA@XZ @ 0x18016A03C (--0CAccountEnthusiast@WorkplaceHandlers@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18000FD24 (--2@YAPEAX_K@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001B100 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x18001FA84 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x180024694 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??1?$shared_ptr@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@QEAA@XZ @ 0x18002D288 (--1-$shared_ptr@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 *     ??$_Reallocate_grow_by@V_lambda_3fdb14453883e86a37ebade6a7a0ebb0_@@G@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_3fdb14453883e86a37ebade6a7a0ebb0_@@G@Z @ 0x1800CAE80 (--$_Reallocate_grow_by@V_lambda_3fdb14453883e86a37ebade6a7a0ebb0_@@G@-$basic_string@GU-$char_tra.c)
 *     ??$_Reallocate_grow_by@V_lambda_9a2017f333e4665a2f587aa8c7c709b8_@@_K_KG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_9a2017f333e4665a2f587aa8c7c709b8_@@_K2G@Z @ 0x18016C790 (--$_Reallocate_grow_by@V_lambda_9a2017f333e4665a2f587aa8c7c709b8_@@_K_KG@-$basic_string@GU-$char.c)
 *     memmove_0 @ 0x1802350F7 (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 SystemSettings::WorkplaceHandlers::CEnrollmentHelper::PopulateEnrollmentID(void)
{
  _DWORD *v0; // rax
  __int64 DatabaseManagerInstance; // rbx
  int v2; // eax
  unsigned int v3; // ebx
  __int64 v4; // rcx
  _QWORD *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // eax
  _QWORD *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rdi
  __int64 v13; // rdx
  unsigned __int64 v14; // r8
  __int64 v15; // r8
  void **v16; // rbx
  __int64 v17; // r8
  __m128i *v18; // rax
  __m128i v19; // xmm1
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // xmm1_8
  __m128i *v22; // rax
  const WCHAR *v23; // rcx
  char *v24; // rax
  unsigned __int64 v25; // rdx
  _QWORD *v26; // rcx
  __int64 v27; // rcx
  _QWORD *v28; // [rsp+38h] [rbp-39h] BYREF
  __int64 v29; // [rsp+40h] [rbp-31h] BYREF
  BSTR bstrString[2]; // [rsp+48h] [rbp-29h] BYREF
  void *Src[2]; // [rsp+58h] [rbp-19h] BYREF
  __int64 v32; // [rsp+68h] [rbp-9h]
  unsigned __int64 v33; // [rsp+70h] [rbp-1h]
  PCNZWCH sourceString[2]; // [rsp+78h] [rbp+7h] BYREF
  __m128i v35; // [rsp+88h] [rbp+17h]
  __m128i v36; // [rsp+98h] [rbp+27h] BYREF
  __m128i v37; // [rsp+A8h] [rbp+37h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  SystemSettings::WorkplaceHandlers::CEnrollmentHelper::_value = 0LL;
  if ( !SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
  {
    v0 = operator new(0x28uLL);
    *(_OWORD *)v0 = 0LL;
    v0[2] = 1;
    v0[3] = 1;
    *(_QWORD *)v0 = &std::_Ref_count_obj2<SystemSettings::WorkplaceHandlers::CAccountEnthusiastData>::`vftable';
    *((_QWORD *)v0 + 2) = &SystemSettings::WorkplaceHandlers::CAccountEnthusiastData::`vftable';
    *((_QWORD *)v0 + 3) = 0LL;
    *((_QWORD *)v0 + 4) = 0LL;
    *(_OWORD *)Src = 0LL;
    bstrString[0] = (BSTR)SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton;
    SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton = (__int64)(v0 + 4);
    bstrString[1] = (BSTR)qword_18033D248;
    qword_18033D248 = (__int64)v0;
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)bstrString);
    std::shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~shared_ptr<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>((__int64)Src);
  }
  v29 = 0LL;
  v28 = 0LL;
  DatabaseManagerInstance = GetDatabaseManagerInstance();
  v2 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)DatabaseManagerInstance + 32LL))(
         DatabaseManagerInstance,
         222306401LL,
         &v29);
  v3 = v2;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x35,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
      (const char *)(unsigned int)v2);
    v4 = v29;
    if ( v29 )
    {
      v29 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    }
    return v3;
  }
  v3 = (*(__int64 (__fastcall **)(__int64, _QWORD **))(*(_QWORD *)v29 + 24LL))(v29, &v28);
  if ( v3 )
  {
    v6 = v28;
    if ( v28 )
    {
      v28 = 0LL;
      (*(void (__fastcall **)(_QWORD *))(*v6 + 16LL))(v6);
    }
    v7 = v29;
    if ( v29 )
    {
      v29 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
    }
    return v3;
  }
  if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
  {
    bstrString[0] = 0LL;
    v8 = *v28;
    bstrString[0] = 0LL;
    v9 = (*(__int64 (__fastcall **)(_QWORD *, BSTR *))(v8 + 32))(v28, bstrString);
    v3 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3F,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\enrollmenthelper.cpp",
        (const char *)(unsigned int)v9);
      if ( bstrString[0] )
        SysFreeString(bstrString[0]);
      v10 = v28;
      if ( v28 )
      {
        v28 = 0LL;
        (*(void (__fastcall **)(_QWORD *))(*v10 + 16LL))(v10);
      }
      v11 = v29;
      if ( v29 )
      {
        v29 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
      return v3;
    }
    v12 = -1LL;
    if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
    {
      v13 = -1LL;
      do
        ++v13;
      while ( bstrString[0][v13] );
      WindowsCreateString(
        bstrString[0],
        v13,
        (HSTRING *)(SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton + 8));
    }
    v32 = 0LL;
    v33 = 7LL;
    LOWORD(Src[0]) = 0;
    v14 = -1LL;
    do
      ++v14;
    while ( bstrString[0][v14] );
    std::wstring::assign((char **)Src, bstrString[0], v14);
    v15 = v32;
    if ( v33 == v32 )
    {
      v18 = (__m128i *)std::wstring::_Reallocate_grow_by<_lambda_9a2017f333e4665a2f587aa8c7c709b8_,unsigned __int64,unsigned __int64,unsigned short>((const void **)Src);
    }
    else
    {
      ++v32;
      v16 = Src;
      if ( v33 >= 8 )
        v16 = (void **)Src[0];
      memmove_0((char *)v16 + 2, v16, 2 * v15 + 2);
      *(_WORD *)v16 = 123;
      v18 = (__m128i *)Src;
    }
    v36 = *v18;
    v37 = v18[1];
    v19 = v37;
    v18[1].m128i_i64[0] = 0LL;
    v18[1].m128i_i64[1] = 7LL;
    v18->m128i_i16[0] = 0;
    v20 = v19.m128i_i64[0];
    v21 = _mm_srli_si128(v19, 8).m128i_u64[0];
    if ( v20 >= v21 )
    {
      std::wstring::_Reallocate_grow_by<_lambda_3fdb14453883e86a37ebade6a7a0ebb0_,unsigned short>(
        (const void **)&v36,
        v21,
        v17,
        125);
    }
    else
    {
      v37.m128i_i64[0] = v20 + 1;
      v22 = &v36;
      if ( v21 >= 8 )
        v22 = (__m128i *)v36.m128i_i64[0];
      *(__int32 *)((char *)v22->m128i_i32 + 2 * v20) = 125;
    }
    *(__m128i *)sourceString = v36;
    v35 = v37;
    if ( v33 >= 8 )
      std::_Deallocate<16,0>((char *)Src[0], 2 * v33 + 2);
    v23 = (const WCHAR *)sourceString;
    v24 = (char *)sourceString[0];
    v25 = v35.m128i_u64[1];
    if ( v35.m128i_i64[1] >= 8uLL )
      v23 = sourceString[0];
    if ( SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton )
    {
      do
        ++v12;
      while ( v23[v12] );
      WindowsCreateString(
        v23,
        v12,
        (HSTRING *)(SystemSettings::WorkplaceHandlers::CEnrollmentHelper::spAccountEnthusiastSingleton + 16));
      v25 = v35.m128i_u64[1];
      v24 = (char *)sourceString[0];
    }
    if ( v25 >= 8 )
      std::_Deallocate<16,0>(v24, 2 * v25 + 2);
    v35.m128i_i64[0] = 0LL;
    v35.m128i_i64[1] = 7LL;
    LOWORD(sourceString[0]) = 0;
    if ( bstrString[0] )
      SysFreeString(bstrString[0]);
  }
  v26 = v28;
  if ( v28 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(_QWORD *))(*v26 + 16LL))(v26);
  }
  v27 = v29;
  if ( v29 )
  {
    v29 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
  }
  return 0LL;
}
