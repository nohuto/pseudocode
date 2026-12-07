/*
 * XREFs of ?PostHidInput@@YAHPEAUDEVICEINFO@@PEAXKPEAUtagQ@@PEAUtagWND@@_K@Z
 * Callers:
 *     xxxProcessHidInput
 * Callees:
 *     ?DeliverRawInput@RIM@InputTraceLogging@@SAXPEBURIMDEV@@_N@Z
 *     AllocateHidData
 *     FreeHidData
 *     memmove
 *     PostInputMessage
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

__int64 __fastcall PostHidInput(
        struct DEVICEINFO *a1,
        void *a2,
        unsigned int a3,
        struct tagQ *a4,
        struct tagWND *a5,
        unsigned __int64 a6)
{
  size_t v7; // rbx
  unsigned int v9; // esi
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  char v11; // bl
  char v12; // r8
  USHORT v13; // dx
  int v14; // ebp
  __int64 *HidData; // rax
  __int64 *v17; // rdi
  char v18; // bl

  v7 = a3;
  v9 = *(unsigned __int16 *)(*((_QWORD *)a1 + 57) + 44LL);
  if ( a3 % v9 )
  {
    v10 = WPP_GLOBAL_Control;
    v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v11 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0LL;
    }
    v13 = 11;
    goto LABEL_19;
  }
  v14 = a3 / v9;
  if ( !(a3 / v9) )
  {
    v10 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v11 = 0;
    }
    else
    {
      v11 = v14 + 1;
    }
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v11 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0LL;
    }
    v13 = 12;
    goto LABEL_19;
  }
  if ( a3 >= 0xFFFFFFF8 )
  {
    return 0LL;
  }
  HidData = (__int64 *)AllocateHidData(*(_QWORD *)a1, 2, a3 + 8, a6, (__int64)a5);
  v17 = HidData;
  if ( !HidData )
  {
    v10 = WPP_GLOBAL_Control;
    v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 0x80000) != 0
       && WPP_GLOBAL_Control->Level >= 3u;
    v12 = *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED;
    if ( !v11 && *(int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      return 0LL;
    }
    v13 = 13;
LABEL_19:
    WPP_RECORDER_AND_TRACE_SF_(
      v10->Logger,
      v11,
      v12,
      (__int64)a4,
      3u,
      0x14u,
      v13,
      (LPGUID)&WPP_6caaa8c7a3813d7cd4d4ccb56d28098b_Traceguids);
    return 0LL;
  }
  *((_DWORD *)HidData + 14) = v9;
  *((_DWORD *)HidData + 15) = v14;
  memmove(HidData + 8, a2, v7);
  v18 = 1;
  InputTraceLogging::RIM::DeliverRawInput(a1);
  if ( !(unsigned int)PostInputMessage(a4, a5, 0xFFu, a6, *v17, 0, 0LL, 0LL, 0, 0LL, 0LL, 0LL, 0, 0, 0LL) )
  {
    if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      || (WPP_GLOBAL_Control->Flags[0] & 0x80000) == 0
      || WPP_GLOBAL_Control->Level < 3u )
    {
      v18 = 0;
    }
    if ( v18 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v18,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        gFullLog,
        3u,
        0x14u,
        0xEu,
        (GUID *)&WPP_6caaa8c7a3813d7cd4d4ccb56d28098b_Traceguids,
        a6,
        a4);
    }
    FreeHidData((__int64)v17);
    return 0LL;
  }
  return 1LL;
}
