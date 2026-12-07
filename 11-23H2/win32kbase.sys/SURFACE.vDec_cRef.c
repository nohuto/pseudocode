/*
 * XREFs of ?vDec_cRef@SURFACE@@QEAAXXZ
 * Callers:
 *     ?GrepRestoreDCOBJ@@YAHAEAVXDCOBJ@@H@Z
 *     ?hbmSelectBitmapInternal@@YAPEAUHBITMAP__@@AEAVXDCOBJ@@PEAU1@HHH@Z
 *     ?vDeleteIcmDIBs@BRUSH@@QEAAXXZ
 * Callees:
 *     GreMakeBitmapNonStock
 *     HmgDecrementShareReferenceCountEx
 */

void __fastcall SURFACE::vDec_cRef(SURFACE *this)
{
  struct HOBJ__ *v3; // rcx

  HmgDecrementShareReferenceCountEx((__int64)this, 0LL);
  if ( (*((_DWORD *)this + 42))-- == 1 )
  {
    if ( (*(_DWORD *)this & 0x800000) != 0 )
    {
      if ( _bittest16((const signed __int16 *)this + 51, 0xAu) )
      {
        v3 = *(struct HOBJ__ **)this;
        *((_WORD *)this + 51) &= ~0x400u;
        GreMakeBitmapNonStock(v3);
      }
    }
    *((_QWORD *)this + 20) = 0LL;
  }
}
