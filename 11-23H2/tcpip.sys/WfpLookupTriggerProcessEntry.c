/*
 * XREFs of WfpLookupTriggerProcessEntry
 * Callers:
 *     WfpLookupSecurityDescriptorAndUpdateCount
 *     WfpSetVpnTriggerSecurityDescriptor
 * Callees:
 *     <none>
 */

_QWORD *__fastcall WfpLookupTriggerProcessEntry(__int64 a1)
{
  _QWORD *result; // rax

  for ( result = *(_QWORD **)qword_1C0227758; result != (_QWORD *)qword_1C0227758; result = (_QWORD *)*result )
  {
    if ( result[2] == a1 )
    {
      return result;
    }
  }
  return 0LL;
}
