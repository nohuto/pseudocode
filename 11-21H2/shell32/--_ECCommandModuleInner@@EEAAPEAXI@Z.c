/*
 * XREFs of ??_ECCommandModuleInner@@EEAAPEAXI@Z @ 0x18004D850
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCommandModuleInner@@EEAA@XZ @ 0x18004D734 (--1CCommandModuleInner@@EEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CCommandModuleInner *__fastcall CCommandModuleInner::`vector deleting destructor'(CCommandModuleInner *this, char a2)
{
  CCommandModuleInner::~CCommandModuleInner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x178uLL);
  return this;
}
