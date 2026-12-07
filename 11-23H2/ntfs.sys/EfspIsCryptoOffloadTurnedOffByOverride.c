/*
 * XREFs of EfspIsCryptoOffloadTurnedOffByOverride
 * Callers:
 *     EfsFileControl
 *     EfsGenerateEncryptionContext
 *     EfspPostCreatePrepareAndSendFsctl
 * Callees:
 *     __security_check_cookie
 *     _tlgCreate1Sz_wchar_t
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     IsNoOffloadRegistryOverrideSet
 */

bool EfspIsCryptoOffloadTurnedOffByOverride()
{
  bool v0; // bl
  unsigned __int8 *v1; // rdx
  _EVENT_DATA_DESCRIPTOR v3; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v4[16]; // [rsp+50h] [rbp-28h] BYREF

  if ( (_BYTE)KdDebuggerEnabled && !(_BYTE)KdDebuggerNotPresent )
  {
    if ( dword_1C00ACCC8 )
    {
      return dword_1C00ACCC8 == 1;
    }
    v0 = IsNoOffloadRegistryOverrideSet((unsigned int)dword_1C00ACCC8);
    if ( v0 )
    {
      dword_1C00ACCC8 = 1;
      if ( (unsigned int)dword_1C00A7228 <= 5 || !tlgKeywordOn((__int64)&dword_1C00A7228, 0x200000000000LL) )
      {
        return v0;
      }
      tlgCreate1Sz_wchar_t((__int64)v4, L"Override flag is set");
      v1 = (unsigned __int8 *)&unk_1C007FF5E;
    }
    else
    {
      dword_1C00ACCC8 = 2;
      if ( (unsigned int)dword_1C00A7228 <= 5 || !tlgKeywordOn((__int64)&dword_1C00A7228, 0x200000000000LL) )
      {
        return v0;
      }
      tlgCreate1Sz_wchar_t((__int64)v4, L"Override flag is not set");
      v1 = (unsigned __int8 *)&dword_1C007FFFF;
    }
    tlgWriteTransfer_EtwWriteTransfer((__int64)&dword_1C00A7228, v1, 0LL, 0LL, 3u, &v3);
    return v0;
  }
  return 0;
}
