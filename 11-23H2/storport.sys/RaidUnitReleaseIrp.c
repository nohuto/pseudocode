/*
 * XREFs of RaidUnitReleaseIrp
 * Callers:
 *     RaidUnitCompleteResetRequest
 *     RaidUnitProcessBusyRequest
 *     RaUnitAsyncError
 *     RaUnitStartIo
 *     RaUnitStartResetIo
 * Callees:
 *     RaidAdapterReleaseCryptoKeyResources
 *     RaidSrbExGetBidirectionalData
 *     RaidXrbDeallocateResources
 *     RaUnitReleaseRemoveLock
 *     RaUnitRemoveFromPendingList
 *     StorUnmapSenseInfo
 *     TranslateResultToScsiRequestBlock
 */

LONG __fastcall RaidUnitReleaseIrp(_IRP *a1)
{
  __int64 SecurityContext; // rbx
  __int64 v3; // rdi
  __int64 v4; // rbp
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rax
  LONG result; // eax
  __int64 v9; // rax
  __int64 v10; // rsi
  __int64 BidirectionalData; // rax

  SecurityContext = (__int64)a1->Tail.Overlay.CurrentStackLocation->Parameters.Create.SecurityContext;
  if ( *(_BYTE *)(SecurityContext + 2) == 40 )
  {
    v3 = *(_QWORD *)(SecurityContext + 96);
  }
  else
  {
    v3 = *(_QWORD *)(SecurityContext + 48);
  }
  v4 = *(_QWORD *)(v3 + 224);
  RaUnitRemoveFromPendingList(v4, a1);
  StorUnmapSenseInfo(v3, *(void **)(*(_QWORD *)(v4 + 24) + 8LL));
  v6 = *(_QWORD *)(v4 + 24);
  if ( *(_QWORD *)(v6 + 5544) )
  {
    RaidAdapterReleaseCryptoKeyResources(v6, v3);
  }
  if ( *(_BYTE *)(SecurityContext + 2) == 40 )
  {
    if ( (*(_BYTE *)(v3 + 16) & 0x40) != 0 )
    {
      TranslateResultToScsiRequestBlock(*(_QWORD *)(v3 + 752), SecurityContext);
      *(_QWORD *)(*(_QWORD *)(v3 + 752) + 48LL) = *(_QWORD *)(v3 + 176);
      *(_QWORD *)(*(_QWORD *)(v3 + 752) + 24LL) = *(_QWORD *)(v3 + 184);
      *(_QWORD *)(*(_QWORD *)(v3 + 752) + 56LL) = 0LL;
      *(_QWORD *)(*(_QWORD *)(v3 + 752) + 40LL) = 0LL;
      a1->Tail.Overlay.CurrentStackLocation->Parameters.WMI.ProviderId = *(_QWORD *)(v3 + 752);
      *(_BYTE *)(v3 + 16) &= ~0x40u;
      *(_QWORD *)(v3 + 752) = 0LL;
    }
    else
    {
      *(_QWORD *)(SecurityContext + 96) = 0LL;
      v9 = *(_QWORD *)(v3 + 184);
      *(_QWORD *)(SecurityContext + 104) = 0LL;
      *(_QWORD *)(SecurityContext + 64) = v9;
      v10 = *(_QWORD *)(v3 + 192);
      if ( v10 )
      {
        BidirectionalData = RaidSrbExGetBidirectionalData(SecurityContext);
        if ( BidirectionalData )
        {
          *(_QWORD *)(BidirectionalData + 16) = v10;
        }
      }
    }
  }
  else
  {
    *(_QWORD *)(SecurityContext + 48) = *(_QWORD *)(v3 + 176);
    v7 = *(_QWORD *)(v3 + 184);
    *(_QWORD *)(SecurityContext + 56) = 0LL;
    *(_QWORD *)(SecurityContext + 40) = 0LL;
    *(_QWORD *)(SecurityContext + 24) = v7;
  }
  RaidXrbDeallocateResources(v3, 1, v5);
  if ( *(_BYTE *)(SecurityContext + 2) == 40 )
  {
    result = *(_DWORD *)(SecurityContext + 24);
  }
  else
  {
    result = *(_DWORD *)(SecurityContext + 12);
  }
  if ( (result & 0x4000) == 0 )
  {
    return RaUnitReleaseRemoveLock(v4);
  }
  return result;
}
