/*
 * XREFs of ?_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z
 * Callers:
 *     ??1CRichPreviewBackgroundThreadData@@AEAA@XZ
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z
 *     ?_DoQueryFocus@CRichPreviewBackgroundThreadData@@AEAAXPEAVCQueryFocusParams@@@Z
 *     ?_DoSetFocus@CRichPreviewBackgroundThreadData@@AEAAXXZ
 *     ?_DoShowFile@CRichPreviewBackgroundThreadData@@AEAAXXZ
 *     ?_DoWindowResized@CRichPreviewBackgroundThreadData@@AEAAXXZ
 *     ?_UnloadNow@CRichPreviewBackgroundThreadData@@AEAAJXZ
 * Callees:
 *     ResultFromKnownLastError
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::_ResetProcessingEvent(HANDLE *this, const unsigned __int16 *a2)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  v2 = ResetEvent(this[18]);
  v3 = 0;
  if ( !v2 )
  {
    return (unsigned int)ResultFromKnownLastError();
  }
  return v3;
}
