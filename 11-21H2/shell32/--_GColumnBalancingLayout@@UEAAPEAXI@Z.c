/*
 * XREFs of ??_GColumnBalancingLayout@@UEAAPEAXI@Z @ 0x180525840
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x1801099F4 (--3@YAXPEAX_K@Z.c)
 *     ??1ColumnBalancingLayout@@UEAA@XZ @ 0x180525804 (--1ColumnBalancingLayout@@UEAA@XZ.c)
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
