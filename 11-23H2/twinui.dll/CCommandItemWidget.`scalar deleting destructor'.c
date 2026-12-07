/*
 * XREFs of ??_GCCommandItemWidget@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCommandWidget@@MEAA@XZ
 */

CCommandItemWidget *__fastcall CCommandItemWidget::`scalar deleting destructor'(CCommandItemWidget *this, char a2)
{
  *(_QWORD *)this = &CCommandItemWidget::`vftable';
  CCommandWidget::~CCommandWidget(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
