/*
 * XREFs of NtfsDeletePreciseReservation @ 0x1C0045E84
 * Callers:
 *     NtfsSetCompression @ 0x1C010F7D0 (NtfsSetCompression.c)
 * Callees:
 *     <none>
 */

void __fastcall NtfsDeletePreciseReservation(__int64 a1)
{
  _QWORD *v1; // rdi
  _QWORD *v2; // rbx
  void *v3; // rcx

  v1 = *(_QWORD **)(a1 + 600);
  if ( *v1 )
  {
    v2 = *(_QWORD **)(a1 + 600);
    do
    {
      v3 = (void *)v2[4];
      if ( v3 )
      {
        ExFreePoolWithTag(v3, 0);
        v2[4] = 0LL;
      }
      v2 = (_QWORD *)*v2;
    }
    while ( v2 != v1 );
  }
}
