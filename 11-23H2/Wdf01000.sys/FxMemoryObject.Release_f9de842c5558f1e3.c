/*
 * XREFs of ?Release@FxMemoryObject@@UEAAKPEAXJPEBD@Z
 * Callers:
 *     ?Release@FxMemoryObject@@WGI@EAAKPEAXJPEBD@Z
 * Callees:
 *     ?Release@FxObject@@UEAAKPEAXJPEBD@Z
 */

__int64 __fastcall FxMemoryObject::Release(FxMemoryObject *this, void *Tag, int Line, const char *File)
{
  return FxObject::Release(this, Tag, Line, File);
}
