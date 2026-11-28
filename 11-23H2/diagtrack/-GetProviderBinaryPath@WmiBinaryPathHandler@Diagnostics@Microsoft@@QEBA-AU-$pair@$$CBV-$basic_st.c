/*
 * XREFs of ?GetProviderBinaryPath@WmiBinaryPathHandler@Diagnostics@Microsoft@@QEBA?AU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$$CBV12@@std@@AEBU_GUID@@@Z @ 0x1800CB2EC
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x180122D44 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 *     ?GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AEAV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@1@Z @ 0x1801426A0 (-GetResolvedBinaryInfo@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEBVIAsimovEvent@23@AE.c)
 *     ?ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventSignatureBuilder@23@V?$bitset@$0L@@std@@3@Z @ 0x1801CE4A4 (-ReportBlockedEvent@EventBlockCache@Diagnostics@Microsoft@@AEAAXAEBVITriggerInst@23@_KAEAVEventS.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x18003B0D0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ?allocate@?$allocator@_W@std@@QEAAPEA_W_K@Z @ 0x18003B180 (-allocate@-$allocator@_W@std@@QEAAPEA_W_K@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18034577C (memcmp_0.c)
 *     memcpy_0 @ 0x180345788 (memcpy_0.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::WmiBinaryPathHandler::GetProviderBinaryPath(
        _Mtx_t a1,
        __int64 a2,
        const void *a3)
{
  int v6; // eax
  __int64 *v7; // r15
  __int64 *v8; // r14
  __int64 *v9; // rbx
  bool v10; // sf
  char v11; // al
  _OWORD **v12; // r14
  unsigned __int64 v13; // r13
  _OWORD *v14; // r12
  __int64 v15; // rbx
  __int64 v16; // r15
  _QWORD *v17; // r14
  unsigned __int64 v18; // r15
  _QWORD *v20; // rax
  _QWORD *v21; // rax
  __int128 v22; // [rsp+58h] [rbp-19h] BYREF
  __m128i si128; // [rsp+68h] [rbp-9h]
  __int128 v24; // [rsp+78h] [rbp+7h] BYREF
  __m128i v25; // [rsp+88h] [rbp+17h]

  v6 = _Mtx_lock(a1);
  if ( v6 )
  {
    std::_Throw_C_error(v6);
    __debugbreak();
    JUMPOUT(0x1800CB56ELL);
  }
  v7 = (__int64 *)*((_QWORD *)a1 + 10);
  v8 = (__int64 *)v7[1];
  v9 = v7;
  while ( !*((_BYTE *)v8 + 25) )
  {
    if ( memcmp_0(v8 + 4, a3, 0x10uLL) < 0 )
    {
      v8 = (__int64 *)v8[2];
    }
    else
    {
      v9 = v8;
      v8 = (__int64 *)*v8;
    }
  }
  if ( *((_BYTE *)v9 + 25) || (v10 = memcmp_0(a3, v9 + 4, 0x10uLL) < 0, v11 = 1, v10) )
    v11 = 0;
  if ( !v11 )
    v9 = v7;
  if ( v9 == v7 )
  {
    std::wstring::wstring(&v22, (__int64)&unk_180453818);
    std::wstring::wstring(&v24, (__int64)&unk_180453818);
    *(_OWORD *)a2 = v22;
    *(__m128i *)(a2 + 16) = si128;
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v22) = 0;
    *(_OWORD *)(a2 + 32) = v24;
    *(__m128i *)(a2 + 48) = v25;
    v25 = _mm_load_si128((const __m128i *)&_xmm);
    LOWORD(v24) = 0;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v24);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v22);
  }
  else
  {
    v12 = (_OWORD **)(v9 + 6);
    *(_QWORD *)a2 = 0LL;
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 24) = 0LL;
    v13 = v9[8];
    v14 = v9 + 6;
    if ( (unsigned __int64)v9[9] >= 8 )
      v14 = *v12;
    v15 = 7LL;
    if ( v13 >= 8 )
    {
      v16 = v13 | 7;
      if ( (v13 | 7) > 0x7FFFFFFFFFFFFFFELL )
        v16 = 0x7FFFFFFFFFFFFFFELL;
      v20 = std::allocator<wchar_t>::allocate(0x7FFFFFFFFFFFFFFELL, v16 + 1);
      *(_QWORD *)a2 = v20;
      memcpy_0(v20, v14, 2 * v13 + 2);
    }
    else
    {
      *(_OWORD *)a2 = *v14;
      v16 = 7LL;
    }
    *(_QWORD *)(a2 + 16) = v13;
    *(_QWORD *)(a2 + 24) = v16;
    *(_QWORD *)(a2 + 32) = 0LL;
    *(_QWORD *)(a2 + 48) = 0LL;
    *(_QWORD *)(a2 + 56) = 0LL;
    v17 = v12 + 4;
    v18 = v17[2];
    if ( v17[3] >= 8uLL )
      v17 = (_QWORD *)*v17;
    if ( v18 >= 8 )
    {
      v15 = v18 | 7;
      if ( (v18 | 7) > 0x7FFFFFFFFFFFFFFELL )
        v15 = 0x7FFFFFFFFFFFFFFELL;
      v21 = std::allocator<wchar_t>::allocate(0x7FFFFFFFFFFFFFFELL, v15 + 1);
      *(_QWORD *)(a2 + 32) = v21;
      memcpy_0(v21, v17, 2 * v18 + 2);
    }
    else
    {
      *(_OWORD *)(a2 + 32) = *(_OWORD *)v17;
    }
    *(_QWORD *)(a2 + 48) = v18;
    *(_QWORD *)(a2 + 56) = v15;
  }
  _Mtx_unlock(a1);
  return a2;
}
