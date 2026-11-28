/*
 * XREFs of FindFirstFreeAce @ 0x1801754E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall FindFirstFreeAce(PACL pAcl, LPVOID *pAce)
{
  if ( RtlFirstFreeAce(pAcl, (PACE *)pAce) )
    return 1;
  RtlSetLastWin32Error(0x538u);
  return 0;
}
