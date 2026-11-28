/*
 * XREFs of AppXReleaseAppXContext @ 0x180081F70
 * Callers:
 *     <none>
 * Callees:
 *     SetEvent @ 0x180062500 (SetEvent.c)
 */

void __fastcall AppXReleaseAppXContext(_QWORD *P)
{
  void *v2; // rcx

  v2 = (void *)P[4];
  if ( v2 )
    SetEvent(v2);
  CreateProcessExtensions::ReleaseAppXContext(P);
}
