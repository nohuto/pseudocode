/*
 * XREFs of ?xxxUserNotifyProcessCreate@@YAJKW4PROCESS_CREATE_HINT@@@Z
 * Callers:
 *     NtUserNotifyProcessCreate
 * Callees:
 *     ?xxxSetProcessInitState@@YAJPEAU_EPROCESS@@W4_PROCESS_INIT_HINT@@@Z
 *     LockProcessByClientId
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_DD
 *     WPP_RECORDER_AND_TRACE_SF_qD
 */

__int64 __fastcall xxxUserNotifyProcessCreate(int a1, char a2)
{
  void *v2; // rbp
  int v4; // eax
  PVOID v5; // rcx
  unsigned int v6; // esi
  char v7; // di
  int inited; // edx
  char v10; // di
  PVOID Object; // [rsp+50h] [rbp-28h] BYREF
  unsigned int v12; // [rsp+58h] [rbp-20h]

  v2 = (void *)a1;
  if ( (a2 & 0xC) != 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 307);
  }
  if ( (a2 & 3) == 0 )
  {
    return 0LL;
  }
  v4 = LockProcessByClientId(v2, (PEPROCESS *)&Object);
  v5 = Object;
  v6 = v4;
  v12 = v4;
  if ( Object )
  {
    v7 = 1;
    inited = xxxSetProcessInitState((AtomicExecutionCheck *)Object, (unsigned int)((a2 & 1) == 0) + 1);
    if ( inited < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 2) == 0
        || WPP_GLOBAL_Control->Level < 3u )
      {
        v7 = 0;
      }
      if ( v7 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_qD(
          WPP_GLOBAL_Control->Logger,
          v7,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          gFullLog,
          3u,
          2u,
          0xEu,
          (GUID *)&WPP_da10ed9f41f835a692699b91a3623186_Traceguids,
          Object,
          inited);
      }
    }
    if ( Object )
    {
      ObfDereferenceObject(Object);
    }
    return 0LL;
  }
  v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 2) != 0
     && WPP_GLOBAL_Control->Level >= 3u;
  if ( v10 || *(int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_DD(
      WPP_GLOBAL_Control->Logger,
      v10,
      *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
      gFullLog,
      3u,
      2u,
      0xDu,
      (GUID *)&WPP_da10ed9f41f835a692699b91a3623186_Traceguids,
      (_DWORD)v2,
      v4);
    v5 = Object;
    v6 = v12;
  }
  if ( v5 )
  {
    ObfDereferenceObject(v5);
  }
  return v6;
}
