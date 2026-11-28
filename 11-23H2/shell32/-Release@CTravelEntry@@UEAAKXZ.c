/*
 * XREFs of ?Release@CTravelEntry@@UEAAKXZ @ 0x1800521C0
 * Callers:
 *     ??1CTravelLog@@IEAA@XZ @ 0x180052124 (--1CTravelLog@@IEAA@XZ.c)
 *     ??1CTravelEntry@@IEAA@XZ @ 0x180052310 (--1CTravelEntry@@IEAA@XZ.c)
 *     ?Release@CTravelEntry@@W7EAAKXZ @ 0x1801765E0 (-Release@CTravelEntry@@W7EAAKXZ.c)
 *     ?Release@CTravelEntry@@WBA@EAAKXZ @ 0x180176600 (-Release@CTravelEntry@@WBA@EAAKXZ.c)
 *     ?Release@CTravelEntry@@WBI@EAAKXZ @ 0x180176620 (-Release@CTravelEntry@@WBI@EAAKXZ.c)
 *     ?SetNext@CTravelEntry@@QEAAXPEAV1@@Z @ 0x1801C61E0 (-SetNext@CTravelEntry@@QEAAXPEAV1@@Z.c)
 *     ?Clone@CTravelEntry@@QEAAJPEAPEAV1@@Z @ 0x18047FF70 (-Clone@CTravelEntry@@QEAAJPEAPEAV1@@Z.c)
 *     ?FastBack@CTravelLog@@UEAAJPEAUIUnknown@@@Z @ 0x1804808C0 (-FastBack@CTravelLog@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?RemoveSelf@CTravelEntry@@QEAAXXZ @ 0x180481724 (-RemoveSelf@CTravelEntry@@QEAAXXZ.c)
 * Callees:
 *     ??1CTravelEntry@@IEAA@XZ @ 0x180052310 (--1CTravelEntry@@IEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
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
