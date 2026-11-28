/*
 * XREFs of ?OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180115AD8
 * Callers:
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x180115A3C (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x1801B27CC (-AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$ch.c)
 *     ?ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x1801EACC0 (-ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180044690 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180044B90 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180069C50 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800821D0 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180115C48 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?AddConfigToStream@ConditionalTimer@Diagnostics@Microsoft@@AEAAXAEBUConfig@123@AEAVWideStringStream@23@@Z @ 0x180115C88 (-AddConfigToStream@ConditionalTimer@Diagnostics@Microsoft@@AEAAXAEBUConfig@123@AEAVWideStringStr.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ConditionalTimer::OnConfigurationChange(
        Microsoft::Diagnostics::ConditionalTimer *this)
{
  __int64 v2; // rdi
  __int64 v3; // r8
  const char *v4; // r9
  __int16 *v5; // rax
  __int64 v6; // r8
  const char *v7; // r9
  _QWORD *v8; // rcx
  __int64 v9; // rdx
  __int16 *appended; // rax
  __int64 v11; // r8
  const char *v12; // r9
  __int16 *v13; // rax
  __int64 v14; // rdx
  Microsoft::Diagnostics::ConditionalTimer *v15; // rcx
  __m128i v16; // xmm0
  __int64 v17; // xmm1_8
  __int32 v18; // eax
  _FILETIME v19; // rcx
  __m128i *v20; // rax
  __m128i v21; // [rsp+30h] [rbp-19h] BYREF
  __int64 v22; // [rsp+40h] [rbp-9h]
  __int32 v23; // [rsp+48h] [rbp-1h]
  __int16 Src[16]; // [rsp+50h] [rbp+7h] BYREF
  int v25; // [rsp+70h] [rbp+27h]
  __int64 v26; // [rsp+78h] [rbp+2Fh]

  if ( (unsigned __int16)(qword_180404B6A - 3) > 1u )
    RtlPublishWnfStateData(WNF_TEL_TIMER_RECONFIGURED, 0LL, 0LL, 0, 0LL);
  v2 = *((_QWORD *)this + 9);
  std::wstring::wstring(Src, &LocaleName);
  v25 = 0x200000;
  v26 = 0LL;
  v5 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"TimerConfig: ", v3, v4);
  v8 = (_QWORD *)((char *)this + 8);
  v9 = *((_QWORD *)this + 3);
  if ( *((_QWORD *)this + 4) >= 8uLL )
    v8 = (_QWORD *)*v8;
  v21.m128i_i64[0] = (__int64)v8;
  v21.m128i_i64[1] = v9;
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(v5, &v21, v6, v7);
  v13 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L" Over: ", v11, v12);
  LOBYTE(v14) = v2 != 0;
  Microsoft::Diagnostics::WideStringStream::operator<<(v13, v14);
  if ( v2 )
  {
    v20 = (__m128i *)*((_QWORD *)this + 9);
    v16 = *v20;
    v17 = v20[1].m128i_i64[0];
    v18 = v20[1].m128i_i32[2];
  }
  else
  {
    v16 = *(__m128i *)((char *)this + 40);
    v17 = *((_QWORD *)this + 7);
    v18 = *((_DWORD *)this + 16);
  }
  v23 = v18;
  v22 = v17;
  v21 = v16;
  Microsoft::Diagnostics::ConditionalTimer::AddConfigToStream(
    v15,
    (const struct Microsoft::Diagnostics::ConditionalTimer::Config *)&v21,
    (struct Microsoft::Diagnostics::WideStringStream *)Src);
  Microsoft::Diagnostics::BlackBox::LogStringEvent(v19, (__int64)Src, (__int64)&unk_180404400);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
}
