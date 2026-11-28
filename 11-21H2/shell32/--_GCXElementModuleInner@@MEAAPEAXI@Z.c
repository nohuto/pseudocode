/*
 * XREFs of ??_GCXElementModuleInner@@MEAAPEAXI@Z @ 0x1801F8930
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1CXElementModuleInner@@MEAA@XZ @ 0x18048E208 (--1CXElementModuleInner@@MEAA@XZ.c)
 */

CXElementModuleInner *__fastcall CXElementModuleInner::`scalar deleting destructor'(
        CXElementModuleInner *this,
        char a2)
{
  CXElementModuleInner::~CXElementModuleInner(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
