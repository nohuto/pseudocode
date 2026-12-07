/*
 * XREFs of CStdEnumFmt_Clone
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateStdEnumFmtEtc
 */

HRESULT __fastcall CStdEnumFmt_Clone(__int64 a1, IEnumFORMATETC **a2)
{
  return SHCreateStdEnumFmtEtc(*(_DWORD *)(a1 + 16), (const FORMATETC *)(a1 + 24), a2);
}
