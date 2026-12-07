/*
 * XREFs of ?GetClassID@CExtractConstIcon@@UEAAJPEAU_GUID@@@Z
 * Callers:
 *     ?GetClassID@CExtractConstIcon@@W7EAAJPEAU_GUID@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CExtractConstIcon::GetClassID(CExtractConstIcon *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_ExtractConstIcon;
  return result;
}
