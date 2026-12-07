/*
 * XREFs of ??_GCInfoPaneInner@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CInfoPaneInner@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CInfoPaneInner *__fastcall CInfoPaneInner::`scalar deleting destructor'(CInfoPaneInner *this, char a2)
{
  CInfoPaneInner::~CInfoPaneInner(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
