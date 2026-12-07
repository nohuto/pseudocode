/*
 * XREFs of ??_GCAccountItemWidget@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAccountWidget@@MEAA@XZ
 */

CAccountItemWidget *__fastcall CAccountItemWidget::`scalar deleting destructor'(CAccountItemWidget *this, char a2)
{
  *(_QWORD *)this = &CAccountItemWidget::`vftable';
  CAccountWidget::~CAccountWidget(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
