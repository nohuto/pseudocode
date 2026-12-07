/*
 * XREFs of ?ndisBindRequest@@YAXPEAXAEAUBindEngine@Ndis@@AEAVBindState@2@PEBU_NET_PNP_EVENT_NOTIFICATION@@@Z
 * Callers:
 *     ?ndisFNetPnPEventInternal@@YAXPEAX@Z
 *     NdisMNetPnPEvent
 * Callees:
 *     ?ApplyBindChanges@BindEngine@Ndis@@QEAAXW4CallRunMode@@_N@Z
 *     ?BeginPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisGetBindLinkNameForTracing@@YAX$$TPEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?SetBinding@BindState@Ndis@@QEAA_NW4BINDING_ENABLED_OR_DISABLED@@W4NDIS_DO_NOT_BIND_REASON@@@Z
 *     ?SetPause@BindState@Ndis@@QEAA_NW4PAUSE_OR_RESTART@@W4NDIS_PAUSE_REASON@@@Z
 *     memset
 *     WPP_RECORDER_SF_Zq
 */

void __fastcall ndisBindRequest(
        ULONG_PTR BugCheckParameter2,
        Ndis::BindEngine *this,
        Ndis::BindState *a3,
        ULONG_PTR BugCheckParameter3)
{
  enum CallRunMode v7; // edi
  struct _NDIS_MINIPORT_BLOCK *v8; // rdx
  __int64 v9; // rcx
  unsigned __int16 v10; // r9
  __int64 v11; // rcx
  unsigned __int16 v12; // r9
  __int64 v13; // rcx
  __int64 v14; // rcx
  char v15[160]; // [rsp+48h] [rbp-49h] BYREF

  if ( *(_BYTE *)BugCheckParameter3 != 0x80
    || *(_BYTE *)(BugCheckParameter3 + 1) != 2
    || *(_WORD *)(BugCheckParameter3 + 2) < 0xACu
    || *(_DWORD *)(BugCheckParameter3 + 4)
    || *(_DWORD *)(BugCheckParameter3 + 168)
    || *(_DWORD *)(BugCheckParameter3 + 164)
    || *(_DWORD *)(BugCheckParameter3 + 160)
    || *(_QWORD *)(BugCheckParameter3 + 16)
    || *(_DWORD *)(BugCheckParameter3 + 24) )
  {
    ndisBugCheckEx(0x22uLL, BugCheckParameter2, BugCheckParameter3, 0LL);
  }
  v7 = RunAsynchronous;
  Ndis::BindEngine::BeginPolicyUpdates(this);
  switch ( *(_DWORD *)(BugCheckParameter3 + 8) )
  {
    case 0x12:
      if ( !Ndis::BindState::SetBinding(a3, BindingEnabled, Reason_NetEventInhibitBindsAbove) )
      {
        break;
      }
      memset(v15, 0, sizeof(v15));
      if ( (unsigned __int8)byte_1C00F5443 < 4u )
      {
        break;
      }
      ndisGetBindLinkNameForTracing(v14, v15);
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        break;
      }
      v12 = 55;
LABEL_32:
      WPP_RECORDER_SF_Zq(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)v8,
        0x1Cu,
        v12,
        (LPGUID)&WPP_6b67e79cbf5736d8de5dcc27eb05ee5a_Traceguids,
        *(unsigned __int16 **)&v15[8],
        *(_QWORD *)v15);
      break;
    case 0x13:
      if ( !Ndis::BindState::SetBinding(a3, BindingDisabled, Reason_NetEventInhibitBindsAbove) )
      {
        goto LABEL_27;
      }
      memset(v15, 0, sizeof(v15));
      if ( (unsigned __int8)byte_1C00F5443 < 4u )
      {
        goto LABEL_27;
      }
      ndisGetBindLinkNameForTracing(v13, v15);
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_27;
      }
      v10 = 56;
      goto LABEL_26;
    case 0x14:
      if ( !Ndis::BindState::SetPause(a3, DatapathRunning, PauseReason_NetEventRequirePause) )
      {
        break;
      }
      memset(v15, 0, sizeof(v15));
      if ( (unsigned __int8)byte_1C00F5443 < 4u )
      {
        break;
      }
      ndisGetBindLinkNameForTracing(v11, v15);
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        break;
      }
      v12 = 57;
      goto LABEL_32;
    case 0x15:
      if ( !Ndis::BindState::SetPause(a3, DatapathPaused, PauseReason_NetEventRequirePause) )
      {
        goto LABEL_27;
      }
      memset(v15, 0, sizeof(v15));
      if ( (unsigned __int8)byte_1C00F5443 < 4u )
      {
        goto LABEL_27;
      }
      ndisGetBindLinkNameForTracing(v9, v15);
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
      {
        goto LABEL_27;
      }
      v10 = 58;
LABEL_26:
      WPP_RECORDER_SF_Zq(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)v8,
        0x1Cu,
        v10,
        (LPGUID)&WPP_6b67e79cbf5736d8de5dcc27eb05ee5a_Traceguids,
        *(unsigned __int16 **)&v15[8],
        *(_QWORD *)v15);
LABEL_27:
      v7 = RunSynchronous;
      break;
  }
  Ndis::BindEngine::EndPolicyUpdates(this, v8);
  Ndis::BindEngine::ApplyBindChanges(this, v7, 0);
}
