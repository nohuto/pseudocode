/*
 * XREFs of RIMAddToActiveDevices
 * Callers:
 *     rimProcessPointerDeviceButtonContact
 *     rimProcessPointerDeviceContact
 * Callees:
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     ApiSetPostPointerDeviceInRangeMessage
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimQueueApiSetPostPointerDeviceRangeMessageAsyncWorkItem
 *     Win32AllocPoolZInit
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

__int64 __fastcall RIMAddToActiveDevices(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  _QWORD *v3; // rsi
  _QWORD *v4; // r14
  unsigned int v5; // ebp
  _QWORD *v8; // rdi
  _QWORD *v9; // rdi
  __int64 v10; // r8
  char v11; // dl
  _QWORD *v12; // rax
  _QWORD *v13; // rcx
  int v14; // eax
  void *v15; // rcx
  LARGE_INTEGER DueTime; // [rsp+80h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a2 + 16);
  v3 = (_QWORD *)(a1 + 448);
  v4 = *(_QWORD **)(a1 + 448);
  v5 = 0;
  if ( IS_USERCRIT_OWNED_AT_ALL() )
  {
    ApiSetPostPointerDeviceInRangeMessage(a2);
  }
  else
  {
    rimQueueApiSetPostPointerDeviceRangeMessageAsyncWorkItem((_QWORD *)a1, v2, 1);
  }
  do
  {
    if ( v4 == v3 )
    {
      v9 = Win32AllocPoolZInit(0x20uLL, 0x78707352u);
      if ( v9 )
      {
        v10 = *(_QWORD *)(a2 + 16);
        *(_DWORD *)(v10 + 188) |= 0x10u;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v11 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v11 = 0;
        }
        if ( v11 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v11,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gRimLog,
            4u,
            1u,
            0x27u,
            (GUID *)&WPP_30f9ddf97da63da78d93eb777283153b_Traceguids,
            v10);
        }
        *v9 = a2;
        v12 = v9 + 1;
        v13 = (_QWORD *)v3[1];
        if ( (_QWORD *)*v13 != v3 )
        {
          __fastfail(3u);
        }
        *v12 = v3;
        v5 = 1;
        v9[2] = v13;
        *v13 = v12;
        v3[1] = v12;
        if ( *(_DWORD *)(a1 + 464) == -1 )
        {
          DueTime.LowPart = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3265);
        }
        if ( ++*(_DWORD *)(a1 + 464) == 1 )
        {
          v15 = *(void **)(a1 + 336);
          DueTime.QuadPart = -1000000LL;
          ZwSetTimer(v15, &DueTime, 0LL, 0LL, 0, 0, 0LL);
        }
      }
      return v5;
    }
    v8 = v4 - 1;
    v4 = (_QWORD *)*v4;
  }
  while ( *v8 != a2 );
  if ( (v8[3] & 2) != 0 )
  {
    DueTime.LowPart = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3238);
  }
  v14 = *((_DWORD *)v8 + 6);
  if ( (v14 & 1) != 0 )
  {
    *((_DWORD *)v8 + 6) = v14 & 0xFFFFFFFE;
  }
  return 1;
}
