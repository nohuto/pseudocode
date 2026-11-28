/*
 * XREFs of ?SetTimer@SystemStateManager@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x18004A9D8
 * Callers:
 *     ?ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800453AC (-ResetHeartbeatInterval@HeartbeatManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180045794 (-ConfigureExpirationTimer@TraceManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V?$optional@K@std@@@Z @ 0x18005E8DC (-DownloadSettingsWorkCallback@SettingsManager@Diagnostics@Microsoft@@AEAAX_N0V-$optional@K@std@@.c)
 *     ?ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18008B6F0 (-ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV?$optional@VTriggerLatency@Diagnostics@Microsoft@@@std@@@Z @ 0x1800ACA20 (-ArmTimersIfStorageBuffersHaveData@AsimovUploadQueue@Diagnostics@Microsoft@@AEAAXV-$optional@VTr.c)
 *     ?StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ @ 0x18014D328 (-StartAggregationTimer@TriggerAggregator@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TriggerSettingsDownload@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x180167734 (-TriggerSettingsDownload@SettingsManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ @ 0x1802A680C (-TriggerListenerThread@TriggerListener@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004AC58 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_WAEBV10@@Z @ 0x18004AF44 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18004AF44.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x18004B0EC (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801338B0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168000 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::SystemStateManager::SetTimer(
        Microsoft::Diagnostics::SystemStateManager *this,
        __m128i *a2,
        char a3)
{
  __int64 *v3; // rbx
  unsigned __int64 v4; // rbp
  int v5; // edi
  struct _Mtx_internal_imp_t *v9; // rsi
  int v10; // eax
  __int64 *v11; // rcx
  __int64 *v12; // rax
  __int64 *v13; // r9
  unsigned __int64 v14; // r11
  unsigned __int64 v15; // r8
  _WORD *v16; // rdx
  int v17; // edx
  _WORD *v18; // rcx
  unsigned __int64 v19; // r10
  unsigned __int64 v20; // xmm0_8
  unsigned __int64 v21; // rdx
  char v22; // cl
  __int64 v23; // rdi
  __int64 v24; // r9
  __int64 v25; // r8
  __int64 v26; // rax
  __int64 v27; // rcx
  int v28; // [rsp+20h] [rbp-68h]
  __m128i v29[2]; // [rsp+30h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v9 = (Microsoft::Diagnostics::SystemStateManager *)((char *)this + 8);
  v28 = (_DWORD)this + 8;
  v10 = _Mtx_lock((Microsoft::Diagnostics::SystemStateManager *)((char *)this + 8));
  if ( v10 )
  {
    std::_Throw_C_error(v10);
LABEL_45:
    v17 = v5;
    goto LABEL_12;
  }
  v3 = (__int64 *)*((_QWORD *)this + 11);
  v11 = (__int64 *)v3[1];
  v12 = v3;
  v5 = -1;
  if ( !*((_BYTE *)v11 + 25) )
  {
    v29[0] = *a2;
    v4 = _mm_srli_si128(v29[0], 8).m128i_u64[0];
    do
    {
      v13 = v11 + 4;
      if ( (unsigned __int64)v11[7] >= 8 )
        v13 = (__int64 *)v11[4];
      v14 = v11[6];
      v15 = v4;
      if ( v4 >= v14 )
        v15 = v11[6];
      v16 = (_WORD *)v29[0].m128i_i64[0];
      if ( v15 )
      {
        v24 = (__int64)v13 - v29[0].m128i_i64[0];
        while ( *(_WORD *)((char *)v16 + v24) <= *v16 )
        {
          if ( *(_WORD *)((char *)v16 + v24) < *v16 )
            goto LABEL_45;
          if ( v15 == 1 )
            goto LABEL_9;
          --v15;
          ++v16;
        }
        v17 = 1;
LABEL_12:
        if ( v17 < 0 )
        {
LABEL_13:
          v11 = (__int64 *)v11[2];
          continue;
        }
      }
      else
      {
LABEL_9:
        if ( v14 < v4 )
          goto LABEL_13;
      }
      v12 = v11;
      v11 = (__int64 *)*v11;
    }
    while ( !*((_BYTE *)v11 + 25) );
  }
  if ( *((_BYTE *)v12 + 25) )
    goto LABEL_35;
  v18 = v12 + 4;
  if ( (unsigned __int64)v12[7] >= 8 )
    v18 = (_WORD *)v12[4];
  v19 = v12[6];
  v29[0] = *a2;
  v20 = _mm_srli_si128(v29[0], 8).m128i_u64[0];
  v21 = v19;
  if ( v19 >= v20 )
    v21 = v20;
  if ( !v21 )
  {
LABEL_21:
    if ( v20 >= v19 )
      goto LABEL_22;
LABEL_35:
    v12 = v3;
    goto LABEL_36;
  }
  v25 = v29[0].m128i_i64[0] - (_QWORD)v18;
  while ( *(_WORD *)((char *)v18 + v25) <= *v18 )
  {
    if ( *(_WORD *)((char *)v18 + v25) < *v18 )
      goto LABEL_34;
    if ( v21 == 1 )
      goto LABEL_21;
    --v21;
    ++v18;
  }
  v5 = 1;
LABEL_34:
  if ( v5 < 0 )
    goto LABEL_35;
LABEL_22:
  if ( v12 != v3 )
  {
    v22 = 0;
    goto LABEL_24;
  }
LABEL_36:
  v22 = 1;
LABEL_24:
  if ( v22 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x620,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)0x8007007BLL,
      v28);
  v23 = v12[8];
  if ( a3 || !*(_BYTE *)(v23 + 68) )
  {
    *(_QWORD *)v23 = GetTickCount64();
    *(_BYTE *)(v23 + 68) = 1;
    v26 = std::operator+<wchar_t>(v29, L"TimerArmed: ", (void *)(v23 + 8));
    Microsoft::Diagnostics::BlackBox::LogStringEvent(v27, v26, &unk_180455A80);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v29);
    _Mtx_unlock(v9);
    Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(this);
  }
  else
  {
    _Mtx_unlock(v9);
  }
}
