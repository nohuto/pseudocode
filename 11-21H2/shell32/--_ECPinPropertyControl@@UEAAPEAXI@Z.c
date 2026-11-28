/*
 * XREFs of ??_ECPinPropertyControl@@UEAAPEAXI@Z @ 0x180017280
 * Callers:
 *     ??_ECPinPropertyControl@@WBA@EAAPEAXI@Z @ 0x180142680 (--_ECPinPropertyControl@@WBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CPinPropertyControl@@UEAA@XZ @ 0x1800172BC (--1CPinPropertyControl@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CPinPropertyControl *__fastcall CPinPropertyControl::`vector deleting destructor'(CPinPropertyControl *this, char a2)
{
  CPinPropertyControl::~CPinPropertyControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x160uLL);
  return this;
}
