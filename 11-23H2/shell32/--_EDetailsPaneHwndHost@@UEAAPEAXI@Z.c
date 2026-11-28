/*
 * XREFs of ??_EDetailsPaneHwndHost@@UEAAPEAXI@Z @ 0x180538B90
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1DetailsPaneHwndHost@@UEAA@XZ @ 0x180538B2C (--1DetailsPaneHwndHost@@UEAA@XZ.c)
 */

DetailsPaneHwndHost *__fastcall DetailsPaneHwndHost::`vector deleting destructor'(DetailsPaneHwndHost *this, char a2)
{
  DetailsPaneHwndHost::~DetailsPaneHwndHost(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
