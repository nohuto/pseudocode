/*
 * XREFs of ?IsPersonalizationEnabled@UserManager@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18008FBD0
 * Callers:
 *     ?GenerateUtcFlags@IAsimovEvent@Diagnostics@Microsoft@@IEAA_KAEAVAsimovSharedPartAState@23@@Z @ 0x1801899B4 (-GenerateUtcFlags@IAsimovEvent@Diagnostics@Microsoft@@IEAA_KAEAVAsimovSharedPartAState@23@@Z.c)
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1800368D0 (--$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x18004B1B0 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18008FF5C (-IsPersonalizationEnabled@PrivacyEvents@Diagnostics@Microsoft@@QEAA_NV-$basic_string_view@_WU-$c.c)
 *     ?GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x180090780 (-GetUserSidForSession@UserManager@Diagnostics@Microsoft@@QEAA-AV-$basic_string@_WU-$char_traits@.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801646E0 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x1801682F4 (--2@YAPEAX_K@Z.c)
 *     ??3@YAXPEAX_K@Z @ 0x180168810 (--3@YAXPEAX_K@Z.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 *     memmove_0 @ 0x180345794 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::UserManager::IsPersonalizationEnabled(__int64 a1, _OWORD *a2)
{
  _QWORD *v2; // rsi
  unsigned __int64 v5; // xmm0_8
  __int64 IsPersonalizationEnabled; // rbx
  int v7; // eax
  _QWORD *v8; // r11
  _QWORD *v9; // r10
  char *v10; // r9
  __int64 v11; // rcx
  unsigned __int16 *v12; // rax
  void **v13; // rax
  unsigned __int64 v14; // rdx
  void *v15; // rcx
  signed __int64 v17; // r9
  unsigned __int16 v18; // dx
  __int64 v19; // rdi
  size_t v20; // rcx
  __int64 UserSidForSession; // rax
  void *Src[2]; // [rsp+20h] [rbp-60h] BYREF
  void *v23[2]; // [rsp+30h] [rbp-50h] BYREF
  void *v24; // [rsp+40h] [rbp-40h]
  unsigned __int64 v25; // [rsp+48h] [rbp-38h]
  _BYTE v26[32]; // [rsp+50h] [rbp-30h] BYREF

  if ( !*(_QWORD *)(a1 + 424) )
    return 0;
  v23[0] = 0LL;
  v24 = 0LL;
  v25 = 7LL;
  *(_OWORD *)Src = *a2;
  v5 = _mm_srli_si128(*(__m128i *)Src, 8).m128i_u64[0];
  if ( v5 > 7 )
  {
    v19 = 0x7FFFFFFFFFFFFFFELL;
    if ( v5 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlength_error("string too long");
    if ( (v5 | 7) > 0x7FFFFFFFFFFFFFFELL )
    {
      v20 = -2LL;
    }
    else
    {
      v19 = v5 | 7;
      if ( (v5 | 7) < 0xA )
        v19 = 10LL;
      if ( (unsigned __int64)(v19 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        std::_Throw_bad_array_new_length();
      v20 = 2 * (v19 + 1);
      if ( v20 < 0x1000 )
      {
        if ( v20 )
          v2 = operator new(v20);
        else
          v2 = 0LL;
        goto LABEL_40;
      }
    }
    v2 = (_QWORD *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v20);
LABEL_40:
    v24 = (void *)v5;
    v25 = v19;
    IsPersonalizationEnabled = 2 * v5;
    memcpy_0(v2, Src[0], 2 * v5);
    *((_WORD *)v2 + v5) = 0;
    v23[0] = v2;
    goto LABEL_4;
  }
  v24 = (void *)v5;
  IsPersonalizationEnabled = 2 * v5;
  memmove_0(v23, Src[0], 2 * v5);
  *((_WORD *)v23 + v5) = 0;
LABEL_4:
  v7 = _Mtx_lock((_Mtx_t)(a1 + 8));
  if ( v7 )
    goto LABEL_43;
  v8 = *(_QWORD **)(a1 + 256);
  v2 = *(_QWORD **)(a1 + 264);
  while ( 1 )
  {
    if ( v8 != v2 )
    {
      v9 = (_QWORD *)v8[1];
      IsPersonalizationEnabled = v8[2];
      goto LABEL_8;
    }
    _Mtx_unlock((_Mtx_t)(a1 + 8));
    if ( *(_DWORD *)(a1 + 280) == -1 )
      break;
    UserSidForSession = Microsoft::Diagnostics::UserManager::GetUserSidForSession(a1, v26, *(unsigned int *)(a1 + 280));
    std::wstring::operator=((__int64)v23, UserSidForSession);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
LABEL_14:
    v13 = v23;
    if ( v25 >= 8 )
      v13 = (void **)v23[0];
    Src[0] = v13;
    Src[1] = v24;
    IsPersonalizationEnabled = (unsigned __int8)Microsoft::Diagnostics::PrivacyEvents::IsPersonalizationEnabled(
                                                  *(_QWORD *)(a1 + 424),
                                                  Src);
    if ( v25 < 8 )
      return IsPersonalizationEnabled;
    v14 = 2 * v25 + 2;
    v15 = v23[0];
    if ( v14 < 0x1000
      || (v14 = 2 * v25 + 41,
          v15 = (void *)*((_QWORD *)v23[0] - 1),
          (unsigned __int64)((char *)v23[0] - (char *)v15 - 8) <= 0x1F) )
    {
      operator delete(v15, v14);
      return IsPersonalizationEnabled;
    }
LABEL_42:
    v7 = _o__invalid_parameter_noinfo_noreturn(v15, v14);
LABEL_43:
    std::_Throw_C_error(v7);
    __debugbreak();
    while ( 1 )
    {
      v9 += 14;
LABEL_8:
      if ( v9 == (_QWORD *)IsPersonalizationEnabled )
        break;
      v10 = (char *)(v9 + 1);
      if ( v9[4] >= 8uLL )
        v10 = *(char **)v10;
      v11 = v9[3];
      *(_OWORD *)Src = *a2;
      if ( v11 == _mm_srli_si128(*(__m128i *)Src, 8).m128i_u64[0] )
      {
        v12 = (unsigned __int16 *)Src[0];
        if ( !v11 )
        {
LABEL_13:
          _Mtx_unlock((_Mtx_t)(a1 + 8));
          goto LABEL_14;
        }
        v17 = v10 - (char *)Src[0];
        while ( 1 )
        {
          v18 = *(unsigned __int16 *)((char *)v12 + v17);
          if ( v18 > *v12 || v18 < *v12 )
            break;
          if ( v11 == 1 )
            goto LABEL_13;
          --v11;
          ++v12;
        }
      }
    }
    v8 += 4;
  }
  if ( v25 < 8 )
    return 0;
  v14 = 2 * v25 + 2;
  v15 = v23[0];
  if ( v14 >= 0x1000 )
  {
    v14 = 2 * v25 + 41;
    v15 = (void *)*((_QWORD *)v23[0] - 1);
    if ( (unsigned __int64)((char *)v23[0] - (char *)v15 - 8) > 0x1F )
      goto LABEL_42;
  }
  operator delete(v15, v14);
  return 0;
}
