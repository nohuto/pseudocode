/*
 * XREFs of ??_ECFONProps@@UEAAPEAXI@Z @ 0x1804CA500
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CFONProps@@UEAA@XZ @ 0x1804CA358 (--1CFONProps@@UEAA@XZ.c)
 */

CFONProps *__fastcall CFONProps::`vector deleting destructor'(CFONProps *this, char a2)
{
  CFONProps::~CFONProps(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
