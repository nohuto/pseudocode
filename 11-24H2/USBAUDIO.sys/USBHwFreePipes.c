/*
 * XREFs of USBHwFreePipes
 * Callers:
 *     USBCaptureClosePin
 *     USBHwSelectStreamingAudioInterface
 *     USBHwSelectStreamingAudioInterfaceSideband
 *     USBType1RenderClosePin
 * Callees:
 *     <none>
 */

void __fastcall USBHwFreePipes(__int64 a1)
{
  __int64 v1; // rbx
  void *v2; // rcx

  v1 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 152LL);
  v2 = *(void **)(v1 + 72);
  if ( v2 )
  {
    ExFreePool(v2);
    *(_QWORD *)(v1 + 72) = 0LL;
  }
}
