/*
 * XREFs of RIMRemoveFromActiveDevices
 * Callers:
 *     RIMFreePointerDevice
 *     RIMUpdatePointerDeviceStateAfterFrameCompleted
 * Callees:
 *     ??0RIMLOCKExclusiveIfNeeded@@QEAA@PEAURIMLOCK@@@Z
 *     ??1RIMLOCKExclusiveIfNeeded@@QEAA@XZ
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ApiSetPostPointerDeviceOutOfRangeMessage
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimFindLastDeviceFrame
 *     rimQueueApiSetPostPointerDeviceRangeMessageAsyncWorkItem
 *     RIMUpdatePrimaryDevice
 *     Win32FreePool
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall RIMRemoveFromActiveDevices(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  _QWORD *v5; // r15
  _QWORD *v6; // rdi
  __int64 LastDeviceFrame; // rax
  __int64 v8; // rbp
  unsigned int v9; // esi
  char *v10; // rbp
  _QWORD *v11; // rsi
  __int64 v13; // rdi
  char v14; // dl
  __int64 v15; // rdx
  _QWORD *v16; // rax
  unsigned __int64 *v17; // [rsp+98h] [rbp+10h] BYREF

  RIMLOCKExclusiveIfNeeded::RIMLOCKExclusiveIfNeeded((RIMLOCKExclusiveIfNeeded *)&v17, (struct RIMLOCK *)(a1 + 760));
  v4 = *(_QWORD *)(a2 + 16);
  v5 = (_QWORD *)(a1 + 448);
  v6 = *(_QWORD **)(a1 + 448);
  if ( v4 )
  {
    LastDeviceFrame = rimFindLastDeviceFrame(a1, v4);
    v8 = LastDeviceFrame;
    if ( LastDeviceFrame )
    {
      v9 = 0;
      if ( *(_DWORD *)(LastDeviceFrame + 24) )
      {
        do
        {
          if ( (*(_DWORD *)(192LL * v9 + *(_QWORD *)(v8 + 232) + 28) & 0x2000006) != 0 )
          {
            MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2690);
          }
          ++v9;
        }
        while ( v9 != *(_DWORD *)(v8 + 24) );
        v5 = (_QWORD *)(a1 + 448);
      }
    }
  }
  if ( *(_QWORD *)(a1 + 480) == a2 )
  {
    RIMUpdatePrimaryDevice(a1, 0LL);
  }
  while ( v6 != v5 )
  {
    v10 = (char *)(v6 - 1);
    v11 = v6;
    v6 = (_QWORD *)*v6;
    if ( *(_QWORD *)v10 == a2 )
    {
      v13 = *(_QWORD *)(a2 + 16);
      *(_DWORD *)(v13 + 188) &= ~0x10u;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
        || (v14 = 1, WPP_GLOBAL_Control->Level < 4u) )
      {
        v14 = 0;
      }
      if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_q(
          WPP_GLOBAL_Control->Logger,
          v14,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gRimLog,
          4u,
          1u,
          0x25u,
          (GUID *)&WPP_30f9ddf97da63da78d93eb777283153b_Traceguids,
          v13);
      }
      if ( (*((_DWORD *)v10 + 6) & 1) == 0 )
      {
        if ( IS_USERCRIT_OWNED_AT_ALL() )
        {
          ApiSetPostPointerDeviceOutOfRangeMessage(a2);
        }
        else
        {
          rimQueueApiSetPostPointerDeviceRangeMessageAsyncWorkItem((_QWORD *)a1, v13, 0);
        }
      }
      v15 = *v11;
      if ( *(_QWORD **)(*v11 + 8LL) != v11 || (v16 = (_QWORD *)v11[1], (_QWORD *)*v16 != v11) )
      {
        __fastfail(3u);
      }
      *v16 = v15;
      *(_QWORD *)(v15 + 8) = v16;
      Win32FreePool(v10);
      if ( !*(_DWORD *)(a1 + 464) )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2741);
      }
      --*(_DWORD *)(a1 + 464);
      break;
    }
  }
  RIMLOCKExclusiveIfNeeded::~RIMLOCKExclusiveIfNeeded(&v17);
  return 1LL;
}
