/*
 * XREFs of ??_GCShowDWMTreeItem@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z
 */

CShowDWMTreeItem *__fastcall CShowDWMTreeItem::`scalar deleting destructor'(CShowDWMTreeItem *this, char a2)
{
  *(_QWORD *)this = &CRegTreeItemBase::`vftable';
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
