/*
 * XREFs of PopPowerAggregatorDiagTraceHandleIntent
 * Callers:
 *     PopPowerAggregatorRecordIntent
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     PopPowerAggregatorDiagTraceEvent
 */

void __fastcall PopPowerAggregatorDiagTraceHandleIntent(int a1, int a2, int a3, _DWORD *a4, _DWORD *a5, int a6)
{
  _DWORD *v6; // rbx
  int v8; // r9d
  int v9; // r10d
  int v10; // r11d
  int v11; // [rsp+30h] [rbp-D0h] BYREF
  int v12; // [rsp+34h] [rbp-CCh] BYREF
  int v13; // [rsp+38h] [rbp-C8h] BYREF
  int v14; // [rsp+3Ch] [rbp-C4h] BYREF
  int v15; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v17; // [rsp+50h] [rbp-B0h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-A0h] BYREF
  int *v19; // [rsp+70h] [rbp-90h]
  __int64 v20; // [rsp+78h] [rbp-88h]
  int *v21; // [rsp+80h] [rbp-80h]
  __int64 v22; // [rsp+88h] [rbp-78h]
  int *v23; // [rsp+90h] [rbp-70h]
  __int64 v24; // [rsp+98h] [rbp-68h]
  _DWORD *v25; // [rsp+A0h] [rbp-60h]
  __int64 v26; // [rsp+A8h] [rbp-58h]
  __int64 v27; // [rsp+B0h] [rbp-50h]
  __int64 v28; // [rsp+B8h] [rbp-48h]
  __int64 *v29; // [rsp+C0h] [rbp-40h]
  __int64 v30; // [rsp+C8h] [rbp-38h]
  _BYTE v31[32]; // [rsp+D0h] [rbp-30h] BYREF
  int *v32; // [rsp+F0h] [rbp-10h]
  __int64 v33; // [rsp+F8h] [rbp-8h]
  int *v34; // [rsp+100h] [rbp+0h]
  __int64 v35; // [rsp+108h] [rbp+8h]
  int *v36; // [rsp+110h] [rbp+10h]
  __int64 v37; // [rsp+118h] [rbp+18h]
  int *v38; // [rsp+120h] [rbp+20h]
  __int64 v39; // [rsp+128h] [rbp+28h]
  int *v40; // [rsp+130h] [rbp+30h]
  __int64 v41; // [rsp+138h] [rbp+38h]
  __int64 *v42; // [rsp+140h] [rbp+40h]
  __int64 v43; // [rsp+148h] [rbp+48h]
  int v44; // [rsp+190h] [rbp+90h] BYREF
  int v45; // [rsp+198h] [rbp+98h] BYREF
  int v46; // [rsp+1A0h] [rbp+A0h] BYREF

  v46 = a3;
  v45 = a2;
  v44 = a1;
  v6 = a5;
  UserData.Ptr = (ULONGLONG)&v44;
  *(_QWORD *)&UserData.Size = 4LL;
  v19 = &v45;
  v20 = 4LL;
  v21 = &v46;
  v22 = 4LL;
  v23 = &a6;
  v24 = 4LL;
  v29 = &v16;
  v25 = a4;
  v26 = 4LL;
  v27 = (__int64)a5;
  v28 = 4LL;
  v16 = 0LL;
  v30 = 8LL;
  PopPowerAggregatorDiagTraceEvent(&POP_ETW_EVENT_POWER_AGGREGATOR_HANDLE_INTENT, 7u, &UserData);
  if ( *a4 != *v6 && a6 >= 0 && (unsigned int)dword_140C03950 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_140C03950, 0x400000000000LL) )
    {
      v11 = v44;
      v13 = v8;
      v32 = &v11;
      v12 = v46;
      v34 = &v12;
      v36 = &v13;
      v38 = &v14;
      v40 = &v15;
      v42 = &v17;
      v33 = 4LL;
      v35 = 4LL;
      v37 = 4LL;
      v14 = v9;
      v39 = 4LL;
      v15 = v10;
      v41 = 4LL;
      v17 = 0x1000000LL;
      v43 = 8LL;
      tlgWriteTransfer_EtwWriteTransfer(&dword_140C03950, word_140032B62, 0LL, 0LL, 8, v31);
    }
  }
}
