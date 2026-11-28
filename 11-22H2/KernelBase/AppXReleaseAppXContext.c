/*
 * XREFs of AppXReleaseAppXContext @ 0x180086AC0
 * Callers:
 *     <none>
 * Callees:
 *     SetEvent @ 0x180062910 (SetEvent.c)
 */

__int64 __fastcall AppXReleaseAppXContext(_QWORD *P)
{
  void *v2; // rcx

  v2 = (void *)P[4];
  if ( v2 )
    SetEvent(v2);
  return sub_180086AEC(P);
}
