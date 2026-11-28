/*
 * XREFs of EfspIsCryptoOffloadTurnedOffByOverride @ 0x1C029DFF8
 * Callers:
 *     EfsGenerateEncryptionContext @ 0x1C0069780 (EfsGenerateEncryptionContext.c)
 *     EfsFileControl @ 0x1C0296690 (EfsFileControl.c)
 *     EfspPostCreatePrepareAndSendFsctl @ 0x1C0299DE8 (EfspPostCreatePrepareAndSendFsctl.c)
 * Callees:
 *     _tlgKeywordOn @ 0x1C000D8F0 (_tlgKeywordOn.c)
 *     _tlgWriteTransfer_EtwWriteTransfer @ 0x1C000D920 (_tlgWriteTransfer_EtwWriteTransfer.c)
 *     _tlgCreate1Sz_wchar_t @ 0x1C002AC48 (_tlgCreate1Sz_wchar_t.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     IsNoOffloadRegistryOverrideSet @ 0x1C006C2E0 (IsNoOffloadRegistryOverrideSet.c)
 */

bool EfspIsCryptoOffloadTurnedOffByOverride()
{
  char v0; // bl
  unsigned __int8 *v1; // rdx
  _BYTE v3[32]; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v4[16]; // [rsp+50h] [rbp-28h] BYREF

  if ( (_BYTE)KdDebuggerEnabled && !(_BYTE)KdDebuggerNotPresent )
  {
    if ( dword_1C00A8C88 )
      return dword_1C00A8C88 == 1;
    v0 = IsNoOffloadRegistryOverrideSet((unsigned int)dword_1C00A8C88);
    if ( v0 )
    {
      dword_1C00A8C88 = 1;
      if ( (unsigned int)dword_1C00A3200 <= 5 || !tlgKeywordOn((__int64)&dword_1C00A3200, 0x200000000000LL) )
        return v0;
      tlgCreate1Sz_wchar_t((__int64)v4, (const WCHAR *)L"Override flag is set");
      v1 = (unsigned __int8 *)&unk_1C007D1DD;
    }
    else
    {
      dword_1C00A8C88 = 2;
      if ( (unsigned int)dword_1C00A3200 <= 5 || !tlgKeywordOn((__int64)&dword_1C00A3200, 0x200000000000LL) )
        return v0;
      tlgCreate1Sz_wchar_t((__int64)v4, (const WCHAR *)L"Override flag is not set");
      v1 = (unsigned __int8 *)&dword_1C007D210;
    }
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C00A3200, v1, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v3);
    return v0;
  }
  return 0;
}
