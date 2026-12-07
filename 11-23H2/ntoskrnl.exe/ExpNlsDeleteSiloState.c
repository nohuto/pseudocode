/*
 * XREFs of ExpNlsDeleteSiloState
 * Callers:
 *     PspDeleteExternalServerSiloState
 * Callees:
 *     ExFreePoolWithTag
 *     ObfDereferenceObjectWithTag
 */

void __fastcall ExpNlsDeleteSiloState(_QWORD *P)
{
  void *v2; // rcx

  v2 = (void *)P[1];
  if ( (unsigned __int64)v2 > 1 )
  {
    ObfDereferenceObjectWithTag(v2, 'tlfD');
  }
  ExFreePoolWithTag(P, 'XslN');
}
