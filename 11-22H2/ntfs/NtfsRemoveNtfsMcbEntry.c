/*
 * XREFs of NtfsRemoveNtfsMcbEntry @ 0x1C001DE00
 * Callers:
 *     NtfsRestoreScbSnapshots @ 0x1C00246CC (NtfsRestoreScbSnapshots.c)
 *     NtfsDeallocateClusters @ 0x1C014D8C8 (NtfsDeallocateClusters.c)
 *     OpenAttributeForRestart @ 0x1C0156514 (OpenAttributeForRestart.c)
 *     NtfsEncryptDecryptOnline @ 0x1C021DD3C (NtfsEncryptDecryptOnline.c)
 *     NtfsShuffleFile @ 0x1C0244AB0 (NtfsShuffleFile.c)
 *     OpenAttributesForRestart @ 0x1C02575D4 (OpenAttributesForRestart.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsMcbLookupArrayIndex @ 0x1C001E1A8 (NtfsMcbLookupArrayIndex.c)
 *     McTemplateU0p_EtwWriteTransfer @ 0x1C0048FCC (McTemplateU0p_EtwWriteTransfer.c)
 *     McTemplateU0pppi_EtwWriteTransfer @ 0x1C0049394 (McTemplateU0pppi_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsRemoveNtfsMcbEntry(_QWORD *a1, __int64 a2, unsigned __int64 a3)
{
  __int64 v6; // rbx
  unsigned __int64 i; // rsi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rax
  __int64 v11; // r8
  unsigned __int64 v12; // r14
  __int64 v13; // rcx
  __int64 result; // rax

  if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 4) != 0 )
    McTemplateU0pppi_EtwWriteTransfer((_DWORD)a1, (unsigned int)&mcbsup_c1135, *a1, (_DWORD)a1, a2, a3);
  ExAcquireAutoExpandPushLockExclusive(a1 + 4, 0LL);
  v6 = a2;
  for ( i = a3; v6 < (__int64)(a2 + a3); i -= v12 )
  {
    v9 = 32LL * (unsigned int)NtfsMcbLookupArrayIndex(a1, v6);
    v10 = a1[3];
    v11 = *(_QWORD *)(v9 + v10 + 16);
    v12 = *(_QWORD *)(v9 + v10 + 8) - v6 + 1;
    if ( !v11 || *(_QWORD *)(v9 + v10 + 8) - v6 == -1 )
      break;
    if ( v12 > i )
      v12 = i;
    if ( !FsRtlRemoveBaseMcbEntry((PBASE_MCB)(v11 + 40), v8 - *(_QWORD *)(v9 + v10), v12) )
    {
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x3C04ADu);
      ExRaiseStatus(-1073741670);
    }
    v6 += v12;
  }
  ExReleaseAutoExpandPushLockExclusive(a1 + 4, 0LL);
  result = Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits;
  if ( (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 4) != 0 )
    return McTemplateU0p_EtwWriteTransfer(v13, &mcbsup_c1208, a1);
  return result;
}
