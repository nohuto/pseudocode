/*
 * XREFs of ??_GColumnBalancingLayout@@UEAAPEAXI@Z @ 0x1805BD890
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF184 (--3@YAXPEAX_K@Z.c)
 *     ??1ColumnBalancingLayout@@UEAA@XZ @ 0x1805BD854 (--1ColumnBalancingLayout@@UEAA@XZ.c)
 */

DirectUI **__fastcall ColumnBalancingLayout::`scalar deleting destructor'(DirectUI **this, void *a2)
{
  char v2; // bl

  v2 = (char)a2;
  ColumnBalancingLayout::~ColumnBalancingLayout(this, a2);
  if ( (v2 & 1) != 0 )
    operator delete(this);
  return this;
}
