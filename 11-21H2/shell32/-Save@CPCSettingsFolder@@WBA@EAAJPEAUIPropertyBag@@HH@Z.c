/*
 * XREFs of ?Save@CPCSettingsFolder@@WBA@EAAJPEAUIPropertyBag@@HH@Z @ 0x180139CA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPCSettingsFolder::Save(__int64 a1, struct IPropertyBag *a2)
{
  return CPropertyThumbnailHandler::Save((CPropertyThumbnailHandler *)(a1 - 16), a2);
}
