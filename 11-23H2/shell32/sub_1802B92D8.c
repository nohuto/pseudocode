/*
 * XREFs of sub_1802B92D8 @ 0x1802B92D8
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1802B92D8(const WCHAR *a1, DWORD a2, const IID *a3, void **a4)
{
  char v4; // of

  if ( !v4 )
    JUMPOUT(0x1802B92D5LL);
  return SHCreateFileExtractIconW(a1, a2, a3, a4);
}
