/*
 * XREFs of NtfsUpgradeFileSecurity
 * Callers:
 *     NtfsCommonSetSecurityInfo
 *     NtfsDeleteReparsePoint
 *     TxfOpenFileProcessing
 *     TxfOverwriteAttribute
 * Callees:
 *     McTemplateU0ppwwpi_EtwWriteTransfer
 *     memset
 *     NtfsCacheSharedSecurityByDescriptor
 *     NtfsCleanupAttributeContext
 *     NtfsCommitCurrentTransaction
 *     NtfsCreateScb
 *     NtfsDeleteAttributeRecord
 *     NtfsDereferenceSharedSecurity
 *     NtfsGrowStandardInformation
 *     NtfsLoadSecurityDescriptor
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateStandardInformation
 *     WppCountedStringW
 */

__int64 __fastcall NtfsUpgradeFileSecurity(__int64 a1, __int64 a2)
{
  __int64 v5; // rcx
  __int64 v6; // rsi
  ULONG v7; // eax
  volatile signed __int32 *v8; // r14
  int v9; // esi
  __int16 *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  __int16 v13; // ax
  __m128i *v14; // rax
  UNICODE_STRING v15; // [rsp+58h] [rbp-A0h] BYREF
  _QWORD v16[17]; // [rsp+70h] [rbp-88h] BYREF
  volatile signed __int32 *v17; // [rsp+110h] [rbp+18h] BYREF
  volatile signed __int32 *v18; // [rsp+118h] [rbp+20h]

  v17 = 0LL;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x1F0670u);
  }
  if ( !*(_QWORD *)(a2 + 208) )
  {
    NtfsLoadSecurityDescriptor((_LIST_ENTRY *)a1, a2);
  }
  if ( !*(_DWORD *)(a2 + 280) || (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
  {
    v5 = *(_QWORD *)(a2 + 96);
    if ( !*(_QWORD *)(v5 + 104) )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
      {
        v12 = *(_QWORD *)(v5 + 248);
        v13 = *(_WORD *)(v12 + 6);
        if ( (unsigned __int16)v13 > 0x40u || (v13 & 1) != 0 )
        {
          v13 = 0;
        }
        v14 = (__m128i *)WppCountedStringW(&v15, v12 + 32, v13);
        McTemplateU0ppwwpi_EtwWriteTransfer(
          (unsigned __int16)_mm_cvtsi128_si32(*v14) >> 1,
          &secursup_c1683,
          KeGetCurrentThread());
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000022, 0x1F069Fu);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000022, 0LL, 0LL, 2033311LL);
    }
    v6 = *(_QWORD *)(a2 + 208);
    v7 = RtlLengthSecurityDescriptor((PSECURITY_DESCRIPTOR)(v6 + 28));
    if ( !v7 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC000000D, 0x1F06ABu);
      }
      NtfsRaiseStatusInternal(a1, 0xC000000D, 0LL, 0LL, 2033323LL);
    }
    v8 = NtfsCacheSharedSecurityByDescriptor(a1, (void *)(v6 + 28), v7, 1, 0);
    v18 = v8;
    memset(v16, 0, 0x58uLL);
    ExAcquirePushLockExclusiveEx((PULONG_PTR)(a2 + 216), 0);
    v17 = *(volatile signed __int32 **)(a2 + 208);
    v9 = *(_DWORD *)(a2 + 280);
    *(_QWORD *)(a2 + 208) = v8;
    *(_DWORD *)(a2 + 280) = *((_DWORD *)v8 + 3);
    if ( (*(_DWORD *)(a2 + 4) & 0x800) == 0 )
    {
      NtfsGrowStandardInformation((_LIST_ENTRY *)a1, a2);
    }
    if ( !v9 )
    {
      if ( NtfsLookupInFileRecord(
             (_LIST_ENTRY *)a1,
             a2,
             (int *)(a2 + 8),
             80LL,
             0LL,
             0LL,
             0,
             0LL,
             0,
             (unsigned __int64)v16) )
      {
        *(_QWORD *)&v15.Length = 0x20000LL;
        v15.Buffer = (PWCH)&word_1C00761D0;
        NtfsDeleteAttributeRecord(a1, a2, 7, (__int64)v16);
        v10 = NtfsCreateScb(a1, a2, 80, &v15, 1, 0LL, 0LL);
        if ( v10 )
        {
          *((_DWORD *)v10 + 124) |= 0x40u;
        }
      }
    }
    NtfsUpdateStandardInformation((_LIST_ENTRY *)a1, a2, 0LL);
    NtfsCommitCurrentTransaction(a1);
    NtfsCleanupAttributeContext(v11, v16);
    NtfsDereferenceSharedSecurity(&v17);
    ExReleasePushLockEx(a2 + 216, 0LL);
  }
  return 0LL;
}
