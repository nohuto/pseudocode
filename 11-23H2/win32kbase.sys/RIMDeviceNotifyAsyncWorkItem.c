/*
 * XREFs of RIMDeviceNotifyAsyncWorkItem
 * Callers:
 *     RIMDoAsyncPnpWorkItem
 * Callees:
 *     RimDeviceTypeToRimInputType
 *     RIMDoOnPnpNotification
 *     RIMGetPnpActionBitsFromGuid
 *     WPP_RECORDER_AND_TRACE_SF_d
 *     WPP_RECORDER_AND_TRACE_SF_Sd
 */

__int64 __fastcall RIMDeviceNotifyAsyncWorkItem(__int64 a1)
{
  __int64 v2; // rbp
  __int64 v3; // rbx
  unsigned int v4; // esi
  bool v5; // r11
  __int64 v6; // r10
  char v7; // r8
  char v8; // r11
  __int64 v9; // r8
  char v10; // dl
  __int64 v12; // [rsp+20h] [rbp-58h]
  __int64 v13; // [rsp+28h] [rbp-50h]
  __int64 v14; // [rsp+38h] [rbp-40h]
  __int64 v15; // [rsp+40h] [rbp-38h]
  int v16; // [rsp+80h] [rbp+8h] BYREF
  int v17; // [rsp+88h] [rbp+10h] BYREF
  int v18; // [rsp+90h] [rbp+18h] BYREF

  v2 = *(_QWORD *)(a1 + 24);
  v3 = (*(_QWORD *)(a1 + 56) + 72LL) & -(__int64)(*(_QWORD *)(a1 + 56) != 0LL);
  v4 = 0;
  v5 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
    && WPP_GLOBAL_Control->Level >= 4u;
  if ( v5 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    RimDeviceTypeToRimInputType(v3, *(unsigned __int8 *)(v3 + 48));
    WPP_RECORDER_AND_TRACE_SF_Sd(
      *(_QWORD *)(v6 + 24),
      v8,
      v7,
      gRimLog,
      v12,
      v13,
      0x1Cu,
      v14,
      *(const wchar_t **)(v3 + 216));
  }
  v18 = 0;
  v16 = 0;
  v17 = 0;
  RIMGetPnpActionBitsFromGuid(v2, v3, a1 + 80, &v18, &v16, &v17);
  if ( v18 || v16 || v17 )
  {
    v9 = (v17 != 0 ? 8 : 0) | (v16 != 0 ? 4 : 0) | (v18 != 0 ? 2 : 0) | *(_DWORD *)(v3 + 184) & 0xFFFFFFF0;
    *(_DWORD *)(v3 + 184) = v9;
    v4 = RIMDoOnPnpNotification(v2, v3, v9);
  }
  v10 = WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
     && (WPP_GLOBAL_Control->Flags[0] & 1) != 0
     && WPP_GLOBAL_Control->Level >= 4u;
  if ( v10 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v15) = v4;
    WPP_RECORDER_AND_TRACE_SF_d(
      WPP_GLOBAL_Control->Logger,
      v10,
      WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
      gRimLog,
      4u,
      1u,
      0x1Du,
      (GUID *)&WPP_9c6b916090ed33d376f6c4650ea2e314_Traceguids,
      v15);
  }
  return v4;
}
