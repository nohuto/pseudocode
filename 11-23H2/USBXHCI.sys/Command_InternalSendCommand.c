/*
 * XREFs of Command_InternalSendCommand
 * Callers:
 *     Command_ControllerResetPostResetSuccess
 *     Command_HandleCommandCompletionEvent
 *     Command_HandleCommandRingStoppedEvent
 *     Command_SendCommand
 *     Command_WdfEvtWatchdogTimerFunction
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Etw_CommandWaitlisted
 *     McTemplateK0ppb16_EtwWriteTransfer
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_ddd
 *     WPP_RECORDER_SF_qddd
 *     WPP_RECORDER_SF_qdqddd
 *     WPP_RECORDER_SF_qLq
 *     XilCommand_AddCommandCRBToRing
 */

char __fastcall Command_InternalSendCommand(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // rcx
  _QWORD *v7; // r14
  int v8; // ecx
  void *v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  int v12; // r10d
  __int64 *v13; // rax
  _QWORD *v14; // rbp
  int v15; // ecx
  void *v16; // rcx
  char v17; // r9
  void *v18; // rcx
  __int64 v19; // rdi
  int v20; // ecx
  void *v21; // rcx
  int v22; // eax
  __int64 v23; // rcx
  BOOL v24; // ecx
  int v25; // eax
  void *v26; // rcx
  signed __int32 v28[8]; // [rsp+0h] [rbp-88h] BYREF
  LPGUID MessageGuid; // [rsp+20h] [rbp-68h]
  char v30[8]; // [rsp+28h] [rbp-60h]
  __int64 v31; // [rsp+30h] [rbp-58h]
  char v32[8]; // [rsp+38h] [rbp-50h]
  char v33[4]; // [rsp+40h] [rbp-48h]
  char v34[4]; // [rsp+48h] [rbp-40h]
  char v35[4]; // [rsp+50h] [rbp-38h]

  v5 = *(unsigned int *)(a1 + 36);
  if ( (unsigned int)(v5 - 2) <= 1 )
  {
    v17 = 4;
    goto LABEL_30;
  }
  if ( *(_BYTE *)(a1 + 121) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v15 = (unsigned __int8)HIBYTE(*(_WORD *)(a2 + 36)) >> 2;
      *(_QWORD *)v32 = *(_QWORD *)(a2 + 48);
      LODWORD(v31) = v15;
      v16 = *(void **)(a1 + 16);
      *(_QWORD *)v30 = a2;
      WPP_RECORDER_SF_qLq(v16, a2, a3, 0x33u, (int)MessageGuid);
    }
    v17 = 3;
LABEL_30:
    Etw_CommandWaitlisted(v5, a1, a2, v17);
    v13 = *(__int64 **)(a1 + 104);
    v19 = a1 + 96;
    if ( *v13 == v19 )
    {
      *(_QWORD *)a2 = v19;
      *(_QWORD *)(a2 + 8) = v13;
      *v13 = a2;
      *(_QWORD *)(v19 + 8) = a2;
      return (char)v13;
    }
LABEL_45:
    __fastfail(3u);
  }
  if ( (_DWORD)v5 == 4 )
  {
    LOBYTE(v13) = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(a2 + 40))(a2, 3LL, 0LL);
    return (char)v13;
  }
  v7 = (_QWORD *)(a1 + 80);
  if ( (_QWORD *)*v7 != v7 && _bittest64((const signed __int64 *)(*(_QWORD *)(a1 + 8) + 336LL), 0x1Fu) )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      v20 = (unsigned __int8)HIBYTE(*(_WORD *)(a2 + 36)) >> 2;
      *(_QWORD *)v32 = *(_QWORD *)(a2 + 48);
      LODWORD(v31) = v20;
      v21 = *(void **)(a1 + 16);
      *(_QWORD *)v30 = a2;
      WPP_RECORDER_SF_qLq(v21, a2, a3, 0x34u, (int)MessageGuid);
    }
    v17 = 2;
    goto LABEL_30;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v8 = (unsigned __int8)HIBYTE(*(_WORD *)(a2 + 36)) >> 2;
    *(_QWORD *)v32 = *(_QWORD *)(a2 + 48);
    LODWORD(v31) = v8;
    v9 = *(void **)(a1 + 16);
    *(_QWORD *)v30 = a2;
    WPP_RECORDER_SF_qLq(v9, a2, a3, 0x35u, (int)MessageGuid);
  }
  *(_DWORD *)(a2 + 56) = 10;
  v10 = 0LL;
  v11 = *(unsigned int *)(a1 + 40);
  v12 = *(_DWORD *)(a1 + 44);
  if ( (_DWORD)v11 + 1 != *(_DWORD *)(a1 + 48) )
  {
    v10 = (unsigned int)(v11 + 1);
  }
  if ( (_DWORD)v10 == v12 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      v18 = *(void **)(a1 + 16);
      *(_DWORD *)v33 = v10;
      *(_DWORD *)v32 = v12;
      LODWORD(v31) = v11;
      *(_QWORD *)v30 = a2;
      WPP_RECORDER_SF_qddd(v18, v10, v11, a4, (int)MessageGuid);
    }
    *(_DWORD *)(a2 + 16) = 0;
    v17 = 1;
    goto LABEL_30;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
  {
    v22 = *(_DWORD *)(a1 + 64);
    *(_DWORD *)v35 = v10;
    *(_DWORD *)v34 = v22;
    *(_DWORD *)v33 = v12;
    *(_QWORD *)v32 = *(_QWORD *)(a1 + 72) + 16 * v11;
    WPP_RECORDER_SF_qdqddd(*(PVOID *)(a1 + 16), v10, v11, a4, (int)MessageGuid, a2, v11);
  }
  if ( (Microsoft_Windows_USB_USBXHCIEnableBits & 0x20) != 0 )
  {
    McTemplateK0ppb16_EtwWriteTransfer(v5, v10, v11, *(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL), a2, a2 + 24);
  }
  *(_DWORD *)(a2 + 36) = *(_DWORD *)(a2 + 36) & 0xFFFFFFFE | (*(_DWORD *)(a1 + 64) != 1);
  *(_OWORD *)(*(_QWORD *)(a1 + 72) + 16LL * *(unsigned int *)(a1 + 40)) = *(_OWORD *)(a2 + 24);
  if ( (int)XilCommand_AddCommandCRBToRing(a1, a2) < 0 )
  {
    LOBYTE(v13) = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(a2 + 40))(a2, 1LL, 0LL);
    return (char)v13;
  }
  *(_BYTE *)(*(_QWORD *)(a1 + 72) + 16LL * *(unsigned int *)(a1 + 40) + 12) ^= 1u;
  _InterlockedOr(v28, 0);
  *(_DWORD *)(a2 + 16) = 1;
  *(_DWORD *)(a2 + 20) = *(_DWORD *)(a1 + 40);
  v13 = *(__int64 **)(a1 + 88);
  v14 = (_QWORD *)*v7;
  if ( (_QWORD *)*v13 != v7 )
  {
    goto LABEL_45;
  }
  *(_QWORD *)a2 = v7;
  *(_QWORD *)(a2 + 8) = v13;
  *v13 = a2;
  *(_QWORD *)(a1 + 88) = a2;
  if ( ++*(_DWORD *)(a1 + 40) == *(_DWORD *)(a1 + 48) )
  {
    v23 = *(_QWORD *)(a1 + 72);
    LOBYTE(v13) = *(_BYTE *)(v23 + 16LL * *(unsigned int *)(a1 + 48) + 12) ^ 1;
    *(_BYTE *)(v23 + 16LL * *(unsigned int *)(a1 + 48) + 12) = (_BYTE)v13;
    _InterlockedOr(v28, 0);
    v24 = *(_DWORD *)(a1 + 64) != 1;
    *(_DWORD *)(a1 + 64) = v24;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LOBYTE(v13) = (_BYTE)WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control->AutoLogVerboseEnabled )
      {
        v25 = *(_DWORD *)(a1 + 48);
        *(_DWORD *)v32 = v24;
        v26 = *(void **)(a1 + 16);
        LODWORD(v31) = v25;
        *(_DWORD *)v30 = *(_DWORD *)(a1 + 40);
        LOBYTE(v13) = WPP_RECORDER_SF_ddd(
                        v26,
                        5u,
                        7u,
                        0x38u,
                        (LPGUID)&WPP_7e0bcb5bda0632cd0b4b69ae4ee19d35_Traceguids,
                        *(_QWORD *)v30,
                        v31,
                        *(_QWORD *)v32);
      }
    }
    *(_DWORD *)(a1 + 40) = 0;
  }
  if ( v14 == v7 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 16), 5u, 7u, 0x39u, (LPGUID)&WPP_7e0bcb5bda0632cd0b4b69ae4ee19d35_Traceguids);
    }
    LOBYTE(v13) = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD, __int64))(WdfFunctions_01023 + 2552))(
                    WdfDriverGlobals,
                    *(_QWORD *)(a1 + 24),
                    -10000000LL);
  }
  return (char)v13;
}
