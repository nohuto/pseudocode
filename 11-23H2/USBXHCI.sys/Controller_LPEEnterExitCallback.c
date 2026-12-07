/*
 * XREFs of Controller_LPEEnterExitCallback
 * Callers:
 *     <none>
 * Callees:
 *     Controller_AcquireWdfPowerReferenceForDebugger
 *     Controller_InUseByDebugger
 *     Controller_ReleaseWdfPowerReferenceForDebugger
 *     WPP_RECORDER_SF_q
 */

__int64 __fastcall Controller_LPEEnterExitCallback(
        LPCGUID SettingGuid,
        _DWORD *Value,
        ULONG ValueLength,
        PVOID *Context)
{
  unsigned int v4; // ebx
  __int64 v6; // rax

  v4 = 0;
  if ( Value && ValueLength == 4 )
  {
    v6 = *(_QWORD *)&SettingGuid->Data1 - *(_QWORD *)&GUID_LOW_POWER_EPOCH.Data1;
    if ( *(_QWORD *)&SettingGuid->Data1 == *(_QWORD *)&GUID_LOW_POWER_EPOCH.Data1 )
    {
      v6 = *(_QWORD *)SettingGuid->Data4 - *(_QWORD *)GUID_LOW_POWER_EPOCH.Data4;
    }
    if ( v6 )
    {
      v4 = -1073741811;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          Context[9],
          2u,
          4u,
          0x108u,
          (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
          *Context);
      }
    }
    else if ( *Value )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          Context[9],
          4u,
          4u,
          0x10Au,
          (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
          *Context);
      }
      if ( Controller_InUseByDebugger(Context) )
      {
        Controller_ReleaseWdfPowerReferenceForDebugger((__int64)Context);
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          Context[9],
          4u,
          4u,
          0x109u,
          (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids,
          *Context);
      }
      if ( Controller_InUseByDebugger(Context) )
      {
        Controller_AcquireWdfPowerReferenceForDebugger(Context);
      }
    }
  }
  else
  {
    v4 = -1073741811;
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(Context[9], 2u, 4u, 0x107u, (LPGUID)&WPP_21ce2c64505532cb4f92a5cd0c1e0ca2_Traceguids, *Context);
    }
  }
  return v4;
}
