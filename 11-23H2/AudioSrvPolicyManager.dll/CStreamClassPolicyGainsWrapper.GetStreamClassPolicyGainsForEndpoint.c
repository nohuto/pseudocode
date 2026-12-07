/*
 * XREFs of ?GetStreamClassPolicyGainsForEndpoint@CStreamClassPolicyGainsWrapper@@AEAAXPEBGPEAPEAVCStreamClassPolicyGains@@@Z
 * Callers:
 *     ?GetPolicyVolumeForStreamClass@CStreamClassPolicyGainsWrapper@@QEAAJPEBGKHW4__MIDL___MIDL_itf_mmdeviceapi_0000_0000_0001@@AEAMAEA_J@Z
 *     ?TsSessionIdIsStreamCategoryDucked@@YA_NKPEBGKH@Z
 *     ?UpdateStreamClassPolicyGains@CStreamClassPolicyGainsWrapper@@QEAAJPEBGKAEBV?$shared_ptr@VDuckingDescriptor@@@std@@HHPEAUIDuckingController@@PEAH@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??$_Reallocate_for@V_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAAEAV01@_KV_lambda_05cef1f6fdf474c9f3ed207deba0f73b_@@PEBG@Z
 *     ??$_Try_emplace@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCStreamClassPolicyGains@@U?$default_delete@VCStreamClassPolicyGains@@@std@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCStreamClassPolicyGains@@U?$default_delete@VCStreamClassPolicyGains@@@std@@@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_List_node@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCStreamClassPolicyGains@@U?$default_delete@VCStreamClassPolicyGains@@@std@@@2@@std@@PEAX@std@@_N@1@$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$make_unique@VCStreamClassPolicyGains@@$$V$0A@@std@@YA?AV?$unique_ptr@VCStreamClassPolicyGains@@U?$default_delete@VCStreamClassPolicyGains@@@std@@@0@XZ
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCStreamClassPolicyGains@@U?$default_delete@VCStreamClassPolicyGains@@@std@@@std@@QEAA@XZ
 *     ??R?$default_delete@VCStreamClassPolicyGains@@@std@@QEBAXPEAVCStreamClassPolicyGains@@@Z
 *     __security_check_cookie
 *     memmove_0
 */

// Hidden C++ exception states: #wind=3
void __fastcall CStreamClassPolicyGainsWrapper::GetStreamClassPolicyGainsForEndpoint(
        CStreamClassPolicyGainsWrapper *this,
        unsigned __int16 *a2,
        struct CStreamClassPolicyGains **a3)
{
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 v9; // r8
  __int64 v10; // rdx
  unsigned __int64 i; // rcx
  __int64 v12; // rcx
  _QWORD *v13; // rbx
  _QWORD *v14; // r9
  char *v15; // rax
  void **v16; // rdx
  unsigned __int64 v17; // rcx
  signed __int64 v18; // rdx
  CStreamClassPolicyGains **v19; // rbx
  __int64 v20; // r8
  CStreamClassPolicyGains **v21; // rcx
  CStreamClassPolicyGains *v22; // rax
  CStreamClassPolicyGains *v23; // rdx
  const char *v24; // r9
  CStreamClassPolicyGains *v25; // [rsp+20h] [rbp-78h] BYREF
  void *v26[2]; // [rsp+28h] [rbp-70h] BYREF
  unsigned __int64 v27; // [rsp+38h] [rbp-60h]
  unsigned __int64 v28; // [rsp+40h] [rbp-58h]
  void *v29[2]; // [rsp+48h] [rbp-50h] BYREF
  unsigned __int64 v30; // [rsp+58h] [rbp-40h]
  unsigned __int64 v31; // [rsp+60h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v26[0] = 0LL;
  v27 = 0LL;
  v28 = 7LL;
  v6 = -1LL;
  v7 = -1LL;
  do
  {
    ++v7;
  }
  while ( a2[v7] );
  try
  {
    if ( v7 > 7 )
    {
      std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
        (__int64)v26,
        v7,
        (__int64)a3,
        a2);
    }
    else
    {
      v27 = v7;
      v8 = 2 * v7;
      memmove_0(v26, a2, 2 * v7);
      *(_WORD *)((char *)v26 + v8) = 0;
    }
    v9 = (__int64)v26;
    if ( v28 >= 8 )
    {
      v9 = (__int64)v26[0];
    }
    v10 = 0xCBF29CE484222325uLL;
    for ( i = 0LL; i < 2 * v27; ++i )
    {
      v10 = 0x100000001B3LL * (*(unsigned __int8 *)(i + v9) ^ (unsigned __int64)v10);
    }
    v12 = *((_QWORD *)this + 3);
    v13 = *(_QWORD **)(v12 + 16 * (v10 & *((_QWORD *)this + 6)) + 8);
    if ( v13 != *((_QWORD **)this + 1) )
    {
      v14 = *(_QWORD **)(v12 + 16 * (v10 & *((_QWORD *)this + 6)));
      while ( 1 )
      {
        v15 = (char *)(v13 + 2);
        if ( v13[5] >= 8uLL )
        {
          v15 = *(char **)v15;
        }
        v16 = v26;
        if ( v28 >= 8 )
        {
          v16 = (void **)v26[0];
        }
        if ( v27 == v13[4] )
        {
          v17 = v27;
          if ( !v27 )
          {
            goto LABEL_26;
          }
          v18 = (char *)v16 - v15;
          while ( 1 )
          {
            v9 = *(unsigned __int16 *)v15;
            if ( *(_WORD *)&v15[v18] < (unsigned __int16)v9 || *(_WORD *)&v15[v18] > (unsigned __int16)v9 )
            {
              break;
            }
            if ( v17 == 1 )
            {
              goto LABEL_26;
            }
            --v17;
            v15 += 2;
          }
        }
        if ( v13 == v14 )
        {
          break;
        }
        v13 = (_QWORD *)v13[1];
      }
    }
    v13 = 0LL;
LABEL_26:
    if ( !v13 )
    {
      v13 = (_QWORD *)*((_QWORD *)this + 1);
    }
    if ( v28 >= 8 )
    {
      std::_Deallocate<16,0>(v26[0], 2 * v28 + 2);
    }
    if ( v13 == *((_QWORD **)this + 1) )
    {
      v19 = std::make_unique<CStreamClassPolicyGains,,0>(&v25);
      std::wstring::wstring(v29, a2, v20);
      v21 = (CStreamClassPolicyGains **)(*(_QWORD *)std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<CStreamClassPolicyGains>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::unique_ptr<CStreamClassPolicyGains>>>,0>>::_Try_emplace<std::wstring,>(
                                                      (float *)this,
                                                      (__int64)v26,
                                                      v29)
                                       + 48LL);
      if ( v21 != v19 )
      {
        v22 = *v19;
        *v19 = 0LL;
        v23 = *v21;
        *v21 = v22;
        if ( v23 )
        {
          std::default_delete<CStreamClassPolicyGains>::operator()((__int64)v21, v23);
        }
      }
      std::wstring::~wstring((__int64)v29);
      std::unique_ptr<CStreamClassPolicyGains>::~unique_ptr<CStreamClassPolicyGains>(&v25);
    }
    v29[0] = 0LL;
    v30 = 0LL;
    v31 = 7LL;
    do
    {
      ++v6;
    }
    while ( a2[v6] );
    if ( v6 > 7 )
    {
      std::wstring::_Reallocate_for<_lambda_05cef1f6fdf474c9f3ed207deba0f73b_,unsigned short const *>(
        (__int64)v29,
        v6,
        v9,
        a2);
    }
    else
    {
      v30 = v6;
      memmove_0(v29, a2, 2 * v6);
      *((_WORD *)v29 + v6) = 0;
    }
    *a3 = *(struct CStreamClassPolicyGains **)(*(_QWORD *)std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<CStreamClassPolicyGains>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::unique_ptr<CStreamClassPolicyGains>>>,0>>::_Try_emplace<std::wstring,>(
                                                            (float *)this,
                                                            (__int64)v26,
                                                            v29)
                                             + 48LL);
    if ( v31 >= 8 )
    {
      std::_Deallocate<16,0>(v29[0], 2 * v31 + 2);
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x6B,
      (unsigned int)"clientcore\\multimedia\\audiocore\\server\\audiosrv\\windowspolicymanager\\streamclasspolicymanager.cpp",
      v24);
  }
}
