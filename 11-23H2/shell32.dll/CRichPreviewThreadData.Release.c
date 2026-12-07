/*
 * XREFs of ?Release@CRichPreviewThreadData@@UEAAKXZ
 * Callers:
 *     ??$SafeRelease@VCRichPreviewThreadData@@@@YAXPEAPEAVCRichPreviewThreadData@@@Z
 *     ??1CPreviewHost@@AEAA@XZ
 *     ?_CreateAndAddToCache@CPreviewHost@@AEAAJAEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@PEAPEAVCRichPreviewThreadData@@@Z
 *     ?_FindInCache@CPreviewHost@@AEAAPEAVCRichPreviewThreadData@@AEBU_GUID@@@Z
 *     ?_UnloadCachedResources@CPreviewHost@@AEAAXXZ
 *     ?CreateInstance@CRichPreviewThreadData@@SAJPEAUHINSTANCE__@@PEAUHWND__@@AEBU_GUID@@W4HANDLERFLAGS@@W4EXTCOCREATEFLAGS@@1PEAPEAV1@@Z
 * Callees:
 *     ??1CRichPreviewThreadData@@AEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

__int64 __fastcall CRichPreviewThreadData::Release(CRichPreviewThreadData *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v2 && this )
  {
    CRichPreviewThreadData::~CRichPreviewThreadData(this);
    operator delete(this);
  }
  return v2;
}
