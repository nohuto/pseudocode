/*
 * XREFs of ??_GCCommandWidget@@MEAAPEAXI@Z @ 0x180372FB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCommandWidget@@MEAA@XZ @ 0x180372F50 (--1CCommandWidget@@MEAA@XZ.c)
 */

CCommandWidget *__fastcall CCommandWidget::`scalar deleting destructor'(CCommandWidget *this, char a2)
{
  CCommandWidget::~CCommandWidget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
