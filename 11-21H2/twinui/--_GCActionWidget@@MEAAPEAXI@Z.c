/*
 * XREFs of ??_GCActionWidget@@MEAAPEAXI@Z @ 0x1804301F0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CActionWidget@@MEAA@XZ @ 0x18043019C (--1CActionWidget@@MEAA@XZ.c)
 */

CActionWidget *__fastcall CActionWidget::`scalar deleting destructor'(CActionWidget *this, char a2)
{
  CActionWidget::~CActionWidget(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
