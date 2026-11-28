/*
 * XREFs of ??_ECDrvExtIconBase@@EEAAPEAXI@Z @ 0x1801AF790
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1CDrvExtIconBase@@EEAA@XZ @ 0x1801AF730 (--1CDrvExtIconBase@@EEAA@XZ.c)
 */

CDrvExtIconBase *__fastcall CDrvExtIconBase::`vector deleting destructor'(CDrvExtIconBase *this, char a2)
{
  CDrvExtIconBase::~CDrvExtIconBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
