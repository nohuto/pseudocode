/*
 * XREFs of ?_SetDecodeStream@CImageData@@AEAAJPEAVCDecodeStream@@@Z
 * Callers:
 *     ?Initialize@CImageData@@UEAAJPEAUIStream@@K@Z
 *     ?Load@CImageData@@UEAAJPEBGK@Z
 * Callees:
 *     ?Create@?$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z
 */

__int64 __fastcall CImageData::_SetDecodeStream(CImageData *this, struct CDecodeStream *a2)
{
  *((_QWORD *)this + 9) = a2;
  if ( !a2 )
  {
    return 2147942414LL;
  }
  *((_DWORD *)this + 20) = 1;
  CDSA_Base<tagITEM_CHANGE_RECORD>::Create((HDSA *)this + 24, 10);
  return 0LL;
}
