/*
 * XREFs of ?SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x180082628
 * Callers:
 *     ?PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x180077794 (-PersistTrigger@AsimovEventSerializer@Diagnostics@Microsoft@@QEAAJAEAVITriggerInst@23@PEBVIScena.c)
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x18009B0E8 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003BD94 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x18003EDF8 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800406E0 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x1800821D0 (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_WAEBV10@@Z @ 0x180082288 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180082288.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18008238C (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180178F30 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::SetTimer(__int64 a1, char a2, __int64 a3, const char *a4)
{
  __int64 *v4; // rbx
  int v5; // ebp
  _WORD *v6; // r14
  __int64 *v7; // r15
  Microsoft::Diagnostics::SystemStateManager *v8; // rsi
  struct _Mtx_internal_imp_t *v9; // rdi
  int v10; // eax
  __int64 *v11; // rax
  unsigned __int64 v12; // r11
  int v13; // ecx
  char *v14; // rcx
  unsigned __int64 v15; // r10
  unsigned __int64 v16; // rdx
  _WORD *v17; // r8
  _QWORD *v18; // rax
  unsigned __int64 v19; // r8
  unsigned __int64 v20; // rcx
  char *v21; // rcx
  signed __int64 v22; // r14
  __int64 v23; // rbx
  _QWORD *v24; // rax
  _FILETIME v25; // rcx
  __int128 v26; // [rsp+20h] [rbp-68h]
  _QWORD v27[4]; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_180404AB0, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x62,
      (int)"onecore\\Base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a4);
  v8 = xmmword_180404AB0;
  v26 = *(_OWORD *)&(&off_180332D30)[2 * a2];
  v9 = (Microsoft::Diagnostics::SystemStateManager *)((char *)xmmword_180404AB0 + 8);
  v10 = _Mtx_lock((Microsoft::Diagnostics::SystemStateManager *)((char *)xmmword_180404AB0 + 8));
  if ( v10 )
  {
    std::_Throw_C_error(v10);
LABEL_43:
    v13 = 1;
    goto LABEL_5;
  }
  v7 = (__int64 *)*((_QWORD *)v8 + 11);
  v11 = (__int64 *)v7[1];
  v4 = v7;
  v5 = -1;
  v12 = *((_QWORD *)&v26 + 1);
  v6 = (_WORD *)v26;
  while ( !*((_BYTE *)v11 + 25) )
  {
    v14 = (char *)(v11 + 4);
    v15 = v11[6];
    if ( (unsigned __int64)v11[7] >= 8 )
      v14 = *(char **)v14;
    v16 = v11[6];
    if ( v12 < v15 )
      v16 = v12;
    v17 = v6;
    if ( v16 )
    {
      v21 = (char *)(v14 - (char *)v6);
      while ( *(_WORD *)&v21[(_QWORD)v17] >= *v17 )
      {
        if ( *(_WORD *)&v21[(_QWORD)v17] > *v17 )
          goto LABEL_43;
        if ( v16 == 1 )
          goto LABEL_13;
        --v16;
        ++v17;
      }
      v13 = v5;
LABEL_5:
      if ( v13 < 0 )
        goto LABEL_6;
LABEL_14:
      v4 = v11;
      v11 = (__int64 *)*v11;
    }
    else
    {
LABEL_13:
      if ( v15 >= v12 )
        goto LABEL_14;
LABEL_6:
      v11 = (__int64 *)v11[2];
    }
  }
  if ( *((_BYTE *)v4 + 25) )
    goto LABEL_36;
  v18 = v4 + 4;
  v19 = v4[6];
  if ( (unsigned __int64)v4[7] >= 8 )
    v18 = (_QWORD *)*v18;
  v20 = v12;
  if ( v19 < v12 )
    v20 = v4[6];
  if ( !v20 )
  {
LABEL_21:
    if ( v12 >= v19 )
      goto LABEL_37;
LABEL_36:
    v4 = v7;
    goto LABEL_37;
  }
  v22 = (char *)v6 - (char *)v18;
  while ( *(_WORD *)((char *)v18 + v22) >= *(_WORD *)v18 )
  {
    if ( *(_WORD *)((char *)v18 + v22) > *(_WORD *)v18 )
    {
      v5 = 1;
      break;
    }
    if ( v20 == 1 )
      goto LABEL_21;
    --v20;
    v18 = (_QWORD *)((char *)v18 + 2);
  }
  if ( v5 < 0 )
    goto LABEL_36;
LABEL_37:
  if ( v4 == v7 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x5D1,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)0x8007007BLL,
      v26);
  v23 = v4[8];
  if ( *(_BYTE *)(v23 + 68) )
  {
    _Mtx_unlock(v9);
  }
  else
  {
    *(_QWORD *)v23 = GetTickCount64();
    *(_BYTE *)(v23 + 68) = 1;
    v24 = std::operator+<wchar_t>(v27, L"TimerArmed: ", (_QWORD *)(v23 + 8));
    Microsoft::Diagnostics::BlackBox::LogStringEvent(v25, (__int64)v24, (__int64)&unk_180404400);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v27);
    _Mtx_unlock(v9);
    Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(v8);
  }
}
