/*
 * XREFs of ??_GCCDBurnFolder@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCDBurnFolder@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CCDBurnFolder *__fastcall CCDBurnFolder::`scalar deleting destructor'(CCDBurnFolder *this, char a2)
{
  CCDBurnFolder::~CCDBurnFolder(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
