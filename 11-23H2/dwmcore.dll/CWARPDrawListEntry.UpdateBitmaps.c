/*
 * XREFs of ?UpdateBitmaps@CWARPDrawListEntry@@UEAAJPEAVCDrawingContext@@@Z
 * Callers:
 *     ?Render@CWARPDrawListEntry@@UEAAJPEAVCDrawingContext@@AEBVCMILMatrix@@MW4Enum@BlendMode@@@Z
 * Callees:
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?PrepareOutputTarget@CDrawListBitmap@@QEBAJPEAVCDrawingContext@@@Z
 */

__int64 __fastcall CWARPDrawListEntry::UpdateBitmaps(struct IBitmapResource **this, struct CDrawingContext *a2)
{
  unsigned __int32 v2; // ebx
  signed __int32 v5; // eax
  __int64 v6; // rcx
  signed __int32 v7; // eax
  __int64 v8; // rcx

  v2 = 0;
  if ( this[7] && (v5 = CDrawListBitmap::PrepareOutputTarget(this + 6, a2), v2 = v5, v5 < 0) )
  {
    MilInstrumentationCheckHR_MaybeFailFast(v6, 0LL, 0, v5, 0x198u, 0LL);
  }
  else if ( this[17] )
  {
    v7 = CDrawListBitmap::PrepareOutputTarget(this + 16, a2);
    v2 = v7;
    if ( v7 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(v8, 0LL, 0, v7, 0x19Du, 0LL);
    }
  }
  return v2;
}
