/*
 * XREFs of WfpLookupTriggerProcessEntry @ 0x1C015ECEC
 * Callers:
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C015E8F8 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C015F458 (WfpSetVpnTriggerSecurityDescriptor.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall WfpLookupTriggerProcessEntry(__int64 a1)
{
  _QWORD *result; // rax

  for ( result = *(_QWORD **)qword_1C021CF20; result != (_QWORD *)qword_1C021CF20; result = (_QWORD *)*result )
  {
    if ( result[2] == a1 )
      return result;
  }
  return 0LL;
}
