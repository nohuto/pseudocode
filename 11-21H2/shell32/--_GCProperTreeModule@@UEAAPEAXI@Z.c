/*
 * XREFs of ??_GCProperTreeModule@@UEAAPEAXI@Z @ 0x18004B830
 * Callers:
 *     <none>
 * Callees:
 *     ??1CProperTreeModule@@UEAA@XZ @ 0x18004B7E4 (--1CProperTreeModule@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 */

CProperTreeModule *__fastcall CProperTreeModule::`scalar deleting destructor'(CProperTreeModule *this, char a2)
{
  CProperTreeModule::~CProperTreeModule(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xE8uLL);
  return this;
}
