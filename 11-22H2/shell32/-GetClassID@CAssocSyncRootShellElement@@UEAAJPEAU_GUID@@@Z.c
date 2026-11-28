/*
 * XREFs of ?GetClassID@CAssocSyncRootShellElement@@UEAAJPEAU_GUID@@@Z @ 0x1800E4990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CAssocSyncRootShellElement::GetClassID(CAssocSyncRootShellElement *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_AssocSyncRootShellElement;
  return result;
}
