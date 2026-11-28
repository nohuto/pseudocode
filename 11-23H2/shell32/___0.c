/*
 * XREFs of ___0 @ 0x1800A26F4
 * Callers:
 *     GetFolderType @ 0x180296DA0 (GetFolderType.c)
 * Callees:
 *     IsEqualGUID @ 0x1800A1250 (IsEqualGUID.c)
 */

bool __fastcall __0(const GUID *a1, const GUID *a2)
{
  return IsEqualGUID(a1, a2) == 0;
}
