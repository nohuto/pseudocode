/*
 * XREFs of ?Release@CFolderShortcut@@UEAAKXZ
 * Callers:
 *     ?Release@CFolderShortcut@@W7EAAKXZ
 *     ?Release@CFolderShortcut@@WBA@EAAKXZ
 *     ?Release@CFolderShortcut@@WBI@EAAKXZ
 *     ?Release@CFolderShortcut@@WCA@EAAKXZ
 *     ?Release@CFolderShortcut@@WCI@EAAKXZ
 *     ?Release@CFolderShortcut@@WDA@EAAKXZ
 *     ?Release@CFolderShortcut@@WDI@EAAKXZ
 *     ?Release@CFolderShortcut@@WEA@EAAKXZ
 *     ?Release@CFolderShortcut@@WEI@EAAKXZ
 *     ?Release@CFolderShortcut@@WFA@EAAKXZ
 *     ?Release@CFolderShortcut@@WFI@EAAKXZ
 *     ?Release@CFolderShortcut@@WGA@EAAKXZ
 *     ?Release@CFolderShortcut@@WGI@EAAKXZ
 *     ?Release@CFolderShortcut@@WHA@EAAKXZ
 *     ?Release@CFolderShortcut@@WHI@EAAKXZ
 *     CFolderShortcut_CreateInstance
 * Callees:
 *     ??1CFolderShortcut@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CFolderShortcut::Release(CFolderShortcut *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 32);
  if ( !v2 && this )
  {
    CFolderShortcut::~CFolderShortcut(this);
    operator delete(this);
  }
  return v2;
}
