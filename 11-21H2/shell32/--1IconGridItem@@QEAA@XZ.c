/*
 * XREFs of ??1IconGridItem@@QEAA@XZ @ 0x1800D76A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall IconGridItem::~IconGridItem(IconGridItem *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 2);
  if ( v1 )
    CoTaskMemFree(v1);
}
