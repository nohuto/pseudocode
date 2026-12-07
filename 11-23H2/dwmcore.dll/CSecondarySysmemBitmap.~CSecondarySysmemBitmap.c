/*
 * XREFs of ??1CSecondarySysmemBitmap@@MEAA@XZ
 * Callers:
 *     ??_ECSecondarySysmemBitmap@@MEAAPEAXI@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 */

void __fastcall CSecondarySysmemBitmap::~CSecondarySysmemBitmap(CSecondarySysmemBitmap *this)
{
  void *v2; // rcx

  v2 = (void *)*((_QWORD *)this + 18);
  if ( v2 )
  {
    operator delete(v2);
  }
  FastRegion::CRegion::FreeMemory((void **)this + 6);
}
