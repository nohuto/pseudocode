/*
 * XREFs of ??_GCFlowBase@@MEAAPEAXI@Z @ 0x18037CB70
 * Callers:
 *     <none>
 * Callees:
 *     DllRelease @ 0x180073A80 (DllRelease.c)
 */

CFlowBase *__fastcall CFlowBase::`scalar deleting destructor'(CFlowBase *this, char a2)
{
  *(_QWORD *)this = &CFlowBase::`vftable';
  DllRelease();
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
