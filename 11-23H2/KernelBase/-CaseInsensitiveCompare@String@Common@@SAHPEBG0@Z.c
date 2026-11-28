/*
 * XREFs of ?CaseInsensitiveCompare@String@Common@@SAHPEBG0@Z @ 0x180151264
 * Callers:
 *     RemoveExtensionProgIds @ 0x1800A7F40 (RemoveExtensionProgIds.c)
 * Callees:
 *     CompareStringOrdinal @ 0x18001F860 (CompareStringOrdinal.c)
 */

__int64 __fastcall Common::String::CaseInsensitiveCompare(const unsigned __int16 *a1, const unsigned __int16 *a2)
{
  return (unsigned int)(CompareStringOrdinal(a1, -1, a2, -1, 1) - 2);
}
