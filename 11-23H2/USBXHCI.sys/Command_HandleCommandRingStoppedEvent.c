/*
 * XREFs of Command_HandleCommandRingStoppedEvent
 * Callers:
 *     Command_HandleCommandCompletionEvent
 * Callees:
 *     _guard_dispatch_icall_nop
 *     Command_InternalSendCommand
 *     Controller_HwVerifierBreakIfEnabled
 *     Controller_LowerAndTrackIrql
 *     Controller_RaiseAndTrackIrql
 *     Controller_ReportFatalErrorEx
 *     DynamicLock_Acquire
 *     DynamicLock_Release
 *     Etw_CommandCompleteError
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_ii
 *     XilCommand_AdvanceCommandRingControlDequeuePointer
 *     XilCommand_GetCommandRingBufferLogicalAddress
 *     XilCommand_WriteDoorbell
 */

char __fastcall Command_HandleCommandRingStoppedEvent(__int64 a1, __int128 *a2)
{
  __int64 v4; // rdi
  char v5; // r12
  __int64 v6; // rcx
  __int64 CommandRingBufferLogicalAddress; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rsi
  __int64 v12; // r14
  __int64 v13; // rax
  int v14; // eax
  __int64 v15; // rcx
  _QWORD *v16; // rax
  int v17; // edx
  __int64 v18; // rdx
  __int128 *v19; // rax
  _OWORD ***v20; // rcx
  char result; // al
  __int64 v22; // rcx
  int MessageGuid; // [rsp+20h] [rbp-30h]
  __int128 v24; // [rsp+40h] [rbp-10h] BYREF

  v24 = 0LL;
  v4 = 0LL;
  v5 = 0;
  if ( KeGetCurrentIrql() == 2 )
  {
    v6 = *(_QWORD *)(a1 + 8);
    if ( *(_BYTE *)(v6 + 601) )
    {
      Controller_LowerAndTrackIrql((_QWORD *)v6);
      v5 = 1;
    }
  }
  DynamicLock_Acquire(*(_QWORD *)(a1 + 112));
  *(_BYTE *)(a1 + 121) = 0;
  CommandRingBufferLogicalAddress = XilCommand_GetCommandRingBufferLogicalAddress(a1);
  v11 = *(_QWORD *)a2;
  v12 = CommandRingBufferLogicalAddress + 16LL * *(unsigned int *)(a1 + 44);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_ii(*(PVOID *)(a1 + 16), v8, v9, v10, MessageGuid);
  }
  if ( v11 == v12 || v11 == *(_QWORD *)(a1 + 56) && !*(_DWORD *)(a1 + 44) )
  {
    v13 = *(_QWORD *)(a1 + 80);
    if ( v13 != a1 + 80 )
    {
      v4 = *(_QWORD *)(a1 + 80);
      v14 = *(_DWORD *)(v13 + 56);
      if ( v14 )
      {
        if ( v14 == 5 || v14 == 10 )
        {
          v4 = 0LL;
        }
      }
      else
      {
        v15 = *(_QWORD *)v4;
        if ( *(_QWORD *)(*(_QWORD *)v4 + 8LL) != v4 || (v16 = *(_QWORD **)(v4 + 8), *v16 != v4) )
        {
          __fastfail(3u);
        }
        *v16 = v15;
        *(_QWORD *)(v15 + 8) = v16;
        v17 = ++*(_DWORD *)(a1 + 44);
        if ( v17 == *(_DWORD *)(a1 + 48) )
        {
          *(_DWORD *)(a1 + 44) = 0;
          v17 = 0;
        }
        XilCommand_AdvanceCommandRingControlDequeuePointer(a1, v17);
      }
    }
    if ( *(_QWORD *)(a1 + 80) != a1 + 80 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_(*(PVOID *)(a1 + 16), 4u, 7u, 0x2Au, (LPGUID)&WPP_7e0bcb5bda0632cd0b4b69ae4ee19d35_Traceguids);
      }
      XilCommand_WriteDoorbell(a1);
    }
    v18 = *(_QWORD *)(a1 + 96);
    if ( v18 != a1 + 96 )
    {
      *((_QWORD *)&v24 + 1) = *(_QWORD *)(a1 + 104);
      *(_QWORD *)&v24 = v18;
      *(_QWORD *)(v18 + 8) = &v24;
      **((_QWORD **)&v24 + 1) = &v24;
      *(_QWORD *)(a1 + 104) = a1 + 96;
      *(_QWORD *)(a1 + 96) = a1 + 96;
      goto LABEL_30;
    }
    *((_QWORD *)&v24 + 1) = &v24;
    v19 = &v24;
    *(_QWORD *)&v24 = &v24;
    while ( v19 != &v24 )
    {
      if ( *((__int128 **)v19 + 1) != &v24 || (v20 = *(_OWORD ****)v19, *(__int128 **)(*(_QWORD *)v19 + 8LL) != v19) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)&v24 = *(_QWORD *)v19;
      v20[1] = (_OWORD **)&v24;
      Command_InternalSendCommand(a1, (__int64)v19, v9, v10);
LABEL_30:
      v19 = (__int128 *)v24;
    }
  }
  else
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_(*(PVOID *)(a1 + 16), 4u, 7u, 0x2Bu, (LPGUID)&WPP_7e0bcb5bda0632cd0b4b69ae4ee19d35_Traceguids);
    }
    Controller_HwVerifierBreakIfEnabled(
      *(_QWORD *)(a1 + 8),
      0LL,
      0LL,
      0x8000LL,
      "After command abort completion, software and hardware dequeue pointers do not match",
      (__int128 *)(*(_QWORD *)(a1 + 72) + 16LL * *(unsigned int *)(a1 + 44)),
      a2);
    Controller_ReportFatalErrorEx(*(_QWORD *)(a1 + 8), 2u, 4115, 0LL, 0LL, 0LL, 0LL, 0LL);
    *(_DWORD *)(a1 + 36) = 2;
  }
  result = DynamicLock_Release(*(_QWORD *)(a1 + 112));
  if ( v5 )
  {
    result = Controller_RaiseAndTrackIrql(*(_QWORD *)(a1 + 8));
  }
  if ( v4 )
  {
    *(_BYTE *)(v4 + 60) = 25;
    Etw_CommandCompleteError(v22, a1, v4, 2);
    return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD))(v4 + 40))(v4, 2LL, 0LL);
  }
  return result;
}
