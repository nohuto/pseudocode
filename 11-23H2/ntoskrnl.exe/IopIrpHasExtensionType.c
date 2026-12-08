/*
 * XREFs of IopIrpHasExtensionType
 * Callers:
 *     IoClearAdapterCryptoEngineExtension
 *     IoClearFsTrackOffsetState
 *     IoGetAdapterCryptoEngineExtension
 *     IoGetCopyInformationExtension
 *     IoGetFsTrackOffsetState
 *     IoGetFsZeroingOffset
 *     IoIsKernelPagingRead
 *     IoMakeAssociatedIrpPriv
 *     IopFreeCopyObjectsFromIrp
 *     IopFreeIrpExtension
 *     IopPerfCompleteRequest
 *     IoPropagateActivityIdToThread
 *     IopSynchronousServiceTail
 *     IoReuseIrp
 *     IoSetFsZeroingOffset
 *     IoSetFsZeroingOffsetRequired
 *     IoSetGenericIrpExtension
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall IopIrpHasExtensionType(PIRP a1, unsigned int a2)
{
  __int64 v2; // rax
  unsigned __int8 v3; // r8
  int v4; // eax

  v2 = *((_QWORD *)&a1->Tail.CompletionKey + 10);
  v3 = 0;
  if ( (a1->AllocationFlags & 0x80u) != 0 )
  {
    return a2 == 2;
  }
  if ( v2 )
  {
    v4 = *(unsigned __int16 *)(v2 + 2);
    return _bittest(&v4, a2);
  }
  return v3;
}
