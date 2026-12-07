/*
 * XREFs of ??1CLightStack@@QEAA@XZ
 * Callers:
 *     ??1CDrawingContext@@MEAA@XZ
 *     ??1COcclusionContext@@QEAA@XZ
 *     ??1CPreComputeContext@@QEAA@XZ
 * Callees:
 *     ??$ReleaseInterface@VCHwLightCollectionBuffer@@@@YAXAEAPEAVCHwLightCollectionBuffer@@@Z
 *     ??1?$DynArrayImpl@$0A@@@IEAA@XZ
 *     ?Clear@CLightStack@@QEAAXXZ
 */

void __fastcall CLightStack::~CLightStack(CLightStack *this)
{
  CLightStack::Clear(this);
  ReleaseInterface<CHwLightCollectionBuffer>((__int64 *)this + 13);
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)this + 184);
  DynArrayImpl<0>::~DynArrayImpl<0>((__int64)this);
}
