/*
 * XREFs of PopDirectedDripsNotifyTransitionFailed
 * Callers:
 *     PoBroadcastSystemState
 * Callees:
 *     IoGetDeviceAttachmentBaseRefWithTag
 *     ObfDereferenceObjectWithTag
 *     PopDirectedDripsDiagTraceBroadcastFailureDevice
 */

LONG_PTR __fastcall PopDirectedDripsNotifyTransitionFailed(__int64 a1)
{
  LONG_PTR result; // rax
  void *v2; // rbx
  __int64 v3; // rcx

  result = (LONG_PTR)IoGetDeviceAttachmentBaseRefWithTag(a1, 0x67696450u);
  v2 = (void *)result;
  if ( result )
  {
    v3 = *(_QWORD *)(*(_QWORD *)(result + 312) + 40LL);
    if ( v3 )
    {
      PopDirectedDripsDiagTraceBroadcastFailureDevice(v3);
    }
    result = ObfDereferenceObjectWithTag(v2, 'gidP');
  }
  byte_140C3F3F4 = 1;
  return result;
}
