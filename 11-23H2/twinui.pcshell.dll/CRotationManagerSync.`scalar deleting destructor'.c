/*
 * XREFs of ??_GCRotationManagerSync@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRotationManagerSync@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CRotationManagerSync *__fastcall CRotationManagerSync::`scalar deleting destructor'(
        CRotationManagerSync *this,
        char a2)
{
  CRotationManagerSync::~CRotationManagerSync(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
