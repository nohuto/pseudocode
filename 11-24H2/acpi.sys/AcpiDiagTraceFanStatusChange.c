/*
 * XREFs of AcpiDiagTraceFanStatusChange
 * Callers:
 *     ACPIFanFSTCallback
 * Callees:
 *     __security_check_cookie
 *     AcpiDiagTraceFanEvent
 */

void __fastcall AcpiDiagTraceFanStatusChange(__int64 a1)
{
  __int64 v1[2]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD v2[5]; // [rsp+30h] [rbp-58h] BYREF
  int v3; // [rsp+58h] [rbp-30h]
  int v4; // [rsp+5Ch] [rbp-2Ch]
  char *v5; // [rsp+60h] [rbp-28h]
  int v6; // [rsp+68h] [rbp-20h]
  int v7; // [rsp+6Ch] [rbp-1Ch]

  LODWORD(v1[0]) = *(_DWORD *)(a1 + 296);
  HIDWORD(v1[0]) = *(_DWORD *)(a1 + 304);
  v2[4] = v1;
  v3 = 4;
  v4 = 0;
  v5 = (char *)v1 + 4;
  v6 = 4;
  v7 = 0;
  AcpiDiagTraceFanEvent(a1, &ACPI_ETW_EVENT_FAN_STATUS_CHANGE, 4u, (__int64)v2, v1[0]);
}
