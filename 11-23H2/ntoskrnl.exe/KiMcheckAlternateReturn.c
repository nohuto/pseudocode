/*
 * XREFs of KiMcheckAlternateReturn
 * Callers:
 *     KxMcheckAlternateReturn
 * Callees:
 *     __security_check_cookie
 *     KeStallExecutionProcessor
 *     KiAltContextWorkQueueAddItem
 *     WheaAttemptPhysicalPageOffline
 *     WheaExecuteRowFailureCheck
 *     WheaGetCurrentProcessName
 *     WheaGetErrPacketFromErrRecord
 *     WheaLogInternalEvent
 *     WheapGetErrorSource
 *     WheaProcessWaitingETWEvents
 *     WheaRecoveryBugCheck
 *     WheaTerminateProcess
 */

void __fastcall KiMcheckAlternateReturn(int *a1)
{
  unsigned __int64 v1; // rbx
  __int64 v2; // r14
  char v3; // r12
  __int64 v4; // rdi
  int v6; // esi
  __int64 CurrentIrql; // r15
  unsigned int v8; // r9d
  unsigned int *v9; // rcx
  unsigned int v10; // r8d
  unsigned int *v11; // rdx
  __int64 v12; // rax
  __int64 v13; // r10
  int v14; // edx
  __int64 v15; // rax
  __int64 v16; // r8
  int v17; // eax
  PWHEA_ERROR_PACKET ErrPacketFromErrRecord; // rax
  __int64 *ErrorSource; // rax
  __int64 v20; // rdx
  unsigned __int8 v21; // dl
  __int64 v22; // r15
  unsigned int v23; // esi
  int *v24; // rax
  __int64 v25; // [rsp+20h] [rbp-50h] BYREF
  void *v26; // [rsp+28h] [rbp-48h] BYREF
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+30h] [rbp-40h] BYREF
  int v28; // [rsp+50h] [rbp-20h]
  unsigned __int64 v29; // [rsp+54h] [rbp-1Ch]
  int v30; // [rsp+5Ch] [rbp-14h]
  char v31; // [rsp+60h] [rbp-10h]

  v1 = 0LL;
  v2 = *((_QWORD *)a1 + 1);
  v3 = *(_BYTE *)a1 & 0x10;
  v4 = 0LL;
  v6 = -1073741637;
  CurrentIrql = KeGetCurrentIrql();
  v8 = *(unsigned __int16 *)(v2 + 10);
  v9 = (unsigned int *)(v2 + 128);
  v10 = 0;
  v25 = CurrentIrql;
  v11 = (unsigned int *)(v2 + 128);
  if ( v8 )
  {
    while ( 1 )
    {
      v12 = *((_QWORD *)v11 + 2) - *(_QWORD *)&XPF_MCA_SECTION_GUID.Data1;
      if ( !v12 )
      {
        v12 = *((_QWORD *)v11 + 3) - *(_QWORD *)XPF_MCA_SECTION_GUID.Data4;
      }
      if ( !v12 )
      {
        break;
      }
      v11 += 18;
      if ( ++v10 >= v8 )
      {
        goto LABEL_23;
      }
    }
    v13 = *v11;
    if ( v10 < v8 )
    {
      v14 = 0;
      while ( 1 )
      {
        v15 = *((_QWORD *)v9 + 2) - *(_QWORD *)&RECOVERY_INFO_SECTION_GUID.Data1;
        if ( !v15 )
        {
          v15 = *((_QWORD *)v9 + 3) - *(_QWORD *)RECOVERY_INFO_SECTION_GUID.Data4;
        }
        if ( !v15 )
        {
          break;
        }
        v9 += 18;
        if ( ++v14 >= v8 )
        {
          goto LABEL_15;
        }
      }
      v4 = v2 + *v9;
LABEL_15:
      v1 = *(_QWORD *)(v13 + v2 + 48);
      if ( (*a1 & 4) != 0 )
      {
        if ( v4 )
        {
          *(_DWORD *)(v4 + 1) |= 8u;
        }
        if ( !(_BYTE)CurrentIrql )
        {
          v6 = WheaAttemptPhysicalPageOffline(v1 >> 12, 0, 1, v3);
          if ( !v6 || !v3 )
          {
            WheaExecuteRowFailureCheck(v1 >> 12, v1, v16, v3);
          }
LABEL_22:
          LOBYTE(CurrentIrql) = v25;
          goto LABEL_23;
        }
        if ( KiAltReturnInitialized )
        {
          v21 = 0;
          while ( _InterlockedCompareExchange(&dword_140D1BE20[12 * v21], 1, 0) )
          {
            if ( ++v21 >= 0x10u )
            {
              v6 = -1073741670;
              goto LABEL_23;
            }
          }
          v22 = 48LL * v21;
          *(_OWORD *)((char *)&KiAltContextWrapper + v22 + 24) = *(_OWORD *)a1;
          _InterlockedAdd((volatile signed __int32 *)((char *)&KiAltContextWrapper + v22 + 16), 1u);
          KiAltContextWorkQueueAddItem((PLIST_ENTRY)((char *)&KiAltContextWrapper + v22));
          v23 = 0;
          while ( *(int *)((char *)&KiAltContextWrapper + v22 + 16) > 1 )
          {
            KeStallExecutionProcessor(0x32u);
            v23 += 50;
            if ( v23 >= 0x1E8480 )
            {
              v24 = (int *)((char *)&KiAltContextWrapper + v22 + 40);
              *v24 = 258;
              goto LABEL_45;
            }
          }
          v24 = (int *)((char *)&KiAltContextWrapper + v22 + 40);
LABEL_45:
          v6 = *v24;
          _InterlockedExchange((volatile __int32 *)((char *)&KiAltContextWrapper + v22 + 16), 0);
          if ( v6 )
          {
            goto LABEL_22;
          }
          LOBYTE(CurrentIrql) = v25;
          if ( (unsigned __int8)v25 >= 2u )
          {
            v6 = -1073741595;
          }
        }
      }
    }
  }
LABEL_23:
  v17 = *a1;
  Entry.Header.Type = WheaEventLogEntryTypeInformational;
  Entry.Header.Version = 1;
  Entry.Header.Signature = 1733060695;
  Entry.Header.Length = 49;
  Entry.Header.Id = WheaEventLogEntrySrarDetail;
  Entry.Header.OwnerTag = 1280201291;
  Entry.Header.Flags.AsULONG = 2;
  Entry.Header.PayloadLength = 17;
  v28 = v17;
  v29 = v1;
  v30 = v6;
  v31 = v3;
  WheaLogInternalEvent(&Entry);
  if ( v4 )
  {
    *(_BYTE *)(v4 + 13) = CurrentIrql;
    v26 = (void *)(v4 + 19);
    LODWORD(v25) = 20;
    WheaGetCurrentProcessName(&v26, (unsigned int *)&v25);
  }
  if ( v6 == 259 && (*a1 & 8) != 0 && !v3 )
  {
    if ( v4 )
    {
      *(_DWORD *)(v4 + 1) |= 2u;
    }
    WheaTerminateProcess();
  }
  *(_DWORD *)(v2 + 104) &= ~0x80u;
  if ( !v6 )
  {
    goto LABEL_60;
  }
  if ( v3 )
  {
    ErrPacketFromErrRecord = WheaGetErrPacketFromErrRecord((PWHEA_ERROR_RECORD)v2);
    if ( ErrPacketFromErrRecord )
    {
      ErrorSource = WheapGetErrorSource((__int64)&WheapErrorSourceTable, ErrPacketFromErrRecord->ErrorSourceId);
      v20 = (unsigned __int64)(ErrorSource + 12) & ((unsigned __int128)-(__int128)(unsigned __int64)ErrorSource >> 64);
    }
    else
    {
      v20 = 0LL;
    }
    if ( v4 )
    {
      *(_BYTE *)(v4 + 14) = 0;
      switch ( v6 )
      {
        case 258:
          *(_DWORD *)(v4 + 15) = 2;
          break;
        case -1073741670:
          *(_DWORD *)(v4 + 15) = 11;
          break;
        case 259:
          *(_DWORD *)(v4 + 15) = 1;
          break;
        default:
          *(_DWORD *)(v4 + 15) = 16 - (v6 != -1073741595);
          break;
      }
    }
    *(_DWORD *)(v2 + 104) &= ~1u;
    *(_DWORD *)(v2 + 12) = 1;
    WheaRecoveryBugCheck(v2, v20);
  }
  if ( v6 >= 0 )
  {
LABEL_60:
    WheaProcessWaitingETWEvents();
  }
}
