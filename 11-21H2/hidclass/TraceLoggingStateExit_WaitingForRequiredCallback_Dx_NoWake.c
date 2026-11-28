/*
 * XREFs of TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake @ 0x1C0013BEC
 * Callers:
 *     HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState @ 0x1C0003050 (HIDSM_ExecuteEntryFunctionsAndPushPopStateMachinesForCurrentState.c)
 *     HIDSM_FindAndSetTargetState @ 0x1C000352C (HIDSM_FindAndSetTargetState.c)
 *     HIDSM_AddEvent @ 0x1C000B3E0 (HIDSM_AddEvent.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C0001008 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C0001034 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x1C000F8D0 (__security_check_cookie.c)
 */

void TraceLoggingStateExit_WaitingForRequiredCallback_Dx_NoWake()
{
  __int64 v0; // r8
  __int64 v1; // r9
  __int16 v2; // ax
  __int16 v3; // ax
  __int64 v4; // rdx
  char v5; // [rsp+30h] [rbp-49h] BYREF
  __int16 v6; // [rsp+34h] [rbp-45h] BYREF
  __int16 v7; // [rsp+38h] [rbp-41h] BYREF
  int v8; // [rsp+3Ch] [rbp-3Dh] BYREF
  __int64 v9; // [rsp+40h] [rbp-39h] BYREF
  _EVENT_DATA_DESCRIPTOR v10; // [rsp+50h] [rbp-29h] BYREF
  __int16 *v11; // [rsp+70h] [rbp-9h]
  __int64 v12; // [rsp+78h] [rbp-1h]
  __int16 *v13; // [rsp+80h] [rbp+7h]
  __int64 v14; // [rsp+88h] [rbp+Fh]
  char *v15; // [rsp+90h] [rbp+17h]
  __int64 v16; // [rsp+98h] [rbp+1Fh]
  int *v17; // [rsp+A0h] [rbp+27h]
  __int64 v18; // [rsp+A8h] [rbp+2Fh]
  __int64 *v19; // [rsp+B0h] [rbp+37h]
  __int64 v20; // [rsp+B8h] [rbp+3Fh]

  if ( (unsigned int)dword_1C002A058 > 5 && tlgKeywordOn((__int64)&dword_1C002A058, 0x400000000000LL) )
  {
    if ( v1 )
      v2 = *(_WORD *)(v1 + 108);
    else
      v2 = 0;
    v6 = v2;
    v11 = &v6;
    v12 = 2LL;
    if ( v1 )
      v3 = *(_WORD *)(v1 + 110);
    else
      v3 = 0;
    v4 = *(_QWORD *)(v1 + 2176) - *(_QWORD *)(v1 + 2168);
    v7 = v3;
    v13 = &v7;
    v5 = *(_BYTE *)(v1 + 2164);
    v15 = &v5;
    v8 = *(_DWORD *)(v1 + 1808);
    v17 = &v8;
    v19 = &v9;
    v9 = v4;
    v14 = 2LL;
    v16 = 1LL;
    v18 = 4LL;
    v20 = 8LL;
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C002A058, (unsigned __int8 *)dword_1C0026C32, v0, v1, 7u, &v10);
  }
}
