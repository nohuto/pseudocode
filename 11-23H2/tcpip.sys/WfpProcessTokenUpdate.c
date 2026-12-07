/*
 * XREFs of WfpProcessTokenUpdate
 * Callers:
 *     <none>
 * Callees:
 *     WfpLookupSecurityDescriptorAndUpdateCount
 */

char __fastcall WfpProcessTokenUpdate(PEPROCESS Process, int a2)
{
  _KPROCESS *v2; // rbx

  v2 = Process;
  if ( !a2 )
  {
    goto LABEL_4;
  }
  if ( a2 == 1 )
  {
    WfpLookupSecurityDescriptorAndUpdateCount(Process, 0);
    Process = v2;
LABEL_4:
    WfpLookupSecurityDescriptorAndUpdateCount(Process, 1);
  }
  return 1;
}
