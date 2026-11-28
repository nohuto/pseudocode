/*
 * XREFs of ??_ECPropertyButton@@UEAAPEAXI@Z @ 0x18052F3D0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1CPropertyButton@@UEAA@XZ @ 0x18052F350 (--1CPropertyButton@@UEAA@XZ.c)
 */

LPVOID *__fastcall CPropertyButton::`vector deleting destructor'(LPVOID *this, char a2)
{
  CPropertyButton::~CPropertyButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
