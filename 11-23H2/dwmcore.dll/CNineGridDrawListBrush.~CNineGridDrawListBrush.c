/*
 * XREFs of ??1CNineGridDrawListBrush@@UEAA@XZ
 * Callers:
 *     ??_GCNineGridDrawListBrush@@UEAAPEAXI@Z
 * Callees:
 *     ??1CoordMap@@QEAA@XZ
 *     ??R?$default_delete@VCDrawListBrush@@@std@@QEBAXPEAVCDrawListBrush@@@Z
 */

void __fastcall CNineGridDrawListBrush::~CNineGridDrawListBrush(CNineGridDrawListBrush *this)
{
  __int64 v2; // rcx
  __int64 (__fastcall ***v3)(_QWORD, __int64); // rdx

  CoordMap::~CoordMap((CNineGridDrawListBrush *)((char *)this + 112));
  v3 = (__int64 (__fastcall ***)(_QWORD, __int64))*((_QWORD *)this + 9);
  if ( v3 )
  {
    std::default_delete<CDrawListBrush>::operator()(v2, v3);
  }
}
