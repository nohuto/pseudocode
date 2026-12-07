/*
 * XREFs of ?GetClassID@CAssocSyncRootShellElement@@UEAAJPEAU_GUID@@@Z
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
