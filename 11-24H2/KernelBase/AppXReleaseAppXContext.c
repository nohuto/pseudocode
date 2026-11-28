/*
 * XREFs of AppXReleaseAppXContext @ 0x180107300
 * Callers:
 *     <none>
 * Callees:
 *     SetEvent @ 0x1800B7AB0 (SetEvent.c)
 */

void __fastcall AppXReleaseAppXContext(struct _APPX_PROCESS_CONTEXT *a1)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)a1 + 4);
  if ( v2 )
    SetEvent(v2);
  CreateProcessExtensions::ReleaseAppXContext(a1);
}
