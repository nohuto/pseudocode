/*
 * XREFs of RIMGetPnpActionBitsFromGuid
 * Callers:
 *     RIMDeviceNotifyAsyncWorkItem
 * Callees:
 *     WPP_RECORDER_AND_TRACE_SF_LLLD
 *     WPP_RECORDER_AND_TRACE_SF_qq
 */

int __fastcall RIMGetPnpActionBitsFromGuid(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, _DWORD *a5, _DWORD *a6)
{
  __int64 v7; // rax
  char v9; // dl
  _DWORD *v10; // rax
  __int64 v11; // rax
  char v12; // dl
  __int64 v13; // rax
  char v14; // dl
  char v15; // bl
  int v17; // [rsp+20h] [rbp-48h]
  int v18; // [rsp+28h] [rbp-40h]
  int v19; // [rsp+30h] [rbp-38h]
  int v20; // [rsp+38h] [rbp-30h]

  v7 = *(_QWORD *)a3 - *(_QWORD *)&GUID_TARGET_DEVICE_QUERY_REMOVE.Data1;
  if ( *(_QWORD *)a3 == *(_QWORD *)&GUID_TARGET_DEVICE_QUERY_REMOVE.Data1 )
  {
    v7 = *(_QWORD *)(a3 + 8) - *(_QWORD *)GUID_TARGET_DEVICE_QUERY_REMOVE.Data4;
  }
  if ( !v7 )
  {
    v9 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
      && WPP_GLOBAL_Control->Level >= 4u;
    v10 = &WPP_RECORDER_INITIALIZED;
    if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v10) = WPP_RECORDER_AND_TRACE_SF_qq(
                       WPP_GLOBAL_Control->Logger,
                       v9,
                       WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                       gRimLog,
                       4u,
                       1u,
                       0xAu,
                       (GUID *)&WPP_772c79a03a0531bfc5b802d15a9024f9_Traceguids,
                       a1,
                       a2);
    }
    *a4 = 1;
    return (int)v10;
  }
  v11 = *(_QWORD *)a3 - *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_CANCELLED.Data1;
  if ( *(_QWORD *)a3 == *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_CANCELLED.Data1 )
  {
    v11 = *(_QWORD *)(a3 + 8) - *(_QWORD *)GUID_TARGET_DEVICE_REMOVE_CANCELLED.Data4;
  }
  if ( !v11 )
  {
    v12 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v12 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v12,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        4u,
        1u,
        0xBu,
        (GUID *)&WPP_772c79a03a0531bfc5b802d15a9024f9_Traceguids,
        a1,
        a2);
    }
    v10 = a5;
LABEL_37:
    *v10 = 1;
    return (int)v10;
  }
  v13 = *(_QWORD *)a3 - *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data1;
  if ( *(_QWORD *)a3 == *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data1 )
  {
    v13 = *(_QWORD *)(a3 + 8) - *(_QWORD *)GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data4;
  }
  if ( !v13 )
  {
    v14 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
       && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
       && WPP_GLOBAL_Control->Level >= 4u;
    if ( v14 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_AND_TRACE_SF_qq(
        WPP_GLOBAL_Control->Logger,
        v14,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        gRimLog,
        4u,
        1u,
        0xCu,
        (GUID *)&WPP_772c79a03a0531bfc5b802d15a9024f9_Traceguids,
        a1,
        a2);
    }
    v10 = a6;
    goto LABEL_37;
  }
  if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    || (v15 = 1, (WPP_GLOBAL_Control->Flags[0] & 1) == 0)
    || WPP_GLOBAL_Control->Level < 3u )
  {
    v15 = 0;
  }
  v10 = &WPP_RECORDER_INITIALIZED;
  if ( v15 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v10) = WPP_RECORDER_AND_TRACE_SF_LLLD(
                     WPP_GLOBAL_Control->Logger,
                     v15,
                     WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
                     *(unsigned __int16 *)(a3 + 6),
                     v17,
                     v18,
                     v19,
                     v20);
  }
  return (int)v10;
}
