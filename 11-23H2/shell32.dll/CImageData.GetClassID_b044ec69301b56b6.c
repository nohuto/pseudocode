/*
 * XREFs of ?GetClassID@CImageData@@UEAAJPEAU_GUID@@@Z
 * Callers:
 *     ?GetClassID@CImageData@@W7EAAJPEAU_GUID@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CImageData::GetClassID(CImageData *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_ShellImageDataFactory;
  return result;
}
