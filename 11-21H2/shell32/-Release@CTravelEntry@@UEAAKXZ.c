/*
 * XREFs of ?Release@CTravelEntry@@UEAAKXZ @ 0x1800EB7F0
 * Callers:
 *     ??1CTravelLog@@IEAA@XZ @ 0x18002DEC4 (--1CTravelLog@@IEAA@XZ.c)
 *     ??1CTravelEntry@@IEAA@XZ @ 0x18003BA54 (--1CTravelEntry@@IEAA@XZ.c)
 *     ?Release@CTravelEntry@@W7EAAKXZ @ 0x180140D40 (-Release@CTravelEntry@@W7EAAKXZ.c)
 *     ?Release@CTravelEntry@@WBA@EAAKXZ @ 0x180140D60 (-Release@CTravelEntry@@WBA@EAAKXZ.c)
 *     ?Release@CTravelEntry@@WBI@EAAKXZ @ 0x180140D80 (-Release@CTravelEntry@@WBI@EAAKXZ.c)
 *     ?Clone@CTravelEntry@@QEAAJPEAPEAV1@@Z @ 0x1803FB1D0 (-Clone@CTravelEntry@@QEAAJPEAPEAV1@@Z.c)
 *     ?FastBack@CTravelLog@@UEAAJPEAUIUnknown@@@Z @ 0x1803FBB20 (-FastBack@CTravelLog@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?RemoveSelf@CTravelEntry@@QEAAXXZ @ 0x1803FC984 (-RemoveSelf@CTravelEntry@@QEAAXXZ.c)
 *     ?SetNext@CTravelEntry@@QEAAXPEAV1@@Z @ 0x1803FCAB4 (-SetNext@CTravelEntry@@QEAAXPEAV1@@Z.c)
 * Callees:
 *     ??1CTravelEntry@@IEAA@XZ @ 0x18003BA54 (--1CTravelEntry@@IEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

__int64 __fastcall CTravelEntry::Release(CTravelEntry *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v2 && this )
  {
    CTravelEntry::~CTravelEntry(this);
    operator delete(this, 0x90uLL);
  }
  return v2;
}
