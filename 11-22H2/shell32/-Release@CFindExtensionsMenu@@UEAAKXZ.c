/*
 * XREFs of ?Release@CFindExtensionsMenu@@UEAAKXZ @ 0x18038DB40
 * Callers:
 *     SHFind_InitMenuPopup @ 0x18038E390 (SHFind_InitMenuPopup.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CFindExtensionsMenu@@AEAA@XZ @ 0x18038D90C (--1CFindExtensionsMenu@@AEAA@XZ.c)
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
