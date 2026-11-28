/*
 * XREFs of ?IncrementPerBufferSequenceNumber@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@VStorageBufferType@23@VTriggerLatency@23@VTriggerPersistence@23@_N@Z @ 0x18014CEFC
 * Callers:
 *     ?AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonConstIterator@@1K@Z @ 0x180195928 (-AddSomeExtFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@VJsonCo.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x18008B658 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
_OWORD *__fastcall Microsoft::Diagnostics::AsimovSharedPartAState::IncrementPerBufferSequenceNumber(
        __int64 a1,
        _OWORD *a2,
        unsigned __int8 a3,
        char a4,
        char a5,
        unsigned __int8 a6)
{
  __int64 v6; // rbx
  __int64 v9; // rdi
  __int64 v10; // rsi
  __int64 v11; // r8
  const char *v12; // r9
  __int64 v13; // r8
  const char *v14; // r9
  __int64 v15; // r8
  const char *v16; // r9
  __int64 v17; // r8
  const char *v18; // r9
  __m128i v20; // [rsp+20h] [rbp-50h] BYREF
  __int128 Src; // [rsp+30h] [rbp-40h] BYREF
  __int128 v22; // [rsp+40h] [rbp-30h]
  int v23; // [rsp+50h] [rbp-20h]
  __int64 v24; // [rsp+58h] [rbp-18h]

  v6 = a3;
  v20.m128i_i64[0] = (__int64)a2;
  v9 = (unsigned int)a4;
  v10 = (unsigned int)a5;
  std::wstring::wstring(&Src, &LocaleName);
  v23 = 0x200000;
  v24 = 0LL;
  v20 = *((__m128i *)&Microsoft::Diagnostics::AsimovSharedPartAState::k_storageBufferTypeStrings + (unsigned int)v6);
  Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v20, v11, v12);
  v20 = *((__m128i *)&Microsoft::Diagnostics::AsimovSharedPartAState::k_latencyStrings + (unsigned int)v9);
  Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v20, v13, v14);
  v20 = *((__m128i *)&Microsoft::Diagnostics::AsimovSharedPartAState::k_persistenceStrings + (unsigned int)v10);
  Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)&Src, &v20, v15, v16);
  Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)&Src, L":", v17, v18);
  Microsoft::Diagnostics::WideStringStream::operator<<(
    (__int16 *)&Src,
    _InterlockedIncrement64((volatile signed __int64 *)(a1 + 8 * (a6 + 2 * (v10 + 2 * (v6 + v9 + 2 * v6))) + 6248)));
  *a2 = Src;
  a2[1] = v22;
  *(_QWORD *)&v22 = 0LL;
  *((_QWORD *)&v22 + 1) = 7LL;
  LOWORD(Src) = 0;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&Src);
  return a2;
}
