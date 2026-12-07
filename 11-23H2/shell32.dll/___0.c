/*
 * XREFs of ___0
 * Callers:
 *     GetFolderType
 * Callees:
 *     IsEqualGUID
 */

bool __fastcall __0(_QWORD *a1, _QWORD *a2)
{
  return !IsEqualGUID(a1, a2);
}
