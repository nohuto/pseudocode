/*
 * XREFs of ?LogBrushEtwEvent@Backdrops@DwmDbg@@YAXVDbgString@2@PEBVCVisual@@0@Z
 * Callers:
 *     ?CreateOrUpdateBVI@CVisual@@QEAAJAEBVCVisualTreePath@@AEBV?$TMilRect_@MUMilRectF@@UMil3DRectF@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@_NPEA_N@Z
 *     ?GenerateBitmapRealizationForEffectInput@CWindowBackgroundTreatment@@QEAAJPEAVCDrawingContext@@@Z
 *     ?OnChanged@CVisual@@UEAAHW4Flags@NotificationEventArgs@@PEAUIUnknown@@@Z
 *     ?RenderContent@CVisual@@UEAAJPEAVCDrawingContext@@PEA_N@Z
 *     ?RenderSubgraphs@CBrushRenderingGraph@@QEAAJPEAVCDrawingContext@@AEBUD2D_SIZE_F@@PEBVCDrawListBrush@@IPEAVCDrawListCache@@@Z
 *     ?UpdateBackdropBlurFlag@CVisual@@AEAAXXZ
 *     ?UpdateHasBackdropInputFlag@CVisual@@IEAAXPEBVCBackdropBrush@@@Z
 *     ?UpdateHasWindowBackdropInputFlag@CVisual@@IEAAX_N@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U?$_tlgWrapperByVal@$07@@U1@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@AEBU?$_tlgWrapperByVal@$07@@33@Z
 *     ??0DbgString@DwmDbg@@QEAA@QEBDZZ
 *     ??3@YAXPEAX@Z
 *     ?GetCurrentFrameId@@YA_KXZ
 */

void __fastcall DwmDbg::Backdrops::LogBrushEtwEvent(const char **a1, const void *a2, void **a3)
{
  char *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  const char *v9; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int64 CurrentFrameId; // [rsp+48h] [rbp-20h] BYREF
  const char *v11; // [rsp+50h] [rbp-18h] BYREF
  void *lpMem; // [rsp+58h] [rbp-10h] BYREF
  const char *v13; // [rsp+88h] [rbp+20h] BYREF

  if ( dword_1803E3760 )
  {
    if ( (unsigned int)dword_1803E3760 > 5 )
    {
      v13 = (const char *)*a3;
      v9 = *(const char **)DwmDbg::DbgString::DbgString((char **)&lpMem, "0x%p", a2);
      CurrentFrameId = GetCurrentFrameId();
      v11 = *a1;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapperByVal<8>,_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v6,
        byte_1803820D9,
        v7,
        v8,
        &v11,
        (__int64)&CurrentFrameId,
        &v9,
        &v13);
      if ( lpMem )
      {
        operator delete(lpMem);
      }
    }
    v5 = (char *)*a1;
  }
  else
  {
    v5 = (char *)*a1;
  }
  if ( v5 )
  {
    operator delete(v5);
  }
  if ( *a3 )
  {
    operator delete(*a3);
  }
}
