/*
 * XREFs of ??_ERunDlgEditAccessible@@UEAAPEAXI@Z @ 0x180111570
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1RunDlgEditAccessible@@UEAA@XZ @ 0x180111234 (--1RunDlgEditAccessible@@UEAA@XZ.c)
 */

RunDlgEditAccessible *__fastcall RunDlgEditAccessible::`vector deleting destructor'(
        RunDlgEditAccessible *this,
        char a2)
{
  RunDlgEditAccessible::~RunDlgEditAccessible(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
