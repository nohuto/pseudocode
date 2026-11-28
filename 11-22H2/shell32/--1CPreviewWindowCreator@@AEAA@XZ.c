/*
 * XREFs of ??1CPreviewWindowCreator@@AEAA@XZ @ 0x180489E68
 * Callers:
 *     ?Release@CPreviewWindowCreator@@UEAAKXZ @ 0x18048AB20 (-Release@CPreviewWindowCreator@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CPreviewWindowCreator::~CPreviewWindowCreator(HWND *this)
{
  *this = (HWND)&CPreviewWindowCreator::`vftable';
  DestroyWindow(this[3]);
  DestroyWindow(this[2]);
}
