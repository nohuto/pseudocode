/*
 * XREFs of ??_ECLimitedMalloc@@UEAAPEAXI@Z @ 0x180576CF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CLimitedMalloc@@UEAA@XZ @ 0x180576BA0 (--1CLimitedMalloc@@UEAA@XZ.c)
 */

CLimitedMalloc *__fastcall CLimitedMalloc::`vector deleting destructor'(CLimitedMalloc *this, char a2)
{
  CLimitedMalloc::~CLimitedMalloc(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
