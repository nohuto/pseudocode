/*
 * XREFs of ?GetShellId@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x180067D3C
 * Callers:
 *     ?RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@AEAVUtcJsonEtwReader@@K_N@Z @ 0x1800669B0 (-RecordEventBodyProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEv.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$emplace@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@@?$_Tree@V?$_Tmap_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@std@@@std@@@std@@_N@1@AEAV?$basic_string_view@_WU?$char_traits@_W@std@@@1@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18006867C (--$emplace@AEAV-$basic_string_view@_WU-$char_traits@_W@std@@@std@@AEAV-$basic_string@_WU-$char_t.c)
 *     ?FetchShellIdFromRegistry@UserManager@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1800686B0 (-FetchShellIdFromRegistry@UserManager@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_tra.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x180068950 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x180068970 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::UserManager::GetShellId(__int64 *a1, __int64 a2, __m128i *a3)
{
  int v3; // esi
  __int64 *v4; // r14
  __int64 *v5; // r15
  __int64 *v8; // rdi
  struct _Mtx_internal_imp_t *v9; // r13
  int v10; // eax
  __int64 v11; // rcx
  __int64 *v12; // rax
  unsigned __int64 v13; // r11
  unsigned __int64 v14; // r10
  unsigned __int64 v15; // rdx
  _WORD *v16; // r8
  _QWORD *v17; // rax
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // xmm0_8
  __int64 v20; // rdx
  _QWORD *v21; // rdi
  unsigned __int64 v22; // r14
  __int64 v23; // rsi
  __int64 size_of; // rax
  void *v26; // rax
  __m128i v27; // [rsp+20h] [rbp-50h] BYREF
  __int64 *v28; // [rsp+30h] [rbp-40h] BYREF
  char v29; // [rsp+38h] [rbp-38h]
  __int128 v30; // [rsp+40h] [rbp-30h] BYREF
  __int128 v31; // [rsp+50h] [rbp-20h]

  v8 = a1;
  v27.m128i_i64[0] = a2;
  v9 = (struct _Mtx_internal_imp_t *)(a1 + 21);
  v28 = a1 + 21;
  v29 = 0;
  v10 = _Mtx_lock((_Mtx_t)(a1 + 21));
  if ( v10 )
  {
    std::_Throw_C_error(v10);
    goto LABEL_46;
  }
  v29 = 1;
  v5 = v8 + 36;
  v4 = (__int64 *)v8[36];
  v12 = (__int64 *)v4[1];
  v8 = v4;
  v3 = -1;
  if ( !*((_BYTE *)v12 + 25) )
  {
    v27 = *a3;
    v13 = v27.m128i_u64[1];
    do
    {
      v11 = (__int64)(v12 + 4);
      v14 = v12[6];
      if ( (unsigned __int64)v12[7] >= 8 )
        v11 = *(_QWORD *)v11;
      v15 = v12[6];
      if ( v13 < v14 )
        v15 = v13;
      v16 = (_WORD *)v27.m128i_i64[0];
      if ( v15 )
      {
        v11 -= v27.m128i_i64[0];
        while ( *(_WORD *)((char *)v16 + v11) >= *v16 )
        {
          if ( *(_WORD *)((char *)v16 + v11) > *v16 )
          {
            v11 = 1LL;
            goto LABEL_47;
          }
          if ( v15 == 1 )
            goto LABEL_9;
          --v15;
          ++v16;
        }
LABEL_46:
        v11 = (unsigned int)v3;
LABEL_47:
        if ( (int)v11 < 0 )
        {
LABEL_48:
          v12 = (__int64 *)v12[2];
          continue;
        }
      }
      else
      {
LABEL_9:
        if ( v14 < v13 )
          goto LABEL_48;
      }
      v8 = v12;
      v12 = (__int64 *)*v12;
    }
    while ( !*((_BYTE *)v12 + 25) );
  }
  if ( *((_BYTE *)v8 + 25) )
    goto LABEL_33;
  v17 = v8 + 4;
  v18 = v8[6];
  if ( (unsigned __int64)v8[7] >= 8 )
    v17 = (_QWORD *)*v17;
  v27 = *a3;
  v19 = _mm_srli_si128(v27, 8).m128i_u64[0];
  v11 = v19;
  if ( v18 < v19 )
    v11 = v18;
  if ( !v11 )
  {
LABEL_18:
    if ( v19 >= v18 )
      goto LABEL_34;
LABEL_33:
    v8 = v4;
    goto LABEL_34;
  }
  v20 = v27.m128i_i64[0] - (_QWORD)v17;
  while ( *(_WORD *)((char *)v17 + v20) >= *(_WORD *)v17 )
  {
    if ( *(_WORD *)((char *)v17 + v20) > *(_WORD *)v17 )
    {
      v3 = 1;
      break;
    }
    if ( v11 == 1 )
      goto LABEL_18;
    --v11;
    v17 = (_QWORD *)((char *)v17 + 2);
  }
  if ( v3 < 0 )
    goto LABEL_33;
LABEL_34:
  if ( v8 == v4 )
  {
    v27 = *a3;
    Microsoft::Diagnostics::UserManager::FetchShellIdFromRegistry(v11, &v30, &v27);
    std::_Tree<std::_Tmap_traits<std::wstring,std::wstring,std::less<void>,std::allocator<std::pair<std::wstring const,std::wstring>>,0>>::emplace<std::wstring_view &,std::wstring &>(
      v5,
      &v27,
      a3,
      &v30);
    *(_OWORD *)a2 = v30;
    *(_OWORD *)(a2 + 16) = v31;
    *(_QWORD *)&v31 = 0LL;
    *((_QWORD *)&v31 + 1) = 7LL;
    LOWORD(v30) = 0;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v30);
    std::unique_lock<std::mutex>::~unique_lock<std::mutex>(&v28);
  }
  else
  {
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 24) = 0LL;
    v21 = v8 + 8;
    v22 = v21[2];
    if ( v21[3] >= 8uLL )
      v21 = (_QWORD *)*v21;
    v23 = 7LL;
    if ( v22 >= 8 )
    {
      v23 = v22 | 7;
      if ( (v22 | 7) > 0x7FFFFFFFFFFFFFFELL )
        v23 = 0x7FFFFFFFFFFFFFFELL;
      size_of = std::_Get_size_of_n<2>(v23 + 1);
      v26 = (void *)std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
      *(_QWORD *)a2 = v26;
      memcpy_0(v26, v21, 2 * v22 + 2);
    }
    else
    {
      *(_OWORD *)a2 = *(_OWORD *)v21;
    }
    *(_QWORD *)(a2 + 16) = v22;
    *(_QWORD *)(a2 + 24) = v23;
    _Mtx_unlock(v9);
  }
  return a2;
}
