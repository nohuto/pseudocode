/*
 * XREFs of ?IsValidChar@@YAHGPEBG0@Z
 * Callers:
 *     ?CheckCharsAndReplaceIfNecessary@@YAJPEAUIItemNameLimits@@PEAG@Z
 *     ?GetValidSubstitute@@YAGPEBG0@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall IsValidChar(WCHAR a1, const unsigned __int16 *a2, const unsigned __int16 *a3)
{
  unsigned int v3; // ebx

  v3 = 0;
  if ( (!a2 || StrChrW(a2, a1)) && (!a3 || !StrChrW(a3, a1)) )
  {
    return 1;
  }
  return v3;
}
