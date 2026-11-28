/*
 * XREFs of sub_1802B9478 @ 0x1802B9478
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1802B9478(const WCHAR *a1, DWORD a2, const IID *a3, void **a4)
{
  char v4; // of

  if ( !v4 )
    JUMPOUT(0x1802B9475LL);
  return SHCreateFileExtractIconW(a1, a2, a3, a4);
}
