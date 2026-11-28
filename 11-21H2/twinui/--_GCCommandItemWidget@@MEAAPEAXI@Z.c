/*
 * XREFs of ??_GCCommandItemWidget@@MEAAPEAXI@Z @ 0x180377E20
 * Callers:
 *     <none>
 * Callees:
 *     ??1CCommandWidget@@MEAA@XZ @ 0x180378100 (--1CCommandWidget@@MEAA@XZ.c)
 */

CCommandItemWidget *__fastcall CCommandItemWidget::`scalar deleting destructor'(CCommandItemWidget *this, char a2)
{
  *(_QWORD *)this = &CCommandItemWidget::`vftable';
  CCommandWidget::~CCommandWidget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
