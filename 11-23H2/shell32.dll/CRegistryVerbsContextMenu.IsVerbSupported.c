/*
 * XREFs of ?IsVerbSupported@CRegistryVerbsContextMenu@@UEAAJPEBGPEAH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_FindIndex@CRegistryVerbsContextMenu@@AEAAIPEBG@Z
 */

__int64 __fastcall CRegistryVerbsContextMenu::IsVerbSupported(HDSA *this, const unsigned __int16 *a2, int *a3)
{
  BOOL v4; // ecx
  __int64 result; // rax

  v4 = CRegistryVerbsContextMenu::_FindIndex(this - 8, a2) != -1;
  result = 0LL;
  *a3 = v4;
  return result;
}
