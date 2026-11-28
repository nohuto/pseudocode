/*
 * XREFs of ?_SetDecodeStream@CImageData@@AEAAJPEAVCDecodeStream@@@Z @ 0x1803BFA88
 * Callers:
 *     ?Initialize@CImageData@@UEAAJPEAUIStream@@K@Z @ 0x1801B59F0 (-Initialize@CImageData@@UEAAJPEAUIStream@@K@Z.c)
 *     ?Load@CImageData@@UEAAJPEBGK@Z @ 0x1801B5AB0 (-Load@CImageData@@UEAAJPEBGK@Z.c)
 * Callees:
 *     ?Create@?$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z @ 0x18005BDE4 (-Create@-$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z.c)
 */

__int64 __fastcall CImageData::_SetDecodeStream(CImageData *this, struct CDecodeStream *a2)
{
  *((_QWORD *)this + 9) = a2;
  if ( !a2 )
    return 2147942414LL;
  *((_DWORD *)this + 20) = 1;
  CDSA_Base<tagITEM_CHANGE_RECORD>::Create((HDSA *)this + 24, 10);
  return 0LL;
}
