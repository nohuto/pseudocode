/*
 * XREFs of memcmp @ 0x1C0037930
 * Callers:
 *     NtfsFindExistingLcb @ 0x1C000E8A0 (NtfsFindExistingLcb.c)
 *     NtfsCommonWrite @ 0x1C0010440 (NtfsCommonWrite.c)
 *     NtfsResidentWrite @ 0x1C0015790 (NtfsResidentWrite.c)
 *     NtfsAddAllocationForResidentWrite @ 0x1C0015EB4 (NtfsAddAllocationForResidentWrite.c)
 *     CompareEventEntry @ 0x1C0025D98 (CompareEventEntry.c)
 *     NtfsCompareAttributes @ 0x1C005AFB0 (NtfsCompareAttributes.c)
 *     NtfsTelemetryFailedMountDataCompare @ 0x1C0061890 (NtfsTelemetryFailedMountDataCompare.c)
 *     TxfPrimaryLinkConflict @ 0x1C006A03C (TxfPrimaryLinkConflict.c)
 *     DplWrapUnprotect @ 0x1C006DDB4 (DplWrapUnprotect.c)
 *     NtfsLookupExternalAttribute @ 0x1C00D19E0 (NtfsLookupExternalAttribute.c)
 *     NtfsFindPrefixHashEntry @ 0x1C00DB780 (NtfsFindPrefixHashEntry.c)
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 *     NtfsSetRenameInfo @ 0x1C00E93FC (NtfsSetRenameInfo.c)
 *     NtfsRemoveLink @ 0x1C00ECD88 (NtfsRemoveLink.c)
 *     NtfsNameIsStillPresent @ 0x1C00EF254 (NtfsNameIsStillPresent.c)
 *     NtfsQueryEaUserEaList @ 0x1C00F4230 (NtfsQueryEaUserEaList.c)
 *     NtfsQueryDirectory @ 0x1C00F8D80 (NtfsQueryDirectory.c)
 *     NtfsFindInFileRecord @ 0x1C00FF040 (NtfsFindInFileRecord.c)
 *     NtfsWalkUpTree @ 0x1C00FFC70 (NtfsWalkUpTree.c)
 *     NtfsQueryNameInfo @ 0x1C01028E0 (NtfsQueryNameInfo.c)
 *     NtfsCreateLcb @ 0x1C0103890 (NtfsCreateLcb.c)
 *     NtfsOpenExistingAttr @ 0x1C0108F30 (NtfsOpenExistingAttr.c)
 *     NtfsOpenAttribute @ 0x1C010B940 (NtfsOpenAttribute.c)
 *     GetSharedSecurityFromDescriptorUnsafe @ 0x1C01127B0 (GetSharedSecurityFromDescriptorUnsafe.c)
 *     NtfsUpdateFileNameInParent @ 0x1C012C510 (NtfsUpdateFileNameInParent.c)
 *     NtfsCreateScb @ 0x1C0135860 (NtfsCreateScb.c)
 *     NtOfsLookupSecurityDescriptorInIndex @ 0x1C0144630 (NtOfsLookupSecurityDescriptorInIndex.c)
 *     FindCachedSharedSecurityByHashUnsafe @ 0x1C0147268 (FindCachedSharedSecurityByHashUnsafe.c)
 *     NtfsFileIsEqual @ 0x1C015A550 (NtfsFileIsEqual.c)
 *     NtfsSetLinkInfo @ 0x1C015A744 (NtfsSetLinkInfo.c)
 *     NtfsFileNameIsEqual @ 0x1C016835C (NtfsFileNameIsEqual.c)
 *     NtfsCheckLinkForRename @ 0x1C0169B60 (NtfsCheckLinkForRename.c)
 *     TxfMatchIsoNames @ 0x1C01827D0 (TxfMatchIsoNames.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1C0188410 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x1C018E7BC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     TxfCreateTxfScb @ 0x1C01900F0 (TxfCreateTxfScb.c)
 *     TxfInitializeTopsStream @ 0x1C019FB3C (TxfInitializeTopsStream.c)
 *     NtfsCreatePrerestartScb @ 0x1C01A8FCC (NtfsCreatePrerestartScb.c)
 *     NtfsSynchronizeBootSectors @ 0x1C01B3DF4 (NtfsSynchronizeBootSectors.c)
 *     NtOfsCollateSid @ 0x1C01C3BF0 (NtOfsCollateSid.c)
 *     NtfsAddStreamLayoutEntryToBuffer @ 0x1C01DC54C (NtfsAddStreamLayoutEntryToBuffer.c)
 *     NtfsUpdateFileNameFlags @ 0x1C0204BE8 (NtfsUpdateFileNameFlags.c)
 *     NtfsLookupCorruptionLru @ 0x1C0215A54 (NtfsLookupCorruptionLru.c)
 *     NtfsCheckLinkForNewLink @ 0x1C0224E40 (NtfsCheckLinkForNewLink.c)
 *     NtfsVerifyOwnerIndex @ 0x1C0255EAC (NtfsVerifyOwnerIndex.c)
 *     NtfsProcessRepairVerbIndexEntry @ 0x1C025F07C (NtfsProcessRepairVerbIndexEntry.c)
 *     NtfsRepairDeleteIndexEntryByName @ 0x1C02622FC (NtfsRepairDeleteIndexEntryByName.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1C0267E64 (NtfsVerifyAndFixFileRecord.c)
 *     EfspValidateAndParseFsctl @ 0x1C02A6540 (EfspValidateAndParseFsctl.c)
 *     EfsEncryptOrDecryptStreamWithKeyblob @ 0x1C02A8DEC (EfsEncryptOrDecryptStreamWithKeyblob.c)
 *     EfsSameAesKeyBlob @ 0x1C02A9D5C (EfsSameAesKeyBlob.c)
 *     EfsSameContext @ 0x1C02A9ECC (EfsSameContext.c)
 * Callees:
 *     <none>
 */

int __cdecl memcmp(const void *Buf1, const void *Buf2, size_t Size)
{
  signed __int64 v3; // rdx
  bool v4; // cf
  size_t v6; // r9
  unsigned __int64 v7; // rax
  size_t v8; // r9

  v3 = (_BYTE *)Buf2 - (_BYTE *)Buf1;
  if ( Size < 8 )
    goto LABEL_6;
  for ( ; ((unsigned __int8)Buf1 & 7) != 0; --Size )
  {
    v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
    if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
      return -v4 - (v4 - 1);
    Buf1 = (char *)Buf1 + 1;
  }
  if ( !(Size >> 3) )
  {
LABEL_6:
    if ( !Size )
      return 0;
    while ( 1 )
    {
      v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
      if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 1;
      if ( !--Size )
        return 0;
    }
    return -v4 - (v4 - 1);
  }
  v6 = Size >> 5;
  if ( Size >> 5 )
  {
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      v7 = *((_QWORD *)Buf1 + 1);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 8) )
        goto LABEL_24;
      v7 = *((_QWORD *)Buf1 + 2);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 16) )
        goto LABEL_23;
      v7 = *((_QWORD *)Buf1 + 3);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 24) )
      {
        Buf1 = (char *)Buf1 + 8;
LABEL_23:
        Buf1 = (char *)Buf1 + 8;
LABEL_24:
        Buf1 = (char *)Buf1 + 8;
        break;
      }
      Buf1 = (char *)Buf1 + 32;
      if ( !--v6 )
      {
        Size &= 0x1Fu;
        goto LABEL_18;
      }
    }
  }
  else
  {
LABEL_18:
    v8 = Size >> 3;
    if ( !(Size >> 3) )
      goto LABEL_6;
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 8;
      if ( !--v8 )
      {
        Size &= 7u;
        goto LABEL_6;
      }
    }
  }
  v4 = _byteswap_uint64(v7) < _byteswap_uint64(*(_QWORD *)((char *)Buf1 + v3));
  return -v4 - (v4 - 1);
}
