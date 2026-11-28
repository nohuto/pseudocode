/*
 * XREFs of ?OnConfigurationChange@ConditionalTimer@Diagnostics@Microsoft@@AEAAXXZ @ 0x180045A18
 * Callers:
 *     ?ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x18004597C (-ConfigureTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$char_tr.c)
 *     ?AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBUConfig@ConditionalTimer@23@@Z @ 0x1801B437C (-AddTimerApiOverride@SystemStateManager@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-$ch.c)
 *     ?ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z @ 0x1801F6F00 (-ClearTimerConfiguration@UtcApiManager@Diagnostics@Microsoft@@UEAAJPEB_W@Z.c)
 * Callees:
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18002F450 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18003D590 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18003FD90 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z @ 0x180045BA0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_N@Z.c)
 *     ?AddConfigToStream@ConditionalTimer@Diagnostics@Microsoft@@AEAAXAEBUConfig@123@AEAVWideStringStream@23@@Z @ 0x180045BE0 (-AddConfigToStream@ConditionalTimer@Diagnostics@Microsoft@@AEAAXAEBUConfig@123@AEAVWideStringStr.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x18004B0EC (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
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
  char *v8; // rdx
  __int16 *appended; // rax
  __int64 v10; // r8
  const char *v11; // r9
  __int16 *v12; // rax
  __int64 v13; // rdx
  Microsoft::Diagnostics::ConditionalTimer *v14; // rcx
  const struct Microsoft::Diagnostics::ConditionalTimer::Config *v15; // rdx
  __int64 v16; // rcx
  __int128 *v17; // rax
  unsigned __int128 v18; // [rsp+30h] [rbp-39h] BYREF
  __int64 v19; // [rsp+40h] [rbp-29h]
  int v20; // [rsp+48h] [rbp-21h]
  __int128 v21; // [rsp+50h] [rbp-19h] BYREF
  __int64 v22; // [rsp+60h] [rbp-9h]
  int v23; // [rsp+68h] [rbp-1h]
  __int16 Src[16]; // [rsp+70h] [rbp+7h] BYREF
  int v25; // [rsp+90h] [rbp+27h]
  __int64 v26; // [rsp+98h] [rbp+2Fh]

  if ( (unsigned __int16)(qword_18045626A - 3) > 1u )
    RtlPublishWnfStateData(WNF_TEL_TIMER_RECONFIGURED, 0LL, 0LL, 0, 0LL);
  v2 = *((_QWORD *)this + 9);
  std::wstring::wstring(Src, &LocaleName);
  v25 = 0x200000;
  v26 = 0LL;
  v5 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"TimerConfig: ", v3, v4);
  v8 = (char *)this + 8;
  if ( *((_QWORD *)this + 4) >= 8uLL )
    v8 = (char *)*((_QWORD *)this + 1);
  v18 = __PAIR128__(*((_QWORD *)this + 3), (unsigned __int64)v8);
  appended = Microsoft::Diagnostics::WideStringStream::AppendString(v5, (__m128i *)&v18, v6, v7);
  v12 = Microsoft::Diagnostics::WideStringStream::operator<<(appended, L" Over: ", v10, v11);
  LOBYTE(v13) = v2 != 0;
  Microsoft::Diagnostics::WideStringStream::operator<<(v12, v13);
  if ( v2 )
  {
    v17 = (__int128 *)*((_QWORD *)this + 9);
    v21 = *v17;
    v22 = *((_QWORD *)v17 + 2);
    v23 = *((_DWORD *)v17 + 6);
  }
  else
  {
    v18 = *(_OWORD *)((char *)this + 40);
    v19 = *((_QWORD *)this + 7);
    v20 = *((_DWORD *)this + 16);
  }
  v15 = (const struct Microsoft::Diagnostics::ConditionalTimer::Config *)&v18;
  if ( v2 )
    v15 = (const struct Microsoft::Diagnostics::ConditionalTimer::Config *)&v21;
  Microsoft::Diagnostics::ConditionalTimer::AddConfigToStream(
    v14,
    v15,
    (struct Microsoft::Diagnostics::WideStringStream *)Src);
  Microsoft::Diagnostics::BlackBox::LogStringEvent(v16, Src, &unk_180455A80);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
}
