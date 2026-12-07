/*
 * XREFs of ??_GCProperTreeModule@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CProperTreeModule@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CProperTreeModule *__fastcall CProperTreeModule::`scalar deleting destructor'(CProperTreeModule *this, char a2)
{
  CProperTreeModule::~CProperTreeModule(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
