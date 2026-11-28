/*
 * XREFs of ?IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800EFA40
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x180195928 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180042C00 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x18008C580 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18008C5C8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ?IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800EFDD0 (-IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$c.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x1800F0078 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x180179224 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180179740 (--3@YAXPEAX_K@Z.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 *     memmove_0 @ 0x18030A937 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::UserManager::IsPersonalizationEnabled(__int64 a1, __m128i *a2)
{
  unsigned __int64 v4; // xmm0_8
  int v5; // eax
  __int64 i; // r11
  _QWORD *j; // r10
  __int64 v8; // rcx
  _QWORD *v9; // r9
  __int64 v10; // rax
  char IsPersonalizationEnabled; // bl
  char *v13; // r9
  unsigned __int16 v14; // dx
  unsigned __int64 v15; // rdx
  void *v16; // rcx
  __int64 v17; // rdi
  size_t v18; // rcx
  void *v19; // rsi
  __int64 UserSidForSession; // rax
  __m128i Src; // [rsp+20h] [rbp-60h]
  void *v22[2]; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 v23; // [rsp+40h] [rbp-40h]
  unsigned __int64 v24; // [rsp+48h] [rbp-38h]
  _BYTE v25[32]; // [rsp+50h] [rbp-30h] BYREF

  if ( !*(_QWORD *)(a1 + 424) )
    return 0;
  v23 = 0LL;
  v24 = 7LL;
  LOWORD(v22[0]) = 0;
  Src = *a2;
  v4 = _mm_srli_si128(*a2, 8).m128i_u64[0];
  if ( v4 <= 7 )
  {
    v23 = v4;
    memmove_0(v22, (const void *)Src.m128i_i64[0], 2 * v4);
    *((_WORD *)v22 + v4) = 0;
    goto LABEL_4;
  }
  v17 = 0x7FFFFFFFFFFFFFFELL;
  if ( v4 > 0x7FFFFFFFFFFFFFFELL )
    std::_Xlength_error("string too long");
  if ( (v4 | 7) > 0x7FFFFFFFFFFFFFFELL )
  {
    v18 = -2LL;
  }
  else
  {
    v17 = v4 | 7;
    if ( (v4 | 7) < 0xA )
      v17 = 10LL;
    if ( (unsigned __int64)(v17 + 1) > 0x7FFFFFFFFFFFFFFFLL )
LABEL_46:
      std::_Throw_bad_array_new_length();
    v18 = 2 * (v17 + 1);
    if ( v18 < 0x1000 )
    {
      if ( v18 )
        v19 = operator new(v18);
      else
        v19 = 0LL;
      goto LABEL_35;
    }
  }
  v19 = (void *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v18);
LABEL_35:
  v23 = v4;
  v24 = v17;
  memcpy_0(v19, (const void *)Src.m128i_i64[0], 2 * v4);
  *((_WORD *)v19 + v4) = 0;
  v22[0] = v19;
LABEL_4:
  v5 = _Mtx_lock((_Mtx_t)(a1 + 8));
  if ( v5 )
  {
    std::_Throw_C_error(v5);
    __debugbreak();
    goto LABEL_41;
  }
  for ( i = *(_QWORD *)(a1 + 256); i != *(_QWORD *)(a1 + 264); i += 32LL )
  {
    for ( j = *(_QWORD **)(i + 8); j != *(_QWORD **)(i + 16); j += 14 )
    {
      v8 = j[3];
      v9 = j + 1;
      if ( j[4] >= 8uLL )
        v9 = (_QWORD *)*v9;
      if ( v8 == _mm_srli_si128(*a2, 8).m128i_u64[0] )
      {
        v10 = a2->m128i_i64[0];
        if ( !v8 )
        {
LABEL_13:
          _Mtx_unlock((_Mtx_t)(a1 + 8));
          goto LABEL_14;
        }
        v13 = (char *)v9 - a2->m128i_i64[0];
        while ( 1 )
        {
          v14 = *(_WORD *)&v13[v10];
          if ( v14 < *(_WORD *)v10 || v14 > *(_WORD *)v10 )
            break;
          if ( v8 == 1 )
            goto LABEL_13;
          --v8;
          v10 += 2LL;
        }
      }
    }
  }
  _Mtx_unlock((_Mtx_t)(a1 + 8));
  if ( *(_DWORD *)(a1 + 280) != -1 )
  {
LABEL_41:
    UserSidForSession = Microsoft::Diagnostics::UserManager::GetUserSidForSession(a1, v25, *(unsigned int *)(a1 + 280));
    std::wstring::operator=((__int64)v22, UserSidForSession);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v25);
LABEL_14:
    IsPersonalizationEnabled = Microsoft::Diagnostics::PrivacyEvents::IsPersonalizationEnabled(*(_Mtx_t *)(a1 + 424));
    if ( v24 >= 8 )
    {
      v15 = 2 * v24 + 2;
      v16 = v22[0];
      if ( v15 >= 0x1000 )
      {
        v15 = 2 * v24 + 41;
        v16 = (void *)*((_QWORD *)v22[0] - 1);
        if ( (unsigned __int64)((char *)v22[0] - (char *)v16 - 8) > 0x1F )
        {
LABEL_45:
          _o__invalid_parameter_noinfo_noreturn(v16, v15);
          __debugbreak();
          goto LABEL_46;
        }
      }
      operator delete(v16, v15);
    }
    return IsPersonalizationEnabled;
  }
  if ( v24 < 8 )
    return 0;
  v15 = 2 * v24 + 2;
  v16 = v22[0];
  if ( v15 >= 0x1000 )
  {
    v15 = 2 * v24 + 41;
    v16 = (void *)*((_QWORD *)v22[0] - 1);
    if ( (unsigned __int64)((char *)v22[0] - (char *)v16 - 8) > 0x1F )
      goto LABEL_45;
  }
  operator delete(v16, v15);
  return 0;
}
