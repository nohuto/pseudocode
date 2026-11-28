/*
 * XREFs of ?GetShellId@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180070818
 * Callers:
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N3@Z @ 0x1802B0358 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?allocate@?$allocator@_W@std@@QEAAPEA_W_K@Z @ 0x18003B180 (-allocate@-$allocator@_W@std@@QEAAPEA_W_K@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800523F0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$emplace@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@@std@@_N@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18014F87C (--$emplace@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAV-$basic_string@_WU-$char_t.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ?FetchShellIdFromRegistry@UserManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1801AF3B0 (-FetchShellIdFromRegistry@UserManager@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_tra.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UserManager::GetShellId(__int64 *a1, __int64 a2, __m128i *a3)
{
  __int64 *v3; // r13
  __int64 *v4; // r14
  __int64 *v7; // rdi
  unsigned __int64 v8; // rsi
  struct _Mtx_internal_imp_t *v9; // r15
  int v10; // eax
  __int64 v11; // rcx
  __int64 *v12; // rax
  int v13; // r11d
  __int64 *v14; // r8
  unsigned __int64 v15; // r10
  unsigned __int64 v16; // rdx
  _WORD *v17; // rax
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // xmm0_8
  _QWORD *v20; // rdi
  unsigned __int64 v21; // r14
  __int64 v22; // rsi
  __int64 v24; // r8
  _QWORD *v25; // rax
  __int64 v26; // r8
  __m128i v27; // [rsp+20h] [rbp-50h] BYREF
  __int64 *v28; // [rsp+30h] [rbp-40h] BYREF
  char v29; // [rsp+38h] [rbp-38h]
  __int128 v30; // [rsp+48h] [rbp-28h] BYREF
  __m128i si128; // [rsp+58h] [rbp-18h]

  v7 = a1;
  v8 = 0LL;
  v9 = (struct _Mtx_internal_imp_t *)(a1 + 21);
  v28 = a1 + 21;
  v29 = 0;
  v10 = _Mtx_lock((_Mtx_t)(a1 + 21));
  if ( v10 )
  {
    std::_Throw_C_error(v10);
    goto LABEL_43;
  }
  v29 = 1;
  v3 = v7 + 36;
  v4 = (__int64 *)v7[36];
  v12 = (__int64 *)v4[1];
  v7 = v4;
  v13 = -1;
  if ( !*((_BYTE *)v12 + 25) )
  {
    v27 = *a3;
    v8 = _mm_srli_si128(v27, 8).m128i_u64[0];
    do
    {
      v14 = v12 + 4;
      if ( (unsigned __int64)v12[7] >= 8 )
        v14 = (__int64 *)v12[4];
      v15 = v12[6];
      v16 = v8;
      if ( v8 >= v15 )
        v16 = v12[6];
      v11 = v27.m128i_i64[0];
      if ( v16 )
      {
        v24 = (__int64)v14 - v27.m128i_i64[0];
        while ( *(_WORD *)(v24 + v11) <= *(_WORD *)v11 )
        {
          if ( *(_WORD *)(v24 + v11) < *(_WORD *)v11 )
          {
            v11 = (unsigned int)v13;
            goto LABEL_44;
          }
          if ( v16 == 1 )
            goto LABEL_9;
          --v16;
          v11 += 2LL;
        }
LABEL_43:
        v11 = 1LL;
LABEL_44:
        if ( (int)v11 < 0 )
        {
LABEL_45:
          v12 = (__int64 *)v12[2];
          continue;
        }
      }
      else
      {
LABEL_9:
        if ( v15 < v8 )
          goto LABEL_45;
      }
      v7 = v12;
      v12 = (__int64 *)*v12;
    }
    while ( !*((_BYTE *)v12 + 25) );
  }
  if ( *((_BYTE *)v7 + 25) )
    goto LABEL_33;
  v17 = v7 + 4;
  if ( (unsigned __int64)v7[7] >= 8 )
    v17 = (_WORD *)v7[4];
  v18 = v7[6];
  v27 = *a3;
  v19 = _mm_srli_si128(v27, 8).m128i_u64[0];
  v11 = v18;
  if ( v18 >= v19 )
    v11 = v19;
  if ( v11 )
  {
    v26 = v27.m128i_i64[0] - (_QWORD)v17;
    while ( *(_WORD *)((char *)v17 + v26) <= *v17 )
    {
      if ( *(_WORD *)((char *)v17 + v26) < *v17 )
        goto LABEL_32;
      if ( v11 == 1 )
        goto LABEL_18;
      --v11;
      ++v17;
    }
    v13 = 1;
LABEL_32:
    if ( v13 < 0 )
      goto LABEL_33;
  }
  else
  {
LABEL_18:
    if ( v19 < v18 )
    {
LABEL_33:
      v27 = *a3;
      Microsoft::Diagnostics::UserManager::FetchShellIdFromRegistry(v11, &v30, &v27);
      std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<void>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::emplace<std::wstring_view &,std::wstring &>(
        v3,
        &v27,
        a3,
        &v30);
      *(_OWORD *)a2 = v30;
      *(__m128i *)(a2 + 16) = si128;
      si128 = _mm_load_si128((const __m128i *)&_xmm);
      LOWORD(v30) = 0;
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v30);
      std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)&v28);
      return a2;
    }
  }
  if ( v7 == v4 )
    goto LABEL_33;
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  v20 = v7 + 8;
  v21 = v20[2];
  if ( v20[3] >= 8uLL )
    v20 = (_QWORD *)*v20;
  v22 = 7LL;
  if ( v21 >= 8 )
  {
    v22 = v21 | 7;
    if ( (v21 | 7) > 0x7FFFFFFFFFFFFFFELL )
      v22 = 0x7FFFFFFFFFFFFFFELL;
    v25 = std::allocator<wchar_t>::allocate(v11, v22 + 1);
    *(_QWORD *)a2 = v25;
    memcpy_0(v25, v20, 2 * v21 + 2);
  }
  else
  {
    *(_OWORD *)a2 = *(_OWORD *)v20;
  }
  *(_QWORD *)(a2 + 16) = v21;
  *(_QWORD *)(a2 + 24) = v22;
  _Mtx_unlock(v9);
  return a2;
}
