/*
 * XREFs of ?AddRef@CWARPDrawListEntry@@WEA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CComposition@@UEAAKXZ
 */

__int64 __fastcall CWARPDrawListEntry::AddRef(__int64 a1)
{
  return CComposition::AddRef((CComposition *)(a1 - 64));
}
