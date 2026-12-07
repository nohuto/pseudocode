/*
 * XREFs of ?UpdateThreadPointerList@CTouchProcessor@@QEAAXPEAUtagTHREADINPUTPOINTERLIST@@G@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?IsCoalescedMsgData@CTouchProcessor@@AEAAH_K@Z
 *     ?IsLastMsgData@CTouchProcessor@@AEAAH_K@Z
 *     ?IsSamePointerFrame@CTouchProcessor@@AEAAH_K0@Z
 *     ?ReferenceMsgDataFromGuard@CTouchProcessor@@QEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 *     ?UnreferenceMsgDataFromGuard@CTouchProcessor@@QEAAX_KW4tagPOINTERMSGDATA_REFTYPE@@PEAX@Z
 *     _guard_dispatch_icall_nop
 *     ApiSetEditionFindThreadPointerData
 *     ApiSetEditionUnlinkAndFreeThreadPointerData
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     WPP_RECORDER_AND_TRACE_SF_
 */

void __fastcall CTouchProcessor::UpdateThreadPointerList(
        PERESOURCE *this,
        struct tagTHREADINPUTPOINTERLIST *a2,
        unsigned __int16 a3)
{
  char v6; // dl
  char v7; // r8
  PERESOURCE *v8; // rbx
  int v9; // ebx
  WPP_TRACE_CONTROL_BLOCK *v10; // rcx
  char v11; // dl
  char v12; // r8
  _ERESOURCE **v13; // rbx
  _ERESOURCE *v14; // rcx
  USHORT v15; // ax
  __int64 v16; // r15
  __int64 ThreadPointerData; // rsi
  struct tagTHREADINPUTPOINTERLIST *v18; // rsi
  struct tagTHREADINPUTPOINTERLIST *v19; // rcx
  int v20; // r12d
  __int64 v21; // r14
  __int64 v22; // rdx
  int v23; // eax
  char v24; // dl
  char v25; // r8
  __int64 v26; // rax
  char v27[24]; // [rsp+48h] [rbp-50h] BYREF
  char v28; // [rsp+60h] [rbp-38h]
  struct _KTHREAD **v29; // [rsp+68h] [rbp-30h]

  v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
    && WPP_GLOBAL_Control->Level >= 5u;
  v7 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
  if ( v6 || v7 )
  {
    WPP_RECORDER_AND_TRACE_SF_(
      WPP_GLOBAL_Control->Logger,
      v6,
      v7,
      WPP_GLOBAL_Control->AutoLogContext,
      5u,
      4u,
      0x6Fu,
      (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
  }
  v8 = this + 4;
  v28 = 0;
  v29 = (struct _KTHREAD **)(this + 4);
  if ( ExIsResourceAcquiredExclusiveLite(this[4]) || ExIsResourceAcquiredSharedLite(*v8) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 119);
  }
  if ( this[5] )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 120);
  }
  ExEnterCriticalRegionAndAcquireResourceExclusive(*v8);
  this[5] = (PERESOURCE)KeGetCurrentThread();
  v9 = 0;
  if ( a3 == 1 )
  {
    v10 = WPP_GLOBAL_Control;
    v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
    if ( v11 || v12 )
    {
      v15 = 112;
      goto LABEL_47;
    }
  }
  else
  {
    if ( *(struct tagTHREADINPUTPOINTERLIST **)a2 == a2 )
    {
      v10 = WPP_GLOBAL_Control;
      v11 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
         && WPP_GLOBAL_Control->Level >= 5u;
      v12 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
         && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
      if ( !v11 && !v12 )
      {
        goto LABEL_23;
      }
      v15 = 113;
LABEL_47:
      WPP_RECORDER_AND_TRACE_SF_(
        v10->Logger,
        v11,
        v12,
        v10->AutoLogContext,
        5u,
        4u,
        v15,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
      goto LABEL_23;
    }
    v16 = 0LL;
    if ( a3 )
    {
      ThreadPointerData = ApiSetEditionFindThreadPointerData((__int64)a2, a3);
      if ( !ThreadPointerData )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4828);
      }
      v16 = *(_QWORD *)(ThreadPointerData + 24);
    }
    v18 = *(struct tagTHREADINPUTPOINTERLIST **)a2;
    while ( v18 != a2 )
    {
      v19 = v18;
      v20 = v9++;
      v21 = (__int64)v18;
      v18 = *(struct tagTHREADINPUTPOINTERLIST **)v18;
      v22 = *((_QWORD *)v19 + 3);
      v23 = *((_DWORD *)v19 + 12);
      if ( v16 == v22 )
      {
        *((_DWORD *)v19 + 12) = v23 | 2;
      }
      else if ( (v23 & 2) != 0
             && !(unsigned int)CTouchProcessor::IsSamePointerFrame(v19, v22, v16)
             && ((unsigned int)CTouchProcessor::IsLastMsgData((CTouchProcessor *)this, *(_QWORD *)(v21 + 24))
              || (unsigned int)CTouchProcessor::IsCoalescedMsgData((CTouchProcessor *)this, *(_QWORD *)(v21 + 24))) )
      {
        ApiSetEditionUnlinkAndFreeThreadPointerData((__int64)a2, v21);
        v9 = v20;
      }
    }
    if ( v9 != *((_DWORD *)a2 + 4) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 4906);
    }
    v10 = WPP_GLOBAL_Control;
    v24 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 8) != 0
       && WPP_GLOBAL_Control->Level >= 5u;
    v25 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && WPP_GLOBAL_Control->AutoLogVerboseEnabled;
    if ( v24 || v25 )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v24,
        v25,
        WPP_GLOBAL_Control->AutoLogContext,
        5u,
        4u,
        0x72u,
        (GUID *)&WPP_2c5ea56a6e6f31fa38ff36b2483c7d67_Traceguids);
    }
  }
LABEL_23:
  v13 = (_ERESOURCE **)v29;
  if ( v29[1] != KeGetCurrentThread() )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 324);
    v13 = (_ERESOURCE **)v29;
  }
  if ( v28 )
  {
    if ( qword_1C028D460 )
    {
      qword_1C028D460(v27);
    }
    v26 = SGDGetUserSessionState(v10);
    CTouchProcessor::UnreferenceMsgDataFromGuard(*(struct _KTHREAD ***)(v26 + 3424), 0LL);
    v13 = (_ERESOURCE **)v29;
  }
  if ( !ExIsResourceAcquiredExclusiveLite(*v13) && !ExIsResourceAcquiredSharedLite(*v13) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 130);
  }
  v14 = *v13;
  v13[1] = 0LL;
  ExReleaseResourceAndLeaveCriticalRegion(v14);
}
