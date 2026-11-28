/*
 * XREFs of ??_GCXHHostAppManagerBase@@MEAAPEAXI@Z @ 0x180425F60
 * Callers:
 *     <none>
 * Callees:
 *     ??1CXHHostAppManagerBase@@MEAA@XZ @ 0x180425C6C (--1CXHHostAppManagerBase@@MEAA@XZ.c)
 */

CXHHostAppManagerBase *__fastcall CXHHostAppManagerBase::`scalar deleting destructor'(
        CXHHostAppManagerBase *this,
        char a2)
{
  CXHHostAppManagerBase::~CXHHostAppManagerBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
