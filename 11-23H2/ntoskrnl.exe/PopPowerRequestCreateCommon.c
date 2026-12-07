/*
 * XREFs of PopPowerRequestCreateCommon
 * Callers:
 *     NtSetThreadExecutionState
 *     PoCreatePowerRequest
 *     PopInitializeHighPerfPowerRequest
 *     PopPowerAggregatorInitialize
 *     PopPowerRequestCreateUserModeRequest
 *     PoRegisterSystemState
 * Callees:
 *     memset
 *     MmGetSessionIdEx
 *     ObCreateObject
 *     ObfReferenceObjectWithTag
 *     PopAcquirePowerRequestPushLock
 *     PopDiagTracePowerRequestCreate
 *     PopPowerRequestStatsCreate
 *     PopPowerRequestTableDeleteEntry
 *     PopPowerRequestTableInsertEntry
 *     PopReleasePowerRequestPushLock
 *     PopUmpoSendPowerRequestCreate
 *     PopUmpoSendPowerRequestOverrideQuery
 *     PsQueryProcessAttributes
 *     SessionIsInteractive
 */

__int64 __fastcall PopPowerRequestCreateCommon(_DWORD *a1, char a2, _QWORD *a3)
{
  unsigned __int8 v5; // bl
  LONG *p_LockNV; // rdi
  LONG v7; // r12d
  int v8; // r13d
  int v9; // ecx
  _DWORD *inserted; // r15
  int v11; // eax
  int v12; // ebx
  int SessionId; // eax
  _DWORD *v14; // rbx
  int v15; // ecx
  _QWORD *v16; // rax
  struct _KTHREAD *CurrentThread; // rax
  unsigned int v19; // eax
  _DWORD v20[2]; // [rsp+50h] [rbp-30h] BYREF
  __int64 v21; // [rsp+58h] [rbp-28h]
  __int64 v22; // [rsp+60h] [rbp-20h]
  int v23; // [rsp+68h] [rbp-18h]
  int v24; // [rsp+6Ch] [rbp-14h]
  __int128 v25; // [rsp+70h] [rbp-10h]
  bool v26; // [rsp+C0h] [rbp+40h] BYREF
  _QWORD *v27; // [rsp+D0h] [rbp+50h]
  void *v28; // [rsp+D8h] [rbp+58h] BYREF

  v27 = a3;
  v20[1] = 0;
  v24 = 0;
  v28 = 0LL;
  v26 = 0;
  if ( *a1 )
  {
    CurrentThread = KeGetCurrentThread();
    v5 = 1;
    p_LockNV = &CurrentThread->ApcState.Process->Header.LockNV;
    v7 = p_LockNV[272];
    if ( a2 )
    {
      PsQueryProcessAttributes((__int64)CurrentThread->ApcState.Process, &v26, 0LL);
      if ( v26 )
      {
        return (unsigned int)-1073741637;
      }
    }
  }
  else
  {
    v5 = 0;
    p_LockNV = 0LL;
    v7 = 0;
  }
  PopAcquirePowerRequestPushLock(1);
  v8 = PopPowerRequestId;
  v9 = PopPowerRequestId++;
  inserted = PopPowerRequestTableInsertEntry(v9);
  PopReleasePowerRequestPushLock();
  v11 = a1[12] + 56;
  v21 = 0LL;
  v22 = 0LL;
  v20[0] = 48;
  v23 = 32;
  v25 = 0LL;
  v12 = ObCreateObject(0, *(_DWORD **)&PopPowerRequestObjectType, (__int64)v20, v5, 0, 168, v11, 0, &v28);
  if ( v12 < 0 )
  {
    if ( inserted )
    {
      PopAcquirePowerRequestPushLock(1);
      PopPowerRequestTableDeleteEntry(inserted[2]);
      PopReleasePowerRequestPushLock();
    }
  }
  else
  {
    memset(v28, 0, 0xA8uLL);
    SessionId = MmGetSessionIdEx((__int64)KeGetCurrentThread()->ApcState.Process);
    v14 = v28;
    v15 = 0;
    if ( SessionId != -1 )
    {
      v15 = SessionId;
    }
    *((_DWORD *)v28 + 4) = v15;
    v14[26] = v7;
    if ( *a1 && !a2 )
    {
      ObfReferenceObjectWithTag(p_LockNV, 'rPoP');
      *((_QWORD *)v14 + 17) = p_LockNV;
    }
    *((_BYTE *)v14 + 152) = a2;
    *((_QWORD *)v14 + 12) = a1;
    v14[9] = v8;
    *((_QWORD *)v14 + 9) = v14 + 16;
    *((_QWORD *)v14 + 8) = v14 + 16;
    if ( *a1 )
    {
      v19 = MmGetSessionIdEx((__int64)p_LockNV);
      if ( a2 )
      {
        v14[5] = 8;
      }
      else
      {
        v14[5] = SessionIsInteractive(v19) != 0 ? 63 : 30;
      }
    }
    else
    {
      v14[5] = 18;
    }
    PopPowerRequestStatsCreate((__int64)v14);
    PopAcquirePowerRequestPushLock(1);
    v16 = (_QWORD *)qword_140C3F5A8;
    if ( *(PVOID **)qword_140C3F5A8 != &PopPowerRequestObjectList )
    {
      __fastfail(3u);
    }
    ++PopPowerRequestObjectCount;
    *(_QWORD *)v14 = &PopPowerRequestObjectList;
    *((_QWORD *)v14 + 1) = v16;
    *v16 = v14;
    qword_140C3F5A8 = (__int64)v14;
    *(_QWORD *)inserted = v14;
    if ( !a2 )
    {
      PopUmpoSendPowerRequestOverrideQuery((__int64)v14);
    }
    if ( *a1 )
    {
      PopUmpoSendPowerRequestCreate(v14[9]);
    }
    PopDiagTracePowerRequestCreate(0, (__int64)v14);
    PopReleasePowerRequestPushLock();
    *v27 = v14;
    return 0;
  }
  return (unsigned int)v12;
}
