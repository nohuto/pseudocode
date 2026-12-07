/*
 * XREFs of AcpiDiagTraceFanRundown
 * Callers:
 *     AcpiDiagTraceControlCallback
 * Callees:
 *     __security_check_cookie
 *     AcpiDiagTraceFanEvent
 */

void __fastcall AcpiDiagTraceFanRundown(__int64 a1)
{
  bool v1; // zf
  BOOL v2; // eax
  __int64 v3; // [rsp+20h] [rbp-29h] BYREF
  int v4; // [rsp+28h] [rbp-21h] BYREF
  int v5; // [rsp+2Ch] [rbp-1Dh] BYREF
  _BYTE v6[32]; // [rsp+30h] [rbp-19h] BYREF
  char *v7; // [rsp+50h] [rbp+7h]
  __int64 v8; // [rsp+58h] [rbp+Fh]
  __int64 *v9; // [rsp+60h] [rbp+17h]
  __int64 v10; // [rsp+68h] [rbp+1Fh]
  int *v11; // [rsp+70h] [rbp+27h]
  __int64 v12; // [rsp+78h] [rbp+2Fh]
  int *v13; // [rsp+80h] [rbp+37h]
  __int64 v14; // [rsp+88h] [rbp+3Fh]

  v4 = *(_DWORD *)(a1 + 296);
  v1 = *(_QWORD *)(a1 + 248) == 0LL;
  v5 = *(_DWORD *)(a1 + 304);
  v2 = !v1;
  v8 = 4LL;
  v1 = *(_DWORD *)(a1 + 384) == 1;
  HIDWORD(v3) = v2;
  LOBYTE(v2) = v1;
  v10 = 2LL;
  LOWORD(v3) = v2;
  v12 = 4LL;
  v7 = (char *)&v3 + 4;
  v9 = &v3;
  v11 = &v4;
  v13 = &v5;
  v14 = 4LL;
  AcpiDiagTraceFanEvent(a1, &ACPI_ETW_EVENT_FAN_RUNDOWN, 6u, (__int64)v6, v3);
}
