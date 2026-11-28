/*
 * XREFs of ?Release@CActiveDesktop@@UEAAKXZ @ 0x1805E1ED0
 * Callers:
 *     ?Release@CActiveDesktop@@W7EAAKXZ @ 0x18017F500 (-Release@CActiveDesktop@@W7EAAKXZ.c)
 *     ?Release@CActiveDesktop@@WBA@EAAKXZ @ 0x18017F520 (-Release@CActiveDesktop@@WBA@EAAKXZ.c)
 *     ?Release@CActiveDesktop@@WBI@EAAKXZ @ 0x18017F540 (-Release@CActiveDesktop@@WBI@EAAKXZ.c)
 *     ?Release@CActiveDesktop@@WCA@EAAKXZ @ 0x18017F560 (-Release@CActiveDesktop@@WCA@EAAKXZ.c)
 *     CActiveDesktop_CreateInstance @ 0x1805E2AD0 (CActiveDesktop_CreateInstance.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CActiveDesktop@@AEAA@XZ @ 0x1805E1A98 (--1CActiveDesktop@@AEAA@XZ.c)
 */

__int64 __fastcall CActiveDesktop::Release(CActiveDesktop *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 10);
  if ( !v2 && this )
  {
    CActiveDesktop::~CActiveDesktop(this);
    operator delete(this);
  }
  return v2;
}
