/*
 * XREFs of DeleteAce @ 0x1800B10D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002BF60 @ 0x18002BF60 (sub_18002BF60.c)
 */

BOOL __stdcall DeleteAce(PACL pAcl, DWORD dwAceIndex)
{
  int v2; // eax

  v2 = RtlDeleteAce(pAcl, dwAceIndex);
  if ( v2 >= 0 )
    return 1;
  sub_18002BF60(v2);
  return 0;
}
