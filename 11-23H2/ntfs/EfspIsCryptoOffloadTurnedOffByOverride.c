/*
 * XREFs of EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C02AB56C
 * Callers:
 *     EfsGenerateEncryptionContext @ 0x1C006CAB0 (EfsGenerateEncryptionContext.c)
 *     EfsFileControl @ 0x1C02A3BE0 (EfsFileControl.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C02A758C (EfspPostCreatePrepareAndSendFsctl.c)
 * Callees:
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C002583C (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgKeywordOn @ 0x1C0025CE4 (_tlgKeywordOn.c)
 *     _tlgCreate1Sz_wchar_t @ 0x1C0025E50 (_tlgCreate1Sz_wchar_t.c)
 *     __security_check_cookie @ 0x1C00372A0 (__security_check_cookie.c)
 *     IsNoOffloadRegistryOverrideSet @ 0x1C006F368 (IsNoOffloadRegistryOverrideSet.c)
 */

bool EfspIsCryptoOffloadTurnedOffByOverride()
{
  char v0; // bl
  unsigned __int8 *v1; // rdx
  _BYTE v3[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v4[16]; // [rsp+50h] [rbp-28h] BYREF

  if ( (_BYTE)KdDebuggerEnabled && !(_BYTE)KdDebuggerNotPresent )
  {
    if ( dword_1C00ACCC8 )
      return dword_1C00ACCC8 == 1;
    v0 = IsNoOffloadRegistryOverrideSet((unsigned int)dword_1C00ACCC8);
    if ( v0 )
    {
      dword_1C00ACCC8 = 1;
      if ( (unsigned int)dword_1C00A7228 <= 5 || !tlgKeywordOn((__int64)&dword_1C00A7228, 0x200000000000LL) )
        return v0;
      tlgCreate1Sz_wchar_t((__int64)v4, (const WCHAR *)L"Override flag is set");
      v1 = (unsigned __int8 *)&unk_1C007FF5E;
    }
    else
    {
      dword_1C00ACCC8 = 2;
      if ( (unsigned int)dword_1C00A7228 <= 5 || !tlgKeywordOn((__int64)&dword_1C00A7228, 0x200000000000LL) )
        return v0;
      tlgCreate1Sz_wchar_t((__int64)v4, (const WCHAR *)L"Override flag is not set");
      v1 = (unsigned __int8 *)&dword_1C007FFFF;
    }
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C00A7228, v1, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v3);
    return v0;
  }
  return 0;
}
