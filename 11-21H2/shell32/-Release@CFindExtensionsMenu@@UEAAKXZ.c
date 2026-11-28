/*
 * XREFs of ?Release@CFindExtensionsMenu@@UEAAKXZ @ 0x180318230
 * Callers:
 *     SHFind_InitMenuPopup @ 0x180318AB0 (SHFind_InitMenuPopup.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CFindExtensionsMenu@@AEAA@XZ @ 0x180317FFC (--1CFindExtensionsMenu@@AEAA@XZ.c)
 */

__int64 __fastcall CFindExtensionsMenu::Release(CFindExtensionsMenu *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CFindExtensionsMenu::~CFindExtensionsMenu((HDSA *)this);
    operator delete(this);
  }
  return v2;
}
