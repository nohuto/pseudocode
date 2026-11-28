/*
 * XREFs of _tlgCreate1Sz_wchar_t @ 0x1C002AC48
 * Callers:
 *     EfspCanOffloadCrypto @ 0x1C006A364 (EfspCanOffloadCrypto.c)
 *     NtfsTelemetryFileLevelTrim @ 0x1C00CA334 (NtfsTelemetryFileLevelTrim.c)
 *     NtfsTelemetryHardLink @ 0x1C0109DD4 (NtfsTelemetryHardLink.c)
 *     NtfsTelemetryCompression @ 0x1C010DC30 (NtfsTelemetryCompression.c)
 *     EfspFileRequiresEncryption @ 0x1C02985F8 (EfspFileRequiresEncryption.c)
 *     EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C029DFF8 (EfspIsCryptoOffloadTurnedOffByOverride.c)
 *     EEL_DplStateChange_WriteEvent @ 0x1C02A2F24 (EEL_DplStateChange_WriteEvent.c)
 *     EEL_LogInternalError @ 0x1C02A2FF0 (EEL_LogInternalError.c)
 *     EEL_PolicyUpdate_WriteEvent @ 0x1C02A308C (EEL_PolicyUpdate_WriteEvent.c)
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
    a2 = &word_1C0073888;
    v3 = 2;
  }
  *(_QWORD *)a1 = a2;
  *(_DWORD *)(a1 + 8) = v3;
  *(_DWORD *)(a1 + 12) = 0;
}
