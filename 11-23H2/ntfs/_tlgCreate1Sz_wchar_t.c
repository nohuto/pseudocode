/*
 * XREFs of _tlgCreate1Sz_wchar_t @ 0x1C0025E50
 * Callers:
 *     EfspCanOffloadCrypto @ 0x1C006D554 (EfspCanOffloadCrypto.c)
 *     NtfsTelemetryHardLink @ 0x1C015C4B8 (NtfsTelemetryHardLink.c)
 *     NtfsTelemetryCompression @ 0x1C015C76C (NtfsTelemetryCompression.c)
 *     NtfsTelemetryFileLevelTrim @ 0x1C0270FB4 (NtfsTelemetryFileLevelTrim.c)
 *     EfspFileRequiresEncryption @ 0x1C02A5C40 (EfspFileRequiresEncryption.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C02AB56C (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     EEL_DplStateChange_WriteEvent @ 0x1C02B1400 (EEL_DplStateChange_WriteEvent.c)
 *     EEL_LogInternalError @ 0x1C02B14CC (EEL_LogInternalError.c)
 *     EEL_PolicyUpdate_WriteEvent @ 0x1C02B1568 (EEL_PolicyUpdate_WriteEvent.c)
 * Callees:
 *     <none>
 */

void __fastcall tlgCreate1Sz_wchar_t(__int64 a1, const WCHAR *a2)
{
  __int64 v2; // rax
  int v3; // r8d

  if ( a2 )
  {
    v2 = -1LL;
    do
      ++v2;
    while ( a2[v2] );
    v3 = 2 * v2 + 2;
  }
  else
  {
    a2 = &word_1C00761D0;
    v3 = 2;
  }
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = v3;
  *(_DWORD *)(a1 + 12) = 0;
}
