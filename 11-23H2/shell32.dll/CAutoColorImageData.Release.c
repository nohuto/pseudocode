/*
 * XREFs of ?Release@CAutoColorImageData@@QEAAIXZ
 * Callers:
 *     ??$SafeRelease@VCAutoColorImageData@@@@YAXPEAPEAVCAutoColorImageData@@@Z
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z
 *     ?_ComputeMultiImageColorStartMenu@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z
 * Callees:
 *     ??1CAutoColorImageData@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CAutoColorImageData::Release(CAutoColorImageData *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v2 && this )
  {
    CAutoColorImageData::~CAutoColorImageData(this);
    operator delete(this);
  }
  return v2;
}
