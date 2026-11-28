/*
 * XREFs of ?Initialize@CImageData@@UEAAJPEAUIStream@@K@Z @ 0x1801B5580
 * Callers:
 *     ?Load@CImageData@@UEAAJPEAUIStream@@@Z @ 0x1801B5620 (-Load@CImageData@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180082A00 (--2@YAPEAX_K@Z.c)
 *     ?_SetDecodeStream@CImageData@@AEAAJPEAVCDecodeStream@@@Z @ 0x1803C02A8 (-_SetDecodeStream@CImageData@@AEAAJPEAVCDecodeStream@@@Z.c)
 */

__int64 __fastcall CImageData::Initialize(CImageData *this, IUnknown *a2)
{
  CImageData *v4; // rdi
  IUnknown **v5; // rax
  struct CDecodeStream *v6; // rbx

  if ( *((_DWORD *)this + 14) )
    return 2147680512LL;
  v4 = (CImageData *)((char *)this - 24);
  v5 = (IUnknown **)operator new(0x238uLL);
  v6 = (struct CDecodeStream *)v5;
  if ( v5 )
  {
    v5[2] = (IUnknown *)v4;
    *v5 = (IUnknown *)&CDecodeStream::`vftable';
    *((_DWORD *)v5 + 6) = 1;
    *((_DWORD *)v5 + 140) = 1;
    IUnknown_Set(v5 + 1, a2);
  }
  else
  {
    v6 = 0LL;
  }
  return CImageData::_SetDecodeStream(v4, v6);
}
