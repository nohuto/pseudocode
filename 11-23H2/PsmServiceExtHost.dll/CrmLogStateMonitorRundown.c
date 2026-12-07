/*
 * XREFs of CrmLogStateMonitorRundown
 * Callers:
 *     CrmGlobalsRundown
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EventWriteTransfer
 *     CrmLogStateMonitorIsTelemetryState
 *     CrmStateMonitorLogDataGet
 *     CrmStateMonitorStateSizeGet
 */

char __fastcall CrmLogStateMonitorRundown(__int64 a1)
{
  unsigned int v2; // eax
  __int64 v3; // r8
  __int64 v4; // rdx
  int IsTelemetryState; // eax
  int v6; // r8d
  unsigned __int16 v7; // r9
  unsigned __int8 *v8; // rdx
  __int64 v9; // rdx
  ULONG v11; // [rsp+20h] [rbp-E0h]
  int v12; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v13; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v14; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v15; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v16[40]; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v17[40]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v18; // [rsp+A0h] [rbp-60h]
  __int64 v19; // [rsp+A8h] [rbp-58h]
  _EVENT_DATA_DESCRIPTOR v20; // [rsp+C0h] [rbp-40h] BYREF
  UUID *v21; // [rsp+E0h] [rbp-20h]
  __int64 v22; // [rsp+E8h] [rbp-18h]
  int *v23; // [rsp+F0h] [rbp-10h]
  __int64 v24; // [rsp+F8h] [rbp-8h]
  _DWORD *v25; // [rsp+100h] [rbp+0h]
  __int64 v26; // [rsp+108h] [rbp+8h]
  _BYTE *v27; // [rsp+110h] [rbp+10h]
  _DWORD v28[2]; // [rsp+118h] [rbp+18h] BYREF
  __int64 *v29; // [rsp+120h] [rbp+20h]
  __int64 v30; // [rsp+128h] [rbp+28h]
  _DWORD *v31; // [rsp+130h] [rbp+30h]
  __int64 v32; // [rsp+138h] [rbp+38h]
  _BYTE *v33; // [rsp+140h] [rbp+40h]
  _DWORD v34[2]; // [rsp+148h] [rbp+48h] BYREF
  __int64 *v35; // [rsp+150h] [rbp+50h]
  __int64 v36; // [rsp+158h] [rbp+58h]
  __int64 *v37; // [rsp+160h] [rbp+60h]
  __int64 v38; // [rsp+168h] [rbp+68h]

  RtlAcquireSRWLockExclusive((PRTL_SRWLOCK)(a1 + 8));
  *(_DWORD *)(a1 + 16) = GetCurrentThreadId();
  CrmStateMonitorLogDataGet(a1, (__int64)v16, 0LL);
  *(_DWORD *)(a1 + 16) = 0;
  RtlReleaseSRWLockExclusive((PRTL_SRWLOCK)(a1 + 8));
  v2 = CrmStateMonitorStateSizeGet(*(_DWORD *)a1);
  IsTelemetryState = CrmLogStateMonitorIsTelemetryState((unsigned int)v3, v4, v3, v2);
  if ( IsTelemetryState )
  {
    if ( (unsigned int)dword_1800DB250 > 5 )
    {
      LOBYTE(IsTelemetryState) = tlgKeywordOn((__int64)&dword_1800DB250, 0x400000000008LL);
      if ( (_BYTE)IsTelemetryState )
      {
        v30 = 8LL;
        v21 = &Uuid;
        v8 = (unsigned __int8 *)&dword_1800BEFF0;
        v36 = 8LL;
        v23 = &v12;
        v25 = v28;
        v27 = v17;
        v15 = v19;
        v29 = &v15;
        v31 = v34;
        v33 = v16;
        v13 = v18;
        v35 = &v13;
        v37 = &v14;
        v11 = 11;
        v14 = 0x2000000LL;
        v38 = 8LL;
LABEL_5:
        v28[0] = v7;
        v34[0] = v7;
        v12 = v6;
        v22 = 16LL;
        v26 = 2LL;
        v24 = 4LL;
        v28[1] = 0;
        v32 = 2LL;
        v34[1] = 0;
        LOBYTE(IsTelemetryState) = tlgWriteTransfer_EventWriteTransfer(
                                     (__int64)&dword_1800DB250,
                                     v8,
                                     0LL,
                                     0LL,
                                     v11,
                                     &v20);
      }
    }
  }
  else if ( (unsigned int)dword_1800DB250 > 5 )
  {
    LOBYTE(IsTelemetryState) = tlgKeywordOn((__int64)&dword_1800DB250, 8LL);
    if ( (_BYTE)IsTelemetryState )
    {
      v30 = v9;
      v21 = &Uuid;
      v23 = &v12;
      v25 = v28;
      v27 = v17;
      v14 = v19;
      v29 = &v14;
      v31 = v34;
      v33 = v16;
      v13 = v18;
      v35 = &v13;
      v36 = v9;
      v8 = (unsigned __int8 *)&unk_1800BF100;
      v11 = 10;
      goto LABEL_5;
    }
  }
  return IsTelemetryState;
}
