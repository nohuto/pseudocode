/*
 * XREFs of ??_GCAssocElement@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIQuerySource@@@@YAXPEAPEAUIQuerySource@@@Z
 *     ??3@YAXPEAX_K@Z
 */

// Hidden C++ exception states: #wind=1
CAssocElement *__fastcall CAssocElement::`scalar deleting destructor'(CAssocElement *this, char a2)
{
  *(_QWORD *)this = &CAssocElement::`vftable'{for `IObjectWithQuerySource'};
  *((_QWORD *)this + 1) = &CAssocElement::`vftable'{for `IAssociationElement'};
  SafeRelease<IQuerySource>((__int64 *)this + 3);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
