/*
 * XREFs of AcpiDiagTraceFanEvent
 * Callers:
 *     AcpiDiagTraceFanPowerStateChange
 *     AcpiDiagTraceFanRundown
 *     AcpiDiagTraceFanStatusChange
 * Callees:
 *     ACPIAmliBuildObjectPathnameUnicode
 */

void __fastcall AcpiDiagTraceFanEvent(__int64 a1, const EVENT_DESCRIPTOR *a2, ULONG a3, __int64 a4)
{
  unsigned __int16 Length; // ax
  __int16 v9; // [rsp+30h] [rbp-28h] BYREF
  UNICODE_STRING v10[2]; // [rsp+38h] [rbp-20h] BYREF

  v10[0] = 0LL;
  v9 = 0;
  RtlInitUnicodeString(v10, 0LL);
  if ( AcpiDiagHandle
    && EtwEventEnabled(AcpiDiagHandle, a2)
    && (int)ACPIAmliBuildObjectPathnameUnicode(*(__int64 **)(a1 + 760), (__int64)v10, 1) >= 0 )
  {
    Length = v10[0].Length;
    *(_QWORD *)(a4 + 8) = 2LL;
    *(_QWORD *)a4 = &v9;
    v9 = Length >> 1;
    *(_QWORD *)(a4 + 16) = v10[0].Buffer;
    *(_DWORD *)(a4 + 24) = 2 * (Length >> 1);
    *(_DWORD *)(a4 + 28) = 0;
    EtwWrite(AcpiDiagHandle, a2, 0LL, a3, (PEVENT_DATA_DESCRIPTOR)a4);
  }
  if ( v10[0].Buffer )
  {
    ExFreePoolWithTag(v10[0].Buffer, 0);
  }
}
