/*
 * XREFs of ??_EHWNDFloat@@UEAAPEAXI@Z @ 0x1805173B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1HWNDFloat@@UEAA@XZ @ 0x18051732C (--1HWNDFloat@@UEAA@XZ.c)
 */

HWNDFloat *__fastcall HWNDFloat::`vector deleting destructor'(HWNDFloat *this, char a2)
{
  HWNDFloat::~HWNDFloat(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
