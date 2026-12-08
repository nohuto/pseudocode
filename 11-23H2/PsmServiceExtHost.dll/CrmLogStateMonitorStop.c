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
  unsigned int v1; // r9d
  int IsTelemetryState; // eax
  __int64 v3; // r8
  int v4; // r9d
  __int64 v5; // r10
  unsigned __int16 v6; // r11
  __int64 v7; // r10
  __int64 v8; // rdx
  unsigned __int8 *v9; // rdx
  __int64 v10; // rdx
  ULONG v12; // [rsp+20h] [rbp-E0h]
  int v13; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h] BYREF
  _EVENT_DATA_DESCRIPTOR v17; // [rsp+50h] [rbp-B0h] BYREF
  UUID *v18; // [rsp+70h] [rbp-90h]
  __int64 v19; // [rsp+78h] [rbp-88h]
  int *v20; // [rsp+80h] [rbp-80h]
  __int64 v21; // [rsp+88h] [rbp-78h]
  _DWORD *v22; // [rsp+90h] [rbp-70h]
  __int64 v23; // [rsp+98h] [rbp-68h]
  __int64 v24; // [rsp+A0h] [rbp-60h]
  _DWORD v25[2]; // [rsp+A8h] [rbp-58h] BYREF
  __int64 *v26; // [rsp+B0h] [rbp-50h]
  __int64 v27; // [rsp+B8h] [rbp-48h]
  _DWORD *v28; // [rsp+C0h] [rbp-40h]
  __int64 v29; // [rsp+C8h] [rbp-38h]
  __int64 v30; // [rsp+D0h] [rbp-30h]
  _DWORD v31[2]; // [rsp+D8h] [rbp-28h] BYREF
  __int64 *v32; // [rsp+E0h] [rbp-20h]
  __int64 v33; // [rsp+E8h] [rbp-18h]
  __int64 *v34; // [rsp+F0h] [rbp-10h]
  __int64 v35; // [rsp+F8h] [rbp-8h]

  CrmStateMonitorStateSizeGet(*a1);
  IsTelemetryState = CrmLogStateMonitorIsTelemetryState(v1);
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
    v10 = *(_QWORD *)(v5 + 40);
    v18 = &Uuid;
    v20 = &v13;
    v22 = v25;
    v15 = *(_QWORD *)(v5 + 48);
    v26 = &v15;
    v28 = v31;
    v32 = &v14;
    v24 = v10;
    v30 = v10;
    v9 = (unsigned __int8 *)&dword_1800BF170;
    v12 = 10;
    v27 = v3;
    v33 = v3;
LABEL_9:
    v25[0] = v6;
    v31[0] = v6;
    v13 = v4;
    v23 = 2LL;
    v21 = 4LL;
    v19 = 16LL;
    v25[1] = 0;
    v29 = 2LL;
    v31[1] = 0;
    v14 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    LOBYTE(IsTelemetryState) = tlgWriteTransfer_EventWriteTransfer((__int64)&dword_1800DB250, v9, 0LL, 0LL, v12, &v17);
    return IsTelemetryState;
  }
  if ( (unsigned int)dword_1800DB250 > 5 )
  {
    LOBYTE(IsTelemetryState) = tlgKeywordOn((__int64)&dword_1800DB250, 0x400000000008LL);
    if ( (_BYTE)IsTelemetryState )
    {
      v8 = *(_QWORD *)(v7 + 40);
      v18 = &Uuid;
      v20 = &v13;
      v22 = v25;
      v16 = *(_QWORD *)(v7 + 48);
      v26 = &v16;
      v28 = v31;
      v32 = &v14;
      v34 = &v15;
      v24 = v8;
      v30 = v8;
      v9 = (unsigned __int8 *)&unk_1800BEF78;
      v12 = 11;
      v27 = 8LL;
      v33 = 8LL;
      v15 = 0x2000000LL;
      v35 = 8LL;
      goto LABEL_9;
    }
  }
  return IsTelemetryState;
}
