/*
 * XREFs of ?_ResetProcessingEvent@CRichPreviewBackgroundThreadData@@AEAAJPEBG@Z @ 0x1805C9EEC
 * Callers:
 *     ??1CRichPreviewBackgroundThreadData@@AEAA@XZ @ 0x1805C863C (--1CRichPreviewBackgroundThreadData@@AEAA@XZ.c)
 *     ?_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z @ 0x1805C9194 (-_DoLoadFile@CRichPreviewBackgroundThreadData@@AEAAXPEAUIStream@@K@Z.c)
 *     ?_DoQueryFocus@CRichPreviewBackgroundThreadData@@AEAAXPEAVCQueryFocusParams@@@Z @ 0x1805C9394 (-_DoQueryFocus@CRichPreviewBackgroundThreadData@@AEAAXPEAVCQueryFocusParams@@@Z.c)
 *     ?_DoSetFocus@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x1805C9418 (-_DoSetFocus@CRichPreviewBackgroundThreadData@@AEAAXXZ.c)
 *     ?_DoShowFile@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x1805C9464 (-_DoShowFile@CRichPreviewBackgroundThreadData@@AEAAXXZ.c)
 *     ?_DoWindowResized@CRichPreviewBackgroundThreadData@@AEAAXXZ @ 0x1805C9694 (-_DoWindowResized@CRichPreviewBackgroundThreadData@@AEAAXXZ.c)
 *     ?_UnloadNow@CRichPreviewBackgroundThreadData@@AEAAJXZ @ 0x1805CA01C (-_UnloadNow@CRichPreviewBackgroundThreadData@@AEAAJXZ.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18009CA34 (ResultFromKnownLastError.c)
 */

__int64 __fastcall CRichPreviewBackgroundThreadData::_ResetProcessingEvent(HANDLE *this, const unsigned __int16 *a2)
{
  BOOL v2; // eax
  unsigned int v3; // ecx

  v2 = ResetEvent(this[18]);
  v3 = 0;
  if ( !v2 )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
