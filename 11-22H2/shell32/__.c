/*
 * XREFs of __ @ 0x18007A200
 * Callers:
 *     GetFolderType @ 0x180296DF0 (GetFolderType.c)
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 */

bool __fastcall _(const GUID *a1, const GUID *a2)
{
  return IsEqualGUID(a1, a2) == 0;
}
