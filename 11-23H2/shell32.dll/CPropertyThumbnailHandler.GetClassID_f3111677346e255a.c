/*
 * XREFs of ?GetClassID@CPropertyThumbnailHandler@@UEAAJPEAU_GUID@@@Z
 * Callers:
 *     ?GetClassID@CPropertyThumbnailHandler@@W7EAAJPEAU_GUID@@@Z
 *     ?GetClassID@CPropertyThumbnailHandler@@WBA@EAAJPEAU_GUID@@@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall CPropertyThumbnailHandler::GetClassID(CPropertyThumbnailHandler *this, struct _GUID *a2)
{
  __int64 result; // rax

  result = 0LL;
  *a2 = CLSID_PropertyThumbnailHandler;
  return result;
}
