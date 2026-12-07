/*
 * XREFs of ?SetForegroundPriority@ForegroundBoost@@YAXPEBUtagTHREADINFO@@W4ForegroundPriorityClass@1@@Z
 * Callers:
 *     ?SetForeground@CActivationObjectManager@@AEAAJPEAVCActivationObject@@W4ACTIVATIONOBJECTSTATECHANGE_REASON@@W4ACTIVATION_OBJECT_CONFIG_BEHAVIOR@@PEAVForegroundChangeTracker@1@@Z
 *     ?xxxUserPowerEventCalloutWorker@@YAJPEAU_WIN32_POWEREVENT_PARAMETERS@@@Z
 *     ?ZapForeground@CActivationObjectManager@@AEAAXPEAVForegroundChangeTracker@1@@Z
 *     xxxCreateThreadInfo
 * Callees:
 *     ??0CAutoPushLockEx@@QEAA@PEAU_EX_PUSH_LOCK@@@Z
 *     _anonymous_namespace_::SetForegroundPriorityProcess
 *     ApiSetEditionProcessForegroundPriorityChanged
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_Ds
 */

int __fastcall ForegroundBoost::SetForegroundPriority(__int64 a1, int a2)
{
  _DWORD *v2; // rbp
  unsigned int v3; // ebx
  char v5; // si
  unsigned int v6; // edi
  int v7; // r14d
  int v8; // edi
  __int64 v9; // r9
  _UNKNOWN **v10; // rax
  const char *v11; // rax
  bool v12; // zf
  int v14; // [rsp+20h] [rbp-58h]
  int v15; // [rsp+28h] [rbp-50h]
  int v16; // [rsp+30h] [rbp-48h]
  int v17; // [rsp+38h] [rbp-40h]
  PULONG_PTR PushLock; // [rsp+80h] [rbp+8h] BYREF
  int v19; // [rsp+88h] [rbp+10h]

  v2 = *(_DWORD **)(a1 + 432);
  v3 = 0;
  v5 = 1;
  if ( a2 == 1 )
  {
    v6 = ((v2[3] & 0x800) != 0) + 1;
  }
  else
  {
    if ( a2 )
    {
      v19 = 0x20000;
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 301);
    }
    v6 = 0;
  }
  CAutoPushLockEx::CAutoPushLockEx((CAutoPushLockEx *)&PushLock, (struct _EX_PUSH_LOCK *)&unk_1C0287E00);
  v7 = (v2[206] >> 17) & 3;
  anonymous_namespace_::SetForegroundPriorityProcess((__int64)v2, a1, v6);
  v8 = (v2[206] >> 17) & 3;
  ExReleasePushLockExclusiveEx(PushLock, 0);
  KeLeaveCriticalRegion();
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
    || WPP_GLOBAL_Control->Level < 4u )
  {
    v5 = 0;
  }
  v10 = &WPP_RECORDER_INITIALIZED;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    v11 = "background";
    if ( v8 )
    {
      v11 = "foreground";
    }
    LODWORD(v10) = WPP_RECORDER_AND_TRACE_SF_Ds(
                     WPP_GLOBAL_Control->Logger,
                     v5,
                     WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                     v9,
                     v14,
                     v15,
                     v16,
                     v17,
                     v2[14],
                     v11);
  }
  if ( v8 != v7 )
  {
    v12 = v8 == 0;
    if ( !v8 )
    {
LABEL_15:
      LOBYTE(v3) = !v12;
      LODWORD(v10) = (unsigned int)ApiSetEditionProcessForegroundPriorityChanged((__int64)v2, v3);
      return (int)v10;
    }
    if ( !v7 )
    {
      v12 = v8 == 0;
      goto LABEL_15;
    }
  }
  return (int)v10;
}
