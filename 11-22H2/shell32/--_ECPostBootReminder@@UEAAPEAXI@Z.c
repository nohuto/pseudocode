/*
 * XREFs of ??_ECPostBootReminder@@UEAAPEAXI@Z @ 0x1800E1E90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CPostBootReminder *__fastcall CPostBootReminder::`vector deleting destructor'(CPostBootReminder *this, char a2)
{
  *((_DWORD *)this + 7) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x230uLL);
  return this;
}
