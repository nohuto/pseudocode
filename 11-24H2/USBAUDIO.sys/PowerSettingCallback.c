/*
 * XREFs of PowerSettingCallback
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_
 *     WPP_RECORDER_AND_TRACE_SF_D
 *     WPP_RECORDER_AND_TRACE_SF_qdD
 *     WPP_RECORDER_AND_TRACE_SF_qqD
 */

__int64 __fastcall PowerSettingCallback(_OWORD *SettingGuid, int *Value, ULONG ValueLength, PVOID Context)
{
  unsigned int v4; // edi
  char v7; // cl
  __int64 v8; // rbx
  char v9; // cl
  char v10; // cl
  int v11; // ecx
  ULONG v12; // r8d
  ULONG v13; // edx
  char v14; // dl
  __int64 v16; // [rsp+20h] [rbp-48h]
  __int64 v17; // [rsp+28h] [rbp-40h]
  __int64 v18; // [rsp+30h] [rbp-38h]
  __int64 v19; // [rsp+38h] [rbp-30h]

  v4 = 0;
  if ( *SettingGuid == *(_OWORD *)&GUID_LOW_POWER_EPOCH )
  {
    if ( Context )
    {
      v8 = *((_QWORD *)Context + 2);
      if ( ValueLength == 4 )
      {
        if ( Value )
        {
          KeWaitForSingleObject((PVOID)(v8 + 1016), Executive, 0, 0, 0LL);
          v11 = *Value;
          *(_DWORD *)(v8 + 1080) = *Value != 0;
          if ( !*(_DWORD *)(v8 + 716) )
          {
            if ( v11 )
            {
              v12 = *(_DWORD *)(v8 + 556);
              v13 = *(_DWORD *)(v8 + 548);
            }
            else
            {
              v12 = *(_DWORD *)(v8 + 552);
              v13 = *(_DWORD *)(v8 + 544);
            }
            *(_QWORD *)(v8 + 528) = PoRegisterDeviceForIdleDetection(
                                      *((PDEVICE_OBJECT *)Context + 4),
                                      v13,
                                      v12,
                                      (DEVICE_POWER_STATE)*(_DWORD *)(v8 + 540));
          }
          KeReleaseMutex((PRKMUTEX)(v8 + 1016), 0);
        }
        else
        {
          v4 = -1073741811;
          if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
            || (v10 = 1, (WPP_GLOBAL_Control->Flags[0] & 1) == 0)
            || WPP_GLOBAL_Control->Level < 4u )
          {
            v10 = 0;
          }
          if ( v10 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_AND_TRACE_SF_qqD(
              WPP_GLOBAL_Control->Logger,
              v10,
              *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
              WPP_GLOBAL_Control->AutoLogContext,
              v16,
              v17,
              v18,
              v19);
          }
        }
      }
      else
      {
        v4 = -1073741811;
        if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          || (v9 = 1, (WPP_GLOBAL_Control->Flags[0] & 1) == 0)
          || WPP_GLOBAL_Control->Level < 4u )
        {
          v9 = 0;
        }
        if ( v9 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_AND_TRACE_SF_qdD(
            WPP_GLOBAL_Control->Logger,
            v9,
            *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
            WPP_GLOBAL_Control->AutoLogContext,
            v16,
            v17,
            v18,
            v19);
        }
      }
    }
    else
    {
      v4 = -1073741811;
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v7 = 1, (WPP_GLOBAL_Control->Flags[0] & 1) == 0)
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v7 = 0;
      }
      if ( v7 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_AND_TRACE_SF_D(
          WPP_GLOBAL_Control->Logger,
          v7,
          *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
          WPP_GLOBAL_Control->AutoLogContext);
      }
    }
  }
  else
  {
    v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v14 || *(ULONG **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_(
        WPP_GLOBAL_Control->Logger,
        v14,
        *(_QWORD *)&WPP_RECORDER_INITIALIZED != (_QWORD)&WPP_RECORDER_INITIALIZED,
        WPP_GLOBAL_Control->AutoLogContext,
        v16,
        1u,
        0xAu,
        (GUID *)&WPP_36ecd4db00a936131fa2a547c127b75e_Traceguids);
    }
  }
  return v4;
}
