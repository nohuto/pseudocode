/*
 * XREFs of ??_GCCommandWidget@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCommandWidget@@MEAA@XZ
 */

CCommandWidget *__fastcall CCommandWidget::`scalar deleting destructor'(CCommandWidget *this, char a2)
{
  CCommandWidget::~CCommandWidget(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
