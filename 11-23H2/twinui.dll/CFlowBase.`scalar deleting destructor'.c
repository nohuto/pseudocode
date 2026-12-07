/*
 * XREFs of ??_GCFlowBase@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     DllRelease
 */

CFlowBase *__fastcall CFlowBase::`scalar deleting destructor'(CFlowBase *this, char a2)
{
  *(_QWORD *)this = &CFlowBase::`vftable';
  DllRelease();
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
