/*
 * XREFs of ViCreateProcessCallback
 * Callers:
 *     <none>
 * Callees:
 *     ViCreateProcessCallbackInternal
 */

void __fastcall ViCreateProcessCallback(HANDLE ParentId, HANDLE ProcessId, char Create)
{
  if ( ViVerifierEnabled )
  {
    ViCreateProcessCallbackInternal(ProcessId, Create);
  }
}
