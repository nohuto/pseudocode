/*
 * XREFs of ?AddEndpointVolumeReference@CEndpointVolumeStateManager@@UEAAJPEBGAEA_N1AEAM11@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$count@X@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCEndpointVolumeState@@U?$default_delete@VCEndpointVolumeState@@@std@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCEndpointVolumeState@@U?$default_delete@VCEndpointVolumeState@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEBA_KAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z
 *     ??$emplace@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCEndpointVolumeState@@U?$default_delete@VCEndpointVolumeState@@@std@@@2@@std@@@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCEndpointVolumeState@@U?$default_delete@VCEndpointVolumeState@@@std@@@2@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCEndpointVolumeState@@U?$default_delete@VCEndpointVolumeState@@@std@@@2@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCEndpointVolumeState@@U?$default_delete@VCEndpointVolumeState@@@std@@@2@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCEndpointVolumeState@@U?$default_delete@VCEndpointVolumeState@@@std@@@2@@1@@Z
 *     ??$make_unique@VCEndpointVolumeState@@PEAUIVolumeProvider@@AEAPEBG$0A@@std@@YA?AV?$unique_ptr@VCEndpointVolumeState@@U?$default_delete@VCEndpointVolumeState@@@std@@@0@$$QEAPEAUIVolumeProvider@@AEAPEBG@Z
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ
 *     ??1?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCEndpointVolumeState@@U?$default_delete@VCEndpointVolumeState@@@std@@@2@@std@@QEAA@XZ
 *     ??1?$unique_ptr@VCEndpointVolumeState@@U?$default_delete@VCEndpointVolumeState@@@std@@@std@@QEAA@XZ
 *     ?at@?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCEndpointVolumeState@@U?$default_delete@VCEndpointVolumeState@@@std@@@2@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$unique_ptr@VCEndpointVolumeState@@U?$default_delete@VCEndpointVolumeState@@@std@@@2@@std@@@2@@std@@QEAAAEAV?$unique_ptr@VCEndpointVolumeState@@U?$default_delete@VCEndpointVolumeState@@@std@@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=5 #try_helpers=1
__int64 __fastcall CEndpointVolumeStateManager::AddEndpointVolumeReference(
        CEndpointVolumeStateManager *this,
        unsigned __int16 *a2,
        bool *a3,
        bool *a4,
        float *a5,
        bool *a6,
        bool *a7)
{
  struct IVolumeProvider *v11; // rdi
  float *v12; // r15
  __int64 v13; // r8
  __int64 v14; // rbx
  CEndpointVolumeState **v15; // rbx
  CEndpointVolumeState *v16; // rax
  __int64 v17; // r8
  __int64 v18; // rax
  unsigned __int16 *v20; // [rsp+20h] [rbp-C8h] BYREF
  CEndpointVolumeState *v21; // [rsp+28h] [rbp-C0h] BYREF
  float *v22; // [rsp+30h] [rbp-B8h]
  bool *v23; // [rsp+38h] [rbp-B0h]
  bool *v24; // [rsp+40h] [rbp-A8h]
  struct IVolumeProvider *v25[3]; // [rsp+48h] [rbp-A0h] BYREF
  __int128 v26; // [rsp+60h] [rbp-88h] BYREF
  __m128i si128; // [rsp+70h] [rbp-78h]
  _OWORD v28[2]; // [rsp+80h] [rbp-68h] BYREF
  CEndpointVolumeState *v29; // [rsp+A0h] [rbp-48h]

  v20 = a2;
  v22 = a5;
  v23 = a6;
  v24 = a7;
  *a3 = 0;
  *a4 = 0;
  *a6 = 0;
  v11 = (CEndpointVolumeStateManager *)((char *)this + 16);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 16));
  v25[2] = v11;
  v12 = (float *)((char *)this + 56);
  std::wstring::wstring(&v26, a2);
  v14 = std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<CEndpointVolumeState>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::unique_ptr<CEndpointVolumeState>>>,0>>::count<void>(
          (_QWORD *)this + 7,
          (__int64)&v26,
          v13);
  std::wstring::~wstring((__int64)&v26);
  if ( !v14 )
  {
    v25[0] = *((struct IVolumeProvider **)this + 15);
    v15 = std::make_unique<CEndpointVolumeState,IVolumeProvider *,unsigned short const * &,0>(
            &v21,
            v25,
            (const unsigned __int16 **)&v20);
    std::wstring::wstring(&v26, a2);
    v28[0] = v26;
    v28[1] = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v26) = 0;
    v16 = *v15;
    *v15 = 0LL;
    v29 = v16;
    std::_Hash<std::_Umap_traits<std::wstring,std::unique_ptr<CEndpointVolumeState>,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,std::unique_ptr<CEndpointVolumeState>>>,0>>::emplace<std::pair<std::wstring,std::unique_ptr<CEndpointVolumeState>>>(
      v12,
      (__int64)v25,
      (__int64)v28);
    std::pair<std::wstring,std::unique_ptr<CEndpointVolumeState>>::~pair<std::wstring,std::unique_ptr<CEndpointVolumeState>>((__int64)v28);
    std::wstring::~wstring((__int64)&v26);
    std::unique_ptr<CEndpointVolumeState>::~unique_ptr<CEndpointVolumeState>(&v21);
    *a3 = 1;
    *a4 = 1;
    *v22 = 0.0;
    *v23 = 1;
    *v24 = 0;
  }
  std::wstring::wstring(&v26, a2);
  v18 = std::unordered_map<std::wstring,std::unique_ptr<CEndpointVolumeState>>::at(v12, (__int64)&v26, v17);
  ++*(_DWORD *)(*(_QWORD *)v18 + 36LL);
  std::wstring::~wstring((__int64)&v26);
  if ( v11 )
  {
    LeaveCriticalSection((LPCRITICAL_SECTION)v11);
  }
  return 0LL;
}
