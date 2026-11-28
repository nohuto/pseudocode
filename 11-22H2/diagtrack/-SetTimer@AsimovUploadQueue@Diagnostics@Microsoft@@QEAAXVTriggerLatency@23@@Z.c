/*
 * XREFs of ?SetTimer@AsimovUploadQueue@Diagnostics@Microsoft@@QEAAXVTriggerLatency@23@@Z @ 0x18004A75C
 * Callers:
 *     ?PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@@Z @ 0x1801226E4 (-PersistHostSyntheticEvent@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEv.c)
 *     ?PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@PEBVIScenarioDef@23@@Z @ 0x18017FE8C (-PersistTriggerForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@AEAAJAEAVITriggerInst@23@P.c)
 * Callees:
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003AF50 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18004AC88 (-RecalculateNextWakeup@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@QEB_WAEBV10@@Z @ 0x18004AF74 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18004AF74.c)
 *     ?LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAUCircularStringLog@123@@Z @ 0x18004B11C (-LogStringEvent@BlackBox@Diagnostics@Microsoft@@AEAAX$$QEAV-$basic_string@_WU-$char_traits@_W@st.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180133BB0 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180133FE0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180168730 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AsimovUploadQueue::SetTimer(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v4; // rbx
  Microsoft::Diagnostics::SystemStateManager *v5; // r15
  struct _Mtx_internal_imp_t *v6; // rdi
  int v7; // eax
  __int64 *v8; // r11
  __int64 *v9; // rcx
  __int64 *v10; // rax
  int v11; // ebp
  int v12; // edx
  __int64 *v13; // r9
  unsigned __int64 v14; // rsi
  __int64 v15; // r8
  _WORD *v16; // rdx
  _WORD *v17; // rcx
  unsigned __int64 v18; // r9
  unsigned __int64 v19; // rdx
  char v20; // cl
  __int64 v21; // r9
  __int64 v22; // r14
  __int64 v23; // rax
  __int64 v24; // rcx
  __int128 v25; // [rsp+20h] [rbp-68h]
  _BYTE v26[32]; // [rsp+40h] [rbp-48h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( !_InterlockedCompareExchange64((volatile signed __int64 *)&qword_1804591C8, 0LL, 0LL) )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0x69,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
      a4);
  v5 = qword_1804591C8;
  v25 = *(_OWORD *)&(&off_180371D58)[2 * a2];
  v6 = (Microsoft::Diagnostics::SystemStateManager *)((char *)qword_1804591C8 + 8);
  v7 = _Mtx_lock((Microsoft::Diagnostics::SystemStateManager *)((char *)qword_1804591C8 + 8));
  if ( v7 )
  {
    std::_Throw_C_error(v7);
    goto LABEL_44;
  }
  v8 = (__int64 *)*((_QWORD *)v5 + 11);
  v9 = (__int64 *)v8[1];
  v10 = v8;
  v11 = -1;
  while ( !*((_BYTE *)v9 + 25) )
  {
    v13 = v9 + 4;
    if ( (unsigned __int64)v9[7] >= 8 )
      v13 = (__int64 *)v9[4];
    v14 = v9[6];
    v15 = *((_QWORD *)&v25 + 1);
    if ( *((_QWORD *)&v25 + 1) >= v14 )
      v15 = v9[6];
    v16 = (_WORD *)v25;
    if ( v15 )
    {
      v21 = (__int64)v13 - v25;
      while ( 1 )
      {
        if ( *(_WORD *)((char *)v16 + v21) > *v16 )
        {
          v12 = 1;
          goto LABEL_6;
        }
        if ( *(_WORD *)((char *)v16 + v21) < *v16 )
          break;
        if ( v15 == 1 )
          goto LABEL_14;
        --v15;
        ++v16;
      }
      v12 = -1;
LABEL_6:
      if ( v12 < 0 )
        goto LABEL_7;
LABEL_15:
      v10 = v9;
      v9 = (__int64 *)*v9;
    }
    else
    {
LABEL_14:
      if ( v14 >= *((_QWORD *)&v25 + 1) )
        goto LABEL_15;
LABEL_7:
      v9 = (__int64 *)v9[2];
    }
  }
  if ( *((_BYTE *)v10 + 25) )
    goto LABEL_35;
  v17 = v10 + 4;
  if ( (unsigned __int64)v10[7] >= 8 )
    v17 = (_WORD *)v10[4];
  v18 = v10[6];
  v19 = v18;
  if ( v18 >= *((_QWORD *)&v25 + 1) )
    v19 = *((_QWORD *)&v25 + 1);
  if ( !v19 )
  {
LABEL_22:
    if ( *((_QWORD *)&v25 + 1) >= v18 )
      goto LABEL_23;
LABEL_35:
    v10 = (__int64 *)*((_QWORD *)v5 + 11);
    goto LABEL_36;
  }
  v22 = v25 - (_QWORD)v17;
  while ( *(_WORD *)((char *)v17 + v22) <= *v17 )
  {
    if ( *(_WORD *)((char *)v17 + v22) < *v17 )
      goto LABEL_34;
    if ( v19 == 1 )
      goto LABEL_22;
    --v19;
    ++v17;
  }
  v11 = 1;
LABEL_34:
  if ( v11 < 0 )
    goto LABEL_35;
LABEL_23:
  if ( v10 == v8 )
LABEL_36:
    v20 = 1;
  else
    v20 = 0;
  if ( v20 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x620,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\engine\\systemstatemanager.cpp",
      (const char *)0x8007007BLL,
      v25);
  v4 = v10[8];
  if ( *(_BYTE *)(v4 + 68) )
  {
    _Mtx_unlock(v6);
    return;
  }
LABEL_44:
  *(_QWORD *)v4 = GetTickCount64();
  *(_BYTE *)(v4 + 68) = 1;
  v23 = std::operator+<wchar_t>(v26, L"TimerArmed: ", (void *)(v4 + 8));
  Microsoft::Diagnostics::BlackBox::LogStringEvent(v24, v23, &unk_180458AB0);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v26);
  _Mtx_unlock(v6);
  Microsoft::Diagnostics::SystemStateManager::RecalculateNextWakeup(v5);
}
