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
  __int64 v8; // rdx
  _QWORD *v9; // rdi
  _QWORD *v10; // rdi
  __int64 v11; // r8
  char v12; // dl
  _QWORD *v13; // rax
  _QWORD *v14; // rcx
  int v15; // eax
  void *v16; // rcx
  LARGE_INTEGER DueTime; // [rsp+80h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a2 + 16);
  v3 = (_QWORD *)(a1 + 448);
  v4 = *(_QWORD **)(a1 + 448);
  v5 = 0;
  if ( IS_USERCRIT_OWNED_AT_ALL() )
  {
    ApiSetPostPointerDeviceInRangeMessage(a2, v8);
  }
  else
  {
    rimQueueApiSetPostPointerDeviceRangeMessageAsyncWorkItem((_QWORD *)a1, v2, 1);
  }
  do
  {
    if ( v4 == v3 )
    {
      v10 = Win32AllocPoolZInit(0x20uLL, 0x78707352u);
      if ( v10 )
      {
        v11 = *(_QWORD *)(a2 + 16);
        *(_DWORD *)(v11 + 188) |= 0x10u;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (WPP_GLOBAL_Control->Flags[0] & 1) == 0
          || (v12 = 1, WPP_GLOBAL_Control->Level < 4u) )
        {
          v12 = 0;
        }
        if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_q(
            WPP_GLOBAL_Control->Logger,
            v12,
            WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
            gRimLog,
            4u,
            1u,
            0x27u,
            (GUID *)&WPP_30f9ddf97da63da78d93eb777283153b_Traceguids,
            v11);
        }
        *v10 = a2;
        v13 = v10 + 1;
        v14 = (_QWORD *)v3[1];
        if ( (_QWORD *)*v14 != v3 )
        {
          __fastfail(3u);
        }
        *v13 = v3;
        v5 = 1;
        v10[2] = v14;
        *v14 = v13;
        v3[1] = v13;
        if ( *(_DWORD *)(a1 + 464) == -1 )
        {
          DueTime.LowPart = 0x20000;
          MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3265);
        }
        if ( ++*(_DWORD *)(a1 + 464) == 1 )
        {
          v16 = *(void **)(a1 + 336);
          DueTime.QuadPart = -1000000LL;
          ZwSetTimer(v16, &DueTime, 0LL, 0LL, 0, 0, 0LL);
        }
      }
      return v5;
    }
    v9 = v4 - 1;
    v4 = (_QWORD *)*v4;
  }
  while ( *v9 != a2 );
  if ( (v9[3] & 2) != 0 )
  {
    DueTime.LowPart = 0x20000;
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3238);
  }
  v15 = *((_DWORD *)v9 + 6);
  if ( (v15 & 1) != 0 )
  {
    *((_DWORD *)v9 + 6) = v15 & 0xFFFFFFFE;
  }
  return 1;
}
