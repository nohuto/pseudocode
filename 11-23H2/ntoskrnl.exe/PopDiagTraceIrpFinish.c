/*
 * XREFs of PopDiagTraceIrpFinish
 * Callers:
 *     PopDequeueQuerySetIrp
 *     PopRequestCompletion
 * Callees:
 *     __security_check_cookie
 *     EtwEventEnabled
 *     EtwWriteEx
 *     IoFindDeviceThatFailedIrp
 *     PopDiagGetDriverName
 *     PopDiagTraceIrpFinishTelemetry
 *     PopFxAddLogEntry
 */

void __fastcall PopDiagTraceIrpFinish(__int64 a1)
{
  wchar_t *v1; // rbx
  __int64 v2; // r8
  __int64 v3; // rdx
  int v4; // eax
  __int64 DeviceThatFailedIrp; // rax
  __int64 v6; // rax
  __int64 v7; // rcx
  __int64 v8; // rax
  int v9; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v10; // [rsp+48h] [rbp-B8h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-B0h] BYREF
  int *v12; // [rsp+60h] [rbp-A0h]
  __int64 v13; // [rsp+68h] [rbp-98h]
  wchar_t *v14; // [rsp+70h] [rbp-90h]
  int v15; // [rsp+78h] [rbp-88h]
  int v16; // [rsp+7Ch] [rbp-84h]
  wchar_t v17[64]; // [rsp+80h] [rbp-80h] BYREF

  v10 = a1;
  PopDiagTraceIrpFinishTelemetry(a1);
  if ( PopDiagHandleRegistered && EtwEventEnabled(PopDiagHandle, &POP_ETW_EVENT_IRPFINISH) )
  {
    v1 = (wchar_t *)&cchOriginalDestLength;
    v2 = *(_QWORD *)(v10 + 72LL * *(char *)(v10 + 66) + 200);
    v3 = *(int *)(v10 + 48);
    v9 = v3;
    v4 = *(_DWORD *)(v2 + 188);
    if ( (int)v3 >= 0 || v4 )
    {
      if ( v4 == 1 && *(_BYTE *)(v2 + 184) == 2 )
      {
        v6 = *(_QWORD *)(v2 + 24);
        if ( v6 )
        {
          v7 = *(_QWORD *)(*(_QWORD *)(v6 + 312) + 40LL);
        }
        else
        {
          v7 = 0LL;
        }
        PopFxAddLogEntry(v7, 0, 23, v3);
      }
    }
    else
    {
      DeviceThatFailedIrp = IoFindDeviceThatFailedIrp(v10);
      if ( PopDiagGetDriverName(DeviceThatFailedIrp, v17) >= 0 )
      {
        v1 = v17;
      }
    }
    *(_QWORD *)&UserData.Size = 8LL;
    UserData.Ptr = (ULONGLONG)&v10;
    v12 = &v9;
    v8 = -1LL;
    v13 = 4LL;
    v14 = v1;
    do
    {
      ++v8;
    }
    while ( v1[v8] );
    v15 = 2 * v8 + 2;
    v16 = 0;
    EtwWriteEx(PopDiagHandle, &POP_ETW_EVENT_IRPFINISH, 0LL, 0, 0LL, 0LL, 3u, &UserData);
  }
}
