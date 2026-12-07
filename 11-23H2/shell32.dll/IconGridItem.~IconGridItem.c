/*
 * XREFs of ??1IconGridItem@@QEAA@XZ
 * Callers:
 *     ?AddUnmappedIcons@DesktopData@@AEAAJPEBVDesktopDictionary@@PEAPEBUIconGridItem@@_KW4SetIconFlags@@@Z
 * Callees:
 *     <none>
 */

// Hidden C++ exception states: #wind=1
void __fastcall IconGridItem::~IconGridItem(IconGridItem *this)
{
  void *v1; // rcx

  v1 = (void *)*((_QWORD *)this + 2);
  if ( v1 )
  {
    CoTaskMemFree(v1);
  }
}
