/*
 * XREFs of RemoveDirectory2W @ 0x1801900E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall RemoveDirectory2W(PCWSTR SourceString, char a2)
{
  return InternalRemoveDirectoryW(SourceString, a2);
}
