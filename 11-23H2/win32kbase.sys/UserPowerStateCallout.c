/*
 * XREFs of UserPowerStateCallout
 * Callers:
 *     W32CalloutDispatch
 * Callees:
 *     ?AddPowerStateLogEntry@@YAXW4_POWER_STATE_LOG_ENTRY_TYPE@@K@Z
 *     ?UserSessionSwitchBlock_End@@YAXXZ
 *     ?UserSessionSwitchBlock_Start@@YAJXZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     QueuePowerRequest
 */

__int64 __fastcall UserPowerStateCallout(char *a1)
{
  int v1; // esi
  char v3; // bp
  int v4; // r12d
  int v5; // r14d
  unsigned int v6; // r15d
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rax
  char v15; // dl
  unsigned int *v16; // rcx
  int v17; // eax
  unsigned int v18; // ebx
  __int64 v20; // rcx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  int v24; // eax
  __int64 v25; // rax
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // rax
  __int64 v32; // rcx
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rcx
  __int64 v37; // rcx
  __int64 v38; // rcx
  __int64 v39; // rcx
  int v40; // ebx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rax
  __int64 v46; // rax
  __int64 v47; // rax
  _QWORD v48[7]; // [rsp+20h] [rbp-38h] BYREF

  v1 = *((_DWORD *)a1 + 4);
  v3 = *a1;
  v4 = *((_DWORD *)a1 + 1);
  v5 = *((_DWORD *)a1 + 2);
  v6 = *((_DWORD *)a1 + 3);
  AddPowerStateLogEntry(1LL, v1);
  if ( !v1 )
  {
    v17 = UserSessionSwitchBlock_Start();
    goto LABEL_15;
  }
  if ( v1 == 7 )
  {
    UserSessionSwitchBlock_End();
    if ( *(_DWORD *)(SGDGetUserSessionState(v20) + 2884) )
    {
      if ( *(_BYTE *)SGDGetUserGdiSessionState() )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2987);
      }
      v48[0] = 4LL;
      *(_DWORD *)(SGDGetUserSessionState(v41) + 2884) = 0;
      v43 = *(int *)(SGDGetUserSessionState(v42) + 2888);
      v48[1] = v43;
      v44 = SGDGetUserSessionState(v43);
      v15 = 0;
      v16 = (unsigned int *)v48;
      *(_DWORD *)(v44 + 2888) = 0;
      goto LABEL_14;
    }
    goto LABEL_21;
  }
  if ( !gbVideoInitialized || !*(_DWORD *)(SGDGetUserSessionState(v7) + 2936) || !gWinLogonRpcHandle )
  {
    AddPowerStateLogEntry(2LL, -2143420409);
    return 2151546887LL;
  }
  v9 = SGDGetUserSessionState(v8);
  ExEnterCriticalRegionAndAcquireFastMutexUnsafe(*(_QWORD *)(v9 + 696));
  v11 = SGDGetUserSessionState(v10);
  if ( v1 == 1 )
  {
    v24 = *(_DWORD *)(v11 + 3152);
    if ( v3 )
    {
      if ( (v24 & 1) != 0 )
      {
        goto LABEL_24;
      }
    }
    else if ( (v24 & 1) == 0 )
    {
LABEL_24:
      v25 = SGDGetUserSessionState(v12);
      v26 = *(_DWORD *)(v25 + 3152) | 1u;
      *(_DWORD *)(v25 + 3152) = v26;
      v27 = SGDGetUserSessionState(v26);
      v28 = v6 & 4;
      *(_DWORD *)(v27 + 3152) = v28 | *(_DWORD *)(v27 + 3152) & 0xFFFFFFFB;
      v29 = SGDGetUserSessionState(v28);
      v30 = (v6 >> 30) & 2;
      *(_DWORD *)(v29 + 3152) = v30 | *(_DWORD *)(v29 + 3152) & 0xFFFFFFFD;
      v31 = SGDGetUserSessionState(v30);
      v32 = *(_DWORD *)(v31 + 3152) & 0xFFFFFFF7;
      *(_DWORD *)(v31 + 3152) = v32 | (8 * (v6 & 1));
      v33 = SGDGetUserSessionState(v32);
      v34 = 8 * (v6 & 2);
      *(_DWORD *)(v33 + 3152) = v34 | *(_DWORD *)(v33 + 3152) & 0xFFFFFFEF;
      *(_DWORD *)(SGDGetUserSessionState(v34) + 3208) = v4;
      *(_DWORD *)(SGDGetUserSessionState(v35) + 3212) = v5;
      *(_DWORD *)(SGDGetUserSessionState(v36) + 3216) = v6;
      if ( (*(_DWORD *)(SGDGetUserSessionState(v37) + 3152) & 4) != 0 )
      {
        *(_DWORD *)(SGDGetUserSessionState(v38) + 3172) = 40;
      }
      if ( (*(_DWORD *)(SGDGetUserSessionState(v38) + 3152) & 2) != 0 )
      {
        *(_DWORD *)(SGDGetUserSessionState(v39) + 3172) = 9;
      }
      if ( *(_QWORD *)(SGDGetUserSessionState(v39) + 3160) )
      {
        v46 = SGDGetUserSessionState(v12);
        KeSetEvent(*(PRKEVENT *)(v46 + 3160), 1, 0);
      }
LABEL_30:
      if ( !v3 )
      {
LABEL_11:
        if ( v1 == 2 || v1 == 13 )
        {
          v40 = *((_DWORD *)a1 + 5);
          *(_DWORD *)(SGDGetUserSessionState(v12) + 3228) = v40;
        }
        *(_DWORD *)(SGDGetUserSessionState(v12) + 3224) = v1;
        v14 = SGDGetUserSessionState(v13);
        ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(*(_QWORD *)(v14 + 696));
        v15 = 1;
        v16 = 0LL;
LABEL_14:
        v17 = QueuePowerRequest(v16, v15);
LABEL_15:
        v18 = v17;
        AddPowerStateLogEntry(2LL, v17);
        return v18;
      }
      goto LABEL_20;
    }
    v45 = SGDGetUserSessionState(v12);
    ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(*(_QWORD *)(v45 + 696));
    AddPowerStateLogEntry(2LL, -2143420408);
    return 2151546888LL;
  }
  if ( v1 == 14 )
  {
    *(_DWORD *)(v11 + 3212) = v5;
    goto LABEL_30;
  }
  if ( (*(_DWORD *)(v11 + 3152) & 1) != 0 )
  {
    if ( !v3 )
    {
      if ( v1 != 8 )
      {
        goto LABEL_11;
      }
      v21 = SGDGetUserSessionState(v12);
      v22 = *(_DWORD *)(v21 + 3152) & 0xFFFFFFFE;
      *(_DWORD *)(v21 + 3152) = v22;
      *(_QWORD *)(SGDGetUserSessionState(v22) + 3160) = 0LL;
    }
LABEL_20:
    v23 = SGDGetUserSessionState(v12);
    ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(*(_QWORD *)(v23 + 696));
LABEL_21:
    AddPowerStateLogEntry(2LL, 0);
    return 0LL;
  }
  v47 = SGDGetUserSessionState(v12);
  ExReleaseFastMutexUnsafeAndLeaveCriticalRegion(*(_QWORD *)(v47 + 696));
  AddPowerStateLogEntry(2LL, -2143420407);
  return 2151546889LL;
}
