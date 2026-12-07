/*
 * XREFs of ?AddRef@CAssocShellElement@@WCA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?AddRef@CAssocSyncRootShellElement@@UEAAKXZ
 */

__int64 __fastcall CAssocShellElement::AddRef(__int64 a1)
{
  return CAssocSyncRootShellElement::AddRef((CAssocSyncRootShellElement *)(a1 - 32));
}
