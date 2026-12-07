/*
 * XREFs of ??_GCAccountWidget@@MEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAccountWidget@@MEAA@XZ
 */

CAccountWidget *__fastcall CAccountWidget::`scalar deleting destructor'(CAccountWidget *this, char a2)
{
  CAccountWidget::~CAccountWidget(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
