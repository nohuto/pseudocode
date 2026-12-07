/*
 * XREFs of ??_ECCommandModuleInner@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCommandModuleInner@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CCommandModuleInner *__fastcall CCommandModuleInner::`vector deleting destructor'(CCommandModuleInner *this, char a2)
{
  CCommandModuleInner::~CCommandModuleInner(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
