/*
 * XREFs of EtwpCoverageValidateCP
 * Callers:
 *     EtwpCoverageCheckCP
 *     EtwpCoverageRecord
 *     EtwpCoverageRecordAtHighIrql
 *     EtwpCoverageResetCP
 *     EtwTelemetryCoverageReport
 * Callees:
 *     TelemetryCoverageStringHashInternal
 *     TelemetryCoverageValidateName
 */

__int64 __fastcall EtwpCoverageValidateCP(_BYTE **a1, _DWORD *a2)
{
  _BYTE *v2; // rdi
  int v4; // eax
  __int64 v5; // r11
  int v7; // [rsp+30h] [rbp+8h] BYREF

  v2 = *a1;
  v7 = 0;
  v4 = TelemetryCoverageStringHashInternal(v2, &v7);
  if ( v4 == *(_DWORD *)(v5 + 8) && TelemetryCoverageValidateName(v2) )
  {
    *a2 = v7;
    return 1LL;
  }
  else
  {
    *(_DWORD *)(v5 + 12) = -1;
    return 0LL;
  }
}
