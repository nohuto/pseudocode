/*
 * XREFs of ?ivSendForegroundUpdate@IVForegroundSync@@YAXPEAUHWND__@@W4ACTIVATIONOBJECTSTATECHANGE_REASON@@@Z
 * Callers:
 *     ?NotifySystemSateChanged@CActivationObjectManager@@AEBAXPEBVCActivationObject@@W4ACTIVATION_OBJECT_NOTIFICATION_ACTION@@U_tagActivationObjectNotificationForegroundData@@@Z
 * Callees:
 *     ?ContainerConnected@CIVChannel@@SA_NK@Z
 *     IVForegroundSync::_anonymous_namespace_::ivBroadcastSetNullForeground
 *     IVForegroundSync::_anonymous_namespace_::ivSyncForegroundToContainer
 *     ValidateHbwnd
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_ddd
 *     WPP_RECORDER_AND_TRACE_SF_q
 */

void __fastcall IVForegroundSync::ivSendForegroundUpdate(unsigned __int64 a1, int a2)
{
  __int64 v4; // rdx
  char v5; // bl
  char v6; // dl
  const struct CONTAINER_ID *v7; // rdx
  int v8; // ecx
  __int64 v9; // rax
  __int16 *v10; // r15
  int v11; // r12d
  char v12; // bl
  char v13; // dl
  char v14; // bl
  char v15; // bl
  __int64 v16; // [rsp+40h] [rbp-38h]

  if ( !CIVChannel::ContainerConnected(3) )
  {
    v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v5,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        0xDu,
        0xAu,
        &WPP_62b01945c15a3d817f5c67c3f84f0e84_Traceguids);
    }
    return;
  }
  if ( !a1 )
  {
    v6 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    if ( v6 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v6,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gBaseLog,
        4u,
        0xDu,
        0xBu,
        &WPP_62b01945c15a3d817f5c67c3f84f0e84_Traceguids);
    }
    v7 = 0LL;
    v8 = 1;
LABEL_47:
    IVForegroundSync::_anonymous_namespace_::ivBroadcastSetNullForeground(v8, v7);
    return;
  }
  v9 = ValidateHbwnd(a1, v4);
  if ( v9 )
  {
    v10 = *(__int16 **)(v9 + 136);
    v11 = 3 - (a2 != 0);
    if ( v10 )
    {
      v12 = 1;
      v13 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      if ( v13 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_ddd(
          WPP_GLOBAL_Control->Logger,
          v13,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          4u,
          0xDu,
          0xCu,
          &WPP_62b01945c15a3d817f5c67c3f84f0e84_Traceguids,
          v11,
          *v10,
          v10[1]);
      }
      IVForegroundSync::_anonymous_namespace_::ivSyncForegroundToContainer((struct CONTAINER_ID *)v10, v11);
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (WPP_GLOBAL_Control->Flags[0] & 0x1000) == 0
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v12 = 0;
      }
      if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v16) = v11;
        WPP_RECORDER_AND_TRACE_SF_d(
          WPP_GLOBAL_Control->Logger,
          v12,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          4u,
          0xDu,
          0xDu,
          &WPP_62b01945c15a3d817f5c67c3f84f0e84_Traceguids,
          v16);
      }
    }
    else
    {
      v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
         && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
         && WPP_GLOBAL_Control->Level >= 4u;
      if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_(
          WPP_GLOBAL_Control->Logger,
          v14,
          WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
          gBaseLog,
          4u,
          0xDu,
          0xEu,
          &WPP_62b01945c15a3d817f5c67c3f84f0e84_Traceguids);
      }
      v10 = 0LL;
    }
    v7 = (const struct CONTAINER_ID *)v10;
    v8 = v11;
    goto LABEL_47;
  }
  v15 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 0x1000) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_AND_TRACE_SF_q(
      WPP_GLOBAL_Control->Logger,
      v15,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gBaseLog,
      4u,
      0xDu,
      0xFu,
      &WPP_62b01945c15a3d817f5c67c3f84f0e84_Traceguids,
      a1);
  }
}
