/*
 * XREFs of ??1CEmptyRegionDrawListBrush@@UEAA@XZ
 * Callers:
 *     ??_GCEmptyRegionDrawListBrush@@UEAAPEAXI@Z
 * Callees:
 *     ??R?$default_delete@VCDrawListBrush@@@std@@QEBAXPEAVCDrawListBrush@@@Z
 *     ?FreeMemory@CRegion@FastRegion@@IEAAXXZ
 */

void __fastcall CEmptyRegionDrawListBrush::~CEmptyRegionDrawListBrush(void **this)
{
  __int64 v2; // rcx
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rdx
  __int64 (__fastcall ***v4)(_QWORD, __int64); // rdx

  FastRegion::CRegion::FreeMemory(this + 11);
  v3 = (__int64 (__fastcall ***)(_QWORD, __int64))this[10];
  if ( v3 )
  {
    std::default_delete<CDrawListBrush>::operator()(v2, v3);
  }
  v4 = (__int64 (__fastcall ***)(_QWORD, __int64))this[9];
  if ( v4 )
  {
    std::default_delete<CDrawListBrush>::operator()(v2, v4);
  }
}
