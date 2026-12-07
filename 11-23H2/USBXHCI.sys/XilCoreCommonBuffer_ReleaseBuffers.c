/*
 * XREFs of XilCoreCommonBuffer_ReleaseBuffers
 * Callers:
 *     Endpoint_EndpointStaticStreamsDisableCompletion
 *     Endpoint_EndpointStaticStreamsEnableCompletion
 *     Endpoint_UcxEvtEndpointStaticStreamsEnable
 *     TR_Disable_Internal
 *     TR_ReAllocateTransferRingSegmentsForOffload
 *     XilCoreDeviceSlot_FreeResources
 * Callees:
 *     XilCoreCommonBuffer_ReleaseBufferInternal
 */

void __fastcall XilCoreCommonBuffer_ReleaseBuffers(__int64 a1, _QWORD **a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rcx

  *(_BYTE *)(a1 + 25) = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 16));
  while ( 1 )
  {
    v4 = *a2;
    if ( *a2 == a2 )
    {
      break;
    }
    if ( (_QWORD **)v4[1] != a2 || (v5 = (_QWORD *)*v4, *(_QWORD **)(*v4 + 8LL) != v4) )
    {
      __fastfail(3u);
    }
    *a2 = v5;
    v5[1] = a2;
    if ( *((_DWORD *)v4 + 20) == 2 )
    {
      ExFreePoolWithTag(v4, 'ICHX');
    }
    else
    {
      XilCoreCommonBuffer_ReleaseBufferInternal(a1, v4);
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(a1 + 16), *(_BYTE *)(a1 + 25));
}
