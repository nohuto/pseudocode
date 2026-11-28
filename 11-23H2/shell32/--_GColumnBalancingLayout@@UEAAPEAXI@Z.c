/*
 * XREFs of ??_GColumnBalancingLayout@@UEAAPEAXI@Z @ 0x1805BCF80
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1800EF474 (--3@YAXPEAX_K@Z.c)
 *     ??1ColumnBalancingLayout@@UEAA@XZ @ 0x1805BCF44 (--1ColumnBalancingLayout@@UEAA@XZ.c)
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
