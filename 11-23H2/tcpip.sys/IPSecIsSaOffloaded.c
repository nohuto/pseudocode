/*
 * XREFs of IPSecIsSaOffloaded
 * Callers:
 *     IPsecSaOnConnectionOffloaded
 * Callees:
 *     <none>
 */

__int64 __fastcall IPSecIsSaOffloaded(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // r8d

  v2 = 0;
  if ( *(_DWORD *)(a1 + 868) == 2 )
  {
    return *a2 == *(_QWORD *)(a1 + 872);
  }
  return v2;
}
