/*
 * XREFs of ??_GCXElementModuleInner@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CXElementModuleInner@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CXElementModuleInner *__fastcall CXElementModuleInner::`scalar deleting destructor'(
        CXElementModuleInner *this,
        char a2)
{
  CXElementModuleInner::~CXElementModuleInner(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
