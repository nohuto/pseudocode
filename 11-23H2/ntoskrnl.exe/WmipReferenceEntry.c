/*
 * XREFs of WmipReferenceEntry
 * Callers:
 *     WmipDereferenceEvent
 *     WmipFindGEByGuid
 *     WmipFindISInDSByGuid
 *     WmipFindISinGEbyName
 *     WmipFindMRByNames
 *     WmipGenerateRegistrationNotification
 *     WmipIncludeStaticNames
 *     WmipInsertMofResource
 *     WmipLegacyEtwCallback
 *     WmipLegacyEtwWorker
 *     WmipPrepareForWnodeAD
 *     WmipPrepareWnodeSI
 *     WmipQueueLegacyEtwWork
 *     WmipRegisterEtwProvider
 *     WmipSendEnableDisableRequest
 *     WmipSendEnableRequest
 *     WmipUpdateDataSource
 * Callees:
 *     KeBugCheckEx
 */

__int64 __fastcall WmipReferenceEntry(ULONG_PTR BugCheckParameter2)
{
  __int64 result; // rax

  result = _InterlockedIncrement64((volatile signed __int64 *)(BugCheckParameter2 + 24));
  if ( result <= 1 )
  {
    if ( result == 1 )
    {
      KeBugCheckEx(0x14Au, 0LL, BugCheckParameter2, 0LL, 0LL);
    }
    KeBugCheckEx(0x14Au, 2uLL, BugCheckParameter2, 0LL, 0LL);
  }
  return result;
}
