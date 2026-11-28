/*
 * XREFs of ??_GCProperTreeModule@@UEAAPEAXI@Z @ 0x18003CB70
 * Callers:
 *     <none>
 * Callees:
 *     ??1CProperTreeModule@@UEAA@XZ @ 0x18003D254 (--1CProperTreeModule@@UEAA@XZ.c)
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 */

CProperTreeModule *__fastcall CProperTreeModule::`scalar deleting destructor'(CProperTreeModule *this, char a2)
{
  CProperTreeModule::~CProperTreeModule(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, 0xE8uLL);
  return this;
}
