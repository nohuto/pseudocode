/*
 * XREFs of Command_InternalSendCommand
 * Callers:
 *     Command_ControllerResetPostResetSuccess
 *     Command_HandleCommandCompletionEvent
 *     Command_HandleCommandRingStoppedEvent
 *     Command_SendCommand
 *     Command_WdfEvtWatchdogTimerFunction
 * Callees:
 *     _guard_dispatch_icall
 *     Command_ProcessCrbCompletion
 *     Command_StartCommandWatchdogTimer
 *     Endpoint_OnCancelSetDequeuePointerCompletion
 *     Etw_CommandWaitlisted
 *     McTemplateK0ppb16_EtwWriteTransfer
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_qddd
 *     WPP_RECORDER_SF_qdqddd
 *     WPP_RECORDER_SF_qLq
 *     XilCommand_SendAddCommandCRBToRingRequest
 *     XilCoreCommand_AddCommandTRBToRing
 */

void __fastcall Command_InternalSendCommand(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // rdx
  int v9; // r10d
  _DWORD *v10; // r14
  int v11; // ecx
  _QWORD *v12; // r8
  __int64 *v13; // rcx
  __int64 v14; // rbp
  __int64 v15; // rcx
  void (__fastcall *v16)(__int64, int, __int128 *); // rax
  char v17; // r9
  __int64 *v18; // rax
  __int64 v19; // rdi
  BOOL v20; // ecx
  void *v21; // rcx
  int v22; // ecx
  void *v23; // rcx
  int v24; // ecx
  void *v25; // rcx
  int v26; // ecx
  void *v27; // rcx
  int v28; // eax
  int v29; // eax
  void *v30; // rcx
  signed __int32 v31[8]; // [rsp+0h] [rbp-88h] BYREF
  LPGUID MessageGuid; // [rsp+20h] [rbp-68h]
  char v33[8]; // [rsp+28h] [rbp-60h]
  __int64 v34; // [rsp+30h] [rbp-58h]
  char v35[8]; // [rsp+38h] [rbp-50h]
  char v36[4]; // [rsp+40h] [rbp-48h]
  char v37[4]; // [rsp+48h] [rbp-40h]
  char v38[4]; // [rsp+50h] [rbp-38h]

  v6 = *(unsigned int *)(a1 + 36);
  if ( (unsigned int)(v6 - 2) <= 1 )
  {
    v17 = 4;
  }
  else if ( *(_BYTE *)(a1 + 121) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v24 = (unsigned __int8)HIBYTE(*(_WORD *)(a2 + 36)) >> 2;
      *(_QWORD *)v35 = *(_QWORD *)(a2 + 48);
      LODWORD(v34) = v24;
      v25 = *(void **)(a1 + 16);
      *(_QWORD *)v33 = a2;
      WPP_RECORDER_SF_qLq(v25, a2, a3, 0x33u, (int)MessageGuid);
    }
    v17 = 3;
  }
  else
  {
    if ( (_DWORD)v6 == 4 )
    {
      Command_ProcessCrbCompletion(a2, 3, 0LL);
      return;
    }
    if ( *(_QWORD *)(a1 + 80) != a1 + 80 && _bittest64((const signed __int64 *)(*(_QWORD *)(a1 + 8) + 736LL), 0x1Fu) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v26 = (unsigned __int8)HIBYTE(*(_WORD *)(a2 + 36)) >> 2;
        *(_QWORD *)v35 = *(_QWORD *)(a2 + 48);
        LODWORD(v34) = v26;
        v27 = *(void **)(a1 + 16);
        *(_QWORD *)v33 = a2;
        WPP_RECORDER_SF_qLq(v27, a2, a3, 0x34u, (int)MessageGuid);
      }
      v17 = 2;
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        v22 = (unsigned __int8)HIBYTE(*(_WORD *)(a2 + 36)) >> 2;
        *(_QWORD *)v35 = *(_QWORD *)(a2 + 48);
        LODWORD(v34) = v22;
        v23 = *(void **)(a1 + 16);
        *(_QWORD *)v33 = a2;
        WPP_RECORDER_SF_qLq(v23, a2, a3, 0x35u, (int)MessageGuid);
      }
      *(_DWORD *)(a2 + 56) = 10;
      v7 = *(unsigned int *)(a1 + 40);
      v8 = 0LL;
      v9 = *(_DWORD *)(a1 + 44);
      if ( (_DWORD)v7 + 1 != *(_DWORD *)(a1 + 48) )
      {
        v8 = (unsigned int)(v7 + 1);
      }
      if ( (_DWORD)v8 != v9 )
      {
        v10 = (_DWORD *)(a1 + 40);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
          && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
        {
          v28 = *(_DWORD *)(a1 + 64);
          *(_DWORD *)v38 = v8;
          *(_DWORD *)v37 = v28;
          *(_DWORD *)v36 = v9;
          *(_QWORD *)v35 = *(_QWORD *)(a1 + 72) + 16 * v7;
          WPP_RECORDER_SF_qdqddd(*(PVOID *)(a1 + 16), v8, v7, a4, (int)MessageGuid, a2, v7);
          v10 = (_DWORD *)(a1 + 40);
        }
        if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 0x20) != 0 )
        {
          McTemplateK0ppb16_EtwWriteTransfer(v6, v8, v7, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL), a2, a2 + 24);
        }
        else
        {
          v10 = (_DWORD *)(a1 + 40);
        }
        *(_DWORD *)(a2 + 36) = *(_DWORD *)(a2 + 36) & 0xFFFFFFFE | (*(_DWORD *)(a1 + 64) != 1);
        *(_OWORD *)(*(_QWORD *)(a1 + 72) + 16LL * (unsigned int)*v10) = *(_OWORD *)(a2 + 24);
        if ( *(_BYTE *)(a1 + 136) )
        {
          v11 = XilCommand_SendAddCommandCRBToRingRequest(a1 + 136, a2);
        }
        else
        {
          XilCoreCommand_AddCommandTRBToRing((__int64 *)(a1 + 168), a2 + 24);
          v11 = 0;
        }
        v12 = (_QWORD *)(a1 + 72);
        if ( *(_QWORD *)(a1 + 152) )
        {
          **(_DWORD **)(a1 + 152) = 0;
          _InterlockedOr(v31, 0);
          v12 = (_QWORD *)(a1 + 72);
        }
        if ( v11 < 0 )
        {
          v16 = *(void (__fastcall **)(__int64, int, __int128 *))(a2 + 40);
          if ( v16 == Endpoint_OnCancelSetDequeuePointerCompletion )
          {
            Endpoint_OnCancelSetDequeuePointerCompletion(a2, 1, 0LL);
          }
          else
          {
            ((void (__fastcall *)(__int64, __int64))v16)(a2, 1LL);
          }
        }
        else
        {
          *(_BYTE *)(*(_QWORD *)(a1 + 72) + 16LL * (unsigned int)*v10 + 12) ^= 1u;
          _InterlockedOr(v31, 0);
          *(_DWORD *)(a2 + 16) = 1;
          *(_DWORD *)(a2 + 20) = *v10;
          v13 = *(__int64 **)(a1 + 88);
          v14 = *(_QWORD *)(a1 + 80);
          if ( *v13 != a1 + 80 )
          {
            goto LABEL_22;
          }
          *(_QWORD *)a2 = a1 + 80;
          *(_QWORD *)(a2 + 8) = v13;
          *v13 = a2;
          *(_QWORD *)(a1 + 88) = a2;
          ++*v10;
          v15 = *(unsigned int *)(a1 + 48);
          if ( *v10 == (_DWORD)v15 )
          {
            *(_BYTE *)(*v12 + 16 * v15 + 12) ^= 1u;
            _InterlockedOr(v31, 0);
            v20 = *(_DWORD *)(a1 + 64) != 1;
            *(_DWORD *)(a1 + 64) = v20;
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
              && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
            {
              v29 = *(_DWORD *)(a1 + 48);
              *(_DWORD *)v35 = v20;
              v30 = *(void **)(a1 + 16);
              LODWORD(v34) = v29;
              *(_DWORD *)v33 = *(_DWORD *)(a1 + 40);
              WPP_RECORDER_SF_ddd(
                v30,
                5u,
                7u,
                0x38u,
                (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids,
                *(_QWORD *)v33,
                v34,
                *(_QWORD *)v35);
            }
            *(_DWORD *)(a1 + 40) = 0;
          }
          if ( v14 == a1 + 80 )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
              {
                WPP_RECORDER_SF_(
                  *(PVOID *)(a1 + 16),
                  5u,
                  7u,
                  0x39u,
                  (LPGUID)&WPP_07dbab66191e3ae246eda25bdcd833c6_Traceguids);
              }
            }
            Command_StartCommandWatchdogTimer(a1);
          }
        }
        return;
      }
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v21 = *(void **)(a1 + 16);
        *(_DWORD *)v36 = v8;
        *(_DWORD *)v35 = v9;
        LODWORD(v34) = v7;
        *(_QWORD *)v33 = a2;
        WPP_RECORDER_SF_qddd(v21, v8, v7, a4, (int)MessageGuid);
      }
      *(_DWORD *)(a2 + 16) = 0;
      v17 = 1;
    }
  }
  Etw_CommandWaitlisted(v6, a1, a2, v17);
  v18 = *(__int64 **)(a1 + 104);
  v19 = a1 + 96;
  if ( *v18 != v19 )
  {
LABEL_22:
    __fastfail(3u);
  }
  *(_QWORD *)a2 = v19;
  *(_QWORD *)(a2 + 8) = v18;
  *v18 = a2;
  *(_QWORD *)(v19 + 8) = a2;
}
