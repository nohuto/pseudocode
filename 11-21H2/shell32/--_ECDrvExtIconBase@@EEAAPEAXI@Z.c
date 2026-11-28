/*
 * XREFs of ??_ECDrvExtIconBase@@EEAAPEAXI@Z @ 0x1803006F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CDrvExtIconBase@@EEAA@XZ @ 0x180169400 (--1CDrvExtIconBase@@EEAA@XZ.c)
 */

CDrvExtIconBase *__fastcall CDrvExtIconBase::`vector deleting destructor'(CDrvExtIconBase *this, char a2)
{
  CDrvExtIconBase::~CDrvExtIconBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
