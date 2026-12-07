/*
 * XREFs of RIMProcessAnyPointerDeviceInput
 * Callers:
 *     rimProcessDeviceBufferAndStartRead
 * Callees:
 *     ?DropInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@W4DropReason@12@@Z
 *     _guard_dispatch_icall_nop
 *     ApiSetProcessHidRawInput
 *     IsPTPInputEnabled
 *     RIMAbConfigureDeviceArbitration
 *     rimDoProcessAnyPointerDeviceInput
 *     rimQueueApiSetHidRawInputAsyncWorkItem
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall RIMProcessAnyPointerDeviceInput(__int64 a1, LARGE_INTEGER *a2)
{
  LARGE_INTEGER v3; // rsi
  __int64 v5; // rcx
  char v6; // dl
  __int64 v7; // rdx
  char v8; // dl
  char v9; // dl
  char v10; // dl
  ULONG LowPart; // eax

  v3 = a2[59];
  if ( !qword_1C028E1E8
    || (int)qword_1C028E1E8() < 0
    || !qword_1C028E1F0
    || !(unsigned int)((__int64 (__fastcall *)(_QWORD))qword_1C028E1F0)((LARGE_INTEGER)v3.QuadPart) )
  {
    v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v10,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        4u,
        1u,
        0xAu,
        (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids);
    }
    v7 = 0LL;
    goto LABEL_49;
  }
  if ( *(_DWORD *)(v3.QuadPart + 24) == 7 && !(unsigned int)IsPTPInputEnabled(v5) )
  {
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        4u,
        1u,
        0xBu,
        (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids);
    }
    v7 = 1LL;
LABEL_49:
    InputTraceLogging::RIM::DropInput((__int64)a2, v7);
    goto LABEL_50;
  }
  if ( (unsigned int)(*(_DWORD *)(v3.QuadPart + 24) - 1) <= 3 && !*(_BYTE *)(SGDGetUserSessionState(v5) + 368) )
  {
    v8 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    if ( v8 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v8,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        4u,
        1u,
        0xCu,
        (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids);
    }
    v7 = 2LL;
    goto LABEL_49;
  }
  if ( !*(_DWORD *)(v3.QuadPart + 156) )
  {
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v9,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        4u,
        1u,
        0xDu,
        (GUID *)&WPP_acebe0338cf732913f05b3829fd55bbc_Traceguids);
    }
    v7 = 3LL;
    goto LABEL_49;
  }
  if ( !*(_DWORD *)(a1 + 464) )
  {
    RIMAbConfigureDeviceArbitration(v5);
  }
  rimDoProcessAnyPointerDeviceInput((HANDLE *)a1, a2);
LABEL_50:
  LowPart = a2[23].LowPart;
  if ( (LowPart & 0x20000) != 0 )
  {
    if ( (LowPart & 0x2000) != 0 )
    {
      ApiSetProcessHidRawInput((__int64)a2, *(_QWORD *)(a2[57].QuadPart + 24), a2[33].LowPart);
    }
    else
    {
      rimQueueApiSetHidRawInputAsyncWorkItem((_QWORD *)a1, (__int64)a2);
    }
  }
}
