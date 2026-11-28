/*
 * XREFs of ?GetClassID@CQuickLinks@@UEAAJPEAU_GUID@@@Z @ 0x1800EDAA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CQuickLinks::GetClassID(CQuickLinks *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_QuickLinks;
  return result;
}
