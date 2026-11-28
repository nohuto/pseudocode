/*
 * XREFs of ?GetProviderBinaryPath@WmiBinaryPathHandler@Diagnostics@Microsoft@@QEBA?AU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@AEBU_GUID@@@Z @ 0x18007E18C
 * Callers:
 *     ?GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1@Z @ 0x1800504F8 (-GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AE.c)
 *     ?ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventSignatureBuilder@23@V?$bitset@$09@std@@3@Z @ 0x18007E45C (-ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventS.c)
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x180195928 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18008C430 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18008C4A0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x18008C5C8 (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18030A91F (memcmp_0.c)
 *     memcpy_0 @ 0x18030A92B (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::WmiBinaryPathHandler::GetProviderBinaryPath(
        _Mtx_t a1,
        __int64 a2,
        const void *a3)
{
  int v6; // eax
  __int64 *v7; // r14
  __int64 *v8; // rsi
  __int64 *v9; // r15
  __int64 *v10; // r15
  unsigned __int64 v11; // r12
  _OWORD *v12; // r13
  __int64 v13; // rsi
  __int64 v14; // r14
  __int64 v15; // rcx
  void *v16; // rax
  __int64 v18; // rcx
  void *v19; // rax
  _QWORD *v20; // r14
  unsigned __int64 v21; // r15
  __int64 v22; // rax
  __int128 v23; // [rsp+48h] [rbp-19h] BYREF
  __m128i si128; // [rsp+58h] [rbp-9h]
  __int128 v25; // [rsp+68h] [rbp+7h] BYREF
  __m128i v26; // [rsp+78h] [rbp+17h]

  v6 = _Mtx_lock(a1);
  if ( v6 )
  {
    std::_Throw_C_error(v6);
    goto LABEL_31;
  }
  v7 = (__int64 *)*((_QWORD *)a1 + 10);
  v8 = (__int64 *)v7[1];
  v9 = v7;
  if ( !*((_BYTE *)v8 + 25) )
  {
    do
    {
      if ( memcmp_0(v8 + 4, a3, 0x10uLL) >= 0 )
      {
        v7 = v8;
        v8 = (__int64 *)*v8;
      }
      else
      {
        v8 = (__int64 *)v8[2];
      }
    }
    while ( !*((_BYTE *)v8 + 25) );
    v9 = (__int64 *)*((_QWORD *)a1 + 10);
  }
  if ( *((_BYTE *)v7 + 25) || memcmp_0(a3, v7 + 4, 0x10uLL) < 0 || v7 == v9 )
  {
    std::wstring::wstring(&v23, &unk_1804024F8);
    std::wstring::wstring(&v25, &unk_1804024F8);
    *(_OWORD *)a2 = v23;
    *(__m128i *)(a2 + 16) = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v23) = 0;
    *(_OWORD *)(a2 + 32) = v25;
    *(__m128i *)(a2 + 48) = v26;
    v26 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v25) = 0;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v25);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v23);
    goto LABEL_19;
  }
  v10 = v7 + 6;
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  v11 = v7[8];
  v12 = v7 + 6;
  if ( (unsigned __int64)v7[9] >= 8 )
    v12 = (_OWORD *)*v10;
  v13 = 7LL;
  if ( v11 >= 8 )
  {
    v14 = v11 | 7;
    if ( (v11 | 7) > 0x7FFFFFFFFFFFFFFELL )
    {
      v14 = 0x7FFFFFFFFFFFFFFELL;
      v18 = 0x7FFFFFFFFFFFFFFFLL;
      goto LABEL_21;
    }
    v18 = v14 + 1;
    if ( (unsigned __int64)(v14 + 1) <= 0x7FFFFFFFFFFFFFFFLL )
    {
LABEL_21:
      v19 = (void *)std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v18);
      *(_QWORD *)a2 = v19;
      memcpy_0(v19, v12, 2 * v11 + 2);
      goto LABEL_22;
    }
LABEL_31:
    std::_Throw_bad_array_new_length();
  }
  *(_OWORD *)a2 = *v12;
  v14 = 7LL;
LABEL_22:
  *(_QWORD *)(a2 + 16) = v11;
  *(_QWORD *)(a2 + 24) = v14;
  *(_QWORD *)(a2 + 48) = 0LL;
  *(_QWORD *)(a2 + 56) = 0LL;
  v20 = v10 + 4;
  v21 = v10[6];
  if ( v20[3] >= 8uLL )
    v20 = (_QWORD *)*v20;
  if ( v21 >= 8 )
  {
    v22 = v21 | 7;
    v13 = v21 | 7;
    if ( (v21 | 7) <= 0x7FFFFFFFFFFFFFFELL )
    {
      v15 = v22 + 1;
      if ( (unsigned __int64)(v22 + 1) > 0x7FFFFFFFFFFFFFFFLL )
        std::_Throw_bad_array_new_length();
    }
    else
    {
      v13 = 0x7FFFFFFFFFFFFFFELL;
      v15 = 0x7FFFFFFFFFFFFFFFLL;
    }
    v16 = (void *)std::_Allocate<16,std::_Default_allocate_traits,0>(2 * v15);
    *(_QWORD *)(a2 + 32) = v16;
    memcpy_0(v16, v20, 2 * v21 + 2);
  }
  else
  {
    *(_OWORD *)(a2 + 32) = *(_OWORD *)v20;
  }
  *(_QWORD *)(a2 + 48) = v21;
  *(_QWORD *)(a2 + 56) = v13;
LABEL_19:
  _Mtx_unlock(a1);
  return a2;
}
