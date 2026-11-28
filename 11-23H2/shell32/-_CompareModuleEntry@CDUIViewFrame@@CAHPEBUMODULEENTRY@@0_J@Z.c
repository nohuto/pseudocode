/*
 * XREFs of ?_CompareModuleEntry@CDUIViewFrame@@CAHPEBUMODULEENTRY@@0_J@Z @ 0x180051328
 * Callers:
 *     ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z @ 0x180040520 (-_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CDUIViewFrame::_CompareModuleEntry(const struct MODULEENTRY *a1, const struct MODULEENTRY *a2)
{
  const WCHAR *v2; // rcx
  int result; // eax
  const WCHAR *v4; // rdx

  v2 = *(const WCHAR **)&a1->dwSize;
  result = 1;
  if ( *v2 )
  {
    v4 = *(const WCHAR **)&a2->dwSize;
    if ( *v4 )
      return StrCmpICW(v2, v4);
  }
  return result;
}
