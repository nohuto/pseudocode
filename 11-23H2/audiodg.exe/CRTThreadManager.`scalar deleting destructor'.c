/*
 * XREFs of ??_GCRTThreadManager@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CRTThreadManager@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

_RTL_CRITICAL_SECTION *__fastcall CRTThreadManager::`scalar deleting destructor'(_RTL_CRITICAL_SECTION *this, char a2)
{
  CRTThreadManager::~CRTThreadManager(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
