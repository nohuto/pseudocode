/*
 * XREFs of IPsecVerifyGuaranteeEncryptionForInboundPkt
 * Callers:
 *     IPSecProcessSecurePacketOnInboundTransportFilter
 *     IpSecTlPacketsInProcessing
 * Callees:
 *     IPSecAcquireLockSa
 *     IPSecIsEncryptionSa
 *     IPSecIsSaSeenFirstUnencryptedPkt
 *     IPSecReleaseLockSa
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 */

__int64 __fastcall IPsecVerifyGuaranteeEncryptionForInboundPkt(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 v5; // r9
  __int64 v6; // rcx
  int v7; // eax
  _KLOCK_QUEUE_HANDLE v9; // [rsp+20h] [rbp-28h] BYREF

  v2 = 0LL;
  memset(&v9, 0, sizeof(v9));
  if ( a2 && (*(_DWORD *)(a2 + 200) & 0x1000000) != 0 )
  {
    if ( *(_QWORD *)(a1 + 8) )
    {
      if ( (unsigned int)IPSecIsEncryptionSa(*(_QWORD *)(a1 + 8)) )
      {
        return v2;
      }
      IPSecAcquireLockSa(v5, &v9);
      v7 = *(_DWORD *)(a2 + 200);
      if ( (v7 & 0x10) == 0 || (v7 & 0x80u) != 0 || (unsigned int)IPSecIsSaSeenFirstUnencryptedPkt(*(_QWORD *)(a1 + 8)) )
      {
        _InterlockedIncrement(&dword_1C021E5BC);
        v2 = WfpReportSysErrorAsNtStatus(v6, "IPsecVerifyGuaranteeEncryptionForInboundPkt", -1070202877);
      }
      else
      {
        _InterlockedOr((volatile signed __int32 *)(a2 + 200), 0x80u);
        *(_DWORD *)(*(_QWORD *)(a1 + 8) + 504LL) |= 0x20000000u;
      }
      IPSecReleaseLockSa(v6, &v9);
    }
    else
    {
      _InterlockedIncrement(&dword_1C021E5BC);
      v2 = WfpReportSysErrorAsNtStatus(a1, "IPsecVerifyGuaranteeEncryptionForInboundPkt", -1070202877);
    }
    if ( v2 )
    {
      WfpReportErrorIPSec(v2, "IPsecVerifyGuaranteeEncryptionForInboundPkt", 1229LL);
    }
  }
  return v2;
}
