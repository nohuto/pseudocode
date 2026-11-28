/*
 * XREFs of HashData @ 0x180060D20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180060D48 @ 0x180060D48 (sub_180060D48.c)
 */

HRESULT __stdcall HashData(BYTE *pbData, DWORD cbData, BYTE *pbHash, DWORD cbHash)
{
  if ( !pbData || !pbHash )
    return -2147024809;
  sub_180060D48(pbData, cbData, pbHash, cbHash);
  return 0;
}
