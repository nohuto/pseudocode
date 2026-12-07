/*
 * XREFs of CrmLogStateMonitorStop
 * Callers:
 *     CrmStateMonitorCleanup
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CrmLogStateMonitorIsTelemetryState
 *     CrmStateMonitorStateSizeGet
 */

char __fastcall CrmLogStateMonitorStop(int *a1)
{
  __int64 v1; // r9
  __int64 v2; // rdx
  __int64 v3; // r8
  int IsTelemetryState; // eax
  __int64 v5; // r8
  int v6; // r9d
  __int64 v7; // r10
  unsigned __int16 v8; // r11
  __int64 v9; // r10
  __int64 v10; // rdx
  unsigned __int8 *v11; // rdx
  __int64 v12; // rdx
  ULONG v14; // [rsp+20h] [rbp-E0h]
  int v15; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+48h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR v19; // [rsp+50h] [rbp-B0h] BYREF
  UUID *v20; // [rsp+70h] [rbp-90h]
  __int64 v21; // [rsp+78h] [rbp-88h]
  int *v22; // [rsp+80h] [rbp-80h]
  __int64 v23; // [rsp+88h] [rbp-78h]
  _DWORD *v24; // [rsp+90h] [rbp-70h]
  __int64 v25; // [rsp+98h] [rbp-68h]
  __int64 v26; // [rsp+A0h] [rbp-60h]
  _DWORD v27[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 *v28; // [rsp+B0h] [rbp-50h]
  __int64 v29; // [rsp+B8h] [rbp-48h]
  _DWORD *v30; // [rsp+C0h] [rbp-40h]
  __int64 v31; // [rsp+C8h] [rbp-38h]
  __int64 v32; // [rsp+D0h] [rbp-30h]
  _DWORD v33[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 *v34; // [rsp+E0h] [rbp-20h]
  __int64 v35; // [rsp+E8h] [rbp-18h]
  __int64 *v36; // [rsp+F0h] [rbp-10h]
  __int64 v37; // [rsp+F8h] [rbp-8h]

  CrmStateMonitorStateSizeGet(*a1);
  IsTelemetryState = CrmLogStateMonitorIsTelemetryState((unsigned int)v1, v2, v3, v1);
  if ( !IsTelemetryState )
  {
    if ( (unsigned int)dword_1800DB250 <= 5 )
    {
      return IsTelemetryState;
    }
    LOBYTE(IsTelemetryState) = tlgKeywordOn((__int64)&dword_1800DB250, 8LL);
    if ( !(_BYTE)IsTelemetryState )
    {
      return IsTelemetryState;
    }
    v12 = *(_QWORD *)(v7 + 40);
    v20 = &Uuid;
    v22 = &v15;
    v24 = v27;
    v17 = *(_QWORD *)(v7 + 48);
    v28 = &v17;
    v30 = v33;
    v34 = &v16;
    v26 = v12;
    v32 = v12;
    v11 = (unsigned __int8 *)&dword_1800BF170;
    v14 = 10;
    v29 = v5;
    v35 = v5;
LABEL_9:
    v27[0] = v8;
    v33[0] = v8;
    v15 = v6;
    v25 = 2LL;
    v23 = 4LL;
    v21 = 16LL;
    v27[1] = 0;
    v31 = 2LL;
    v33[1] = 0;
    v16 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    LOBYTE(IsTelemetryState) = tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1800DB250, v11, 0LL, 0LL, v14, &v19);
    return IsTelemetryState;
  }
  if ( (unsigned int)dword_1800DB250 > 5 )
  {
    LOBYTE(IsTelemetryState) = tlgKeywordOn((__int64)&dword_1800DB250, 0x400000000008LL);
    if ( (_BYTE)IsTelemetryState )
    {
      v10 = *(_QWORD *)(v9 + 40);
      v20 = &Uuid;
      v22 = &v15;
      v24 = v27;
      v18 = *(_QWORD *)(v9 + 48);
      v28 = &v18;
      v30 = v33;
      v34 = &v16;
      v36 = &v17;
      v26 = v10;
      v32 = v10;
      v11 = (unsigned __int8 *)&unk_1800BEF78;
      v14 = 11;
      v29 = 8LL;
      v35 = 8LL;
      v17 = 0x2000000LL;
      v37 = 8LL;
      goto LABEL_9;
    }
  }
  return IsTelemetryState;
}
