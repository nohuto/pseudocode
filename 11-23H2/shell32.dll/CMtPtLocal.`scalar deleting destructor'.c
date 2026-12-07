/*
 * XREFs of ??_GCMtPtLocal@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMtPtLocal@@EEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CMtPtLocal *__fastcall CMtPtLocal::`scalar deleting destructor'(CMtPtLocal *this, char a2)
{
  CMtPtLocal::~CMtPtLocal(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
