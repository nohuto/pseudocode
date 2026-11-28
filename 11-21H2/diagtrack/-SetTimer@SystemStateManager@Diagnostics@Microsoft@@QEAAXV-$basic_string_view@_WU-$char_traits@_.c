/*
 * XREFs of ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x180082F14
 * Callers:
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V?$optional@K@std@@@Z @ 0x180077060 (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V-$optional@K@std@@.c)
 *     ?ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV?$optional@VTriggerLatency@Diagnostics@Microsoft@@@std@@@Z @ 0x1800FB004 (-ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV-$optional@VTr.c)
 *     ?StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800FF858 (-StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180115174 (-ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180115854 (-ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TriggerSettingsDownload@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18017851C (-TriggerSettingsDownload@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18021BC9C (-ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x18026E0BC (-TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800821D0 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_WAEBV10@@Z @ 0x180082288 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180082288.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008238C (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SystemStateManager::SetTimer(
        Microsoft::Diagnostics::SystemStateManager *this,
        __m128i *a2,
        char a3)
{
  __int64 *v3; // rbx
  __int64 *v4; // r14
  struct _Mtx_internal_imp_t *v8; // rdi
  int v9; // eax
  __int64 *v10; // rax
  int v11; // r11d
  _QWORD *v12; // rcx
  unsigned __int64 v13; // r10
  __int64 v14; // rdx
  _WORD *v15; // r8
  char *v16; // rcx
  int v17; // ecx
  _QWORD *v18; // rax
  unsigned __int64 v19; // r9
  unsigned __int64 v20; // xmm0_8
  unsigned __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rbx
  _QWORD *v24; // rax
  _FILETIME v25; // rcx
  int v26; // [rsp+20h] [rbp-58h]
  __m128i v27; // [rsp+30h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v8 = (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 8);
  v26 = (_DWORD)this + 8;
  v9 = _Mtx_lock((Microsoft::Diagnostics::SystemStateManager *)((char *)this + 8));
  if ( v9 )
  {
    std::_Throw_C_error(v9);
LABEL_43:
    v17 = 1;
    goto LABEL_17;
  }
  v4 = (__int64 *)*((_QWORD *)this + 11);
  v10 = (__int64 *)v4[1];
  v3 = v4;
  v11 = -1;
  if ( !*((_BYTE *)v10 + 25) )
  {
    v27 = *a2;
    do
    {
      v12 = v10 + 4;
      v13 = v10[6];
      if ( (unsigned __int64)v10[7] >= 8 )
        v12 = (_QWORD *)*v12;
      v14 = v10[6];
      if ( v27.m128i_i64[1] < v13 )
        v14 = v27.m128i_i64[1];
      v15 = (_WORD *)v27.m128i_i64[0];
      if ( v14 )
      {
        v16 = (char *)v12 - v27.m128i_i64[0];
        while ( *(_WORD *)((char *)v15 + (_QWORD)v16) >= *v15 )
        {
          if ( *(_WORD *)((char *)v15 + (_QWORD)v16) > *v15 )
            goto LABEL_43;
          if ( v14 == 1 )
            goto LABEL_9;
          --v14;
          ++v15;
        }
        v17 = v11;
LABEL_17:
        if ( v17 < 0 )
        {
LABEL_18:
          v10 = (__int64 *)v10[2];
          continue;
        }
      }
      else
      {
LABEL_9:
        if ( v13 < v27.m128i_i64[1] )
          goto LABEL_18;
      }
      v3 = v10;
      v10 = (__int64 *)*v10;
    }
    while ( !*((_BYTE *)v10 + 25) );
  }
  if ( *((_BYTE *)v3 + 25) )
    goto LABEL_35;
  v18 = v3 + 4;
  v19 = v3[6];
  if ( (unsigned __int64)v3[7] >= 8 )
    v18 = (_QWORD *)*v18;
  v27 = *a2;
  v20 = _mm_srli_si128(v27, 8).m128i_u64[0];
  v21 = v20;
  if ( v19 < v20 )
    v21 = v19;
  if ( !v21 )
  {
LABEL_26:
    if ( v20 >= v19 )
      goto LABEL_36;
LABEL_35:
    v3 = v4;
    goto LABEL_36;
  }
  v22 = v27.m128i_i64[0] - (_QWORD)v18;
  while ( *(_WORD *)((char *)v18 + v22) >= *(_WORD *)v18 )
  {
    if ( *(_WORD *)((char *)v18 + v22) > *(_WORD *)v18 )
    {
      v11 = 1;
      break;
    }
    if ( v21 == 1 )
      goto LABEL_26;
    --v21;
    v18 = (_QWORD *)((char *)v18 + 2);
  }
  if ( v11 < 0 )
    goto LABEL_35;
LABEL_36:
  if ( v3 == v4 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5D1,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)0x8007007BLL,
      v26);
  v23 = v3[8];
  if ( a3 || !*(_BYTE *)(v23 + 68) )
  {
    *(_QWORD *)v23 = GetTickCount64();
    *(_BYTE *)(v23 + 68) = 1;
    v24 = std::operator+<wchar_t>(&v27, L"TimerArmed: ", (_QWORD *)(v23 + 8));
    Microsoft::Diagnostics::BlackBox::LogStringEvent(v25, (__int64)v24, (__int64)&unk_180404400);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v27);
    _Mtx_unlock(v8);
    Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(this);
  }
  else
  {
    _Mtx_unlock(v8);
  }
}
