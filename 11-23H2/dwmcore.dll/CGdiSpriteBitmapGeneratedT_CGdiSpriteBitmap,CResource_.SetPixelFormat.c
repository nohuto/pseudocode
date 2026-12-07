/*
 * XREFs of ?SetPixelFormat@?$CGdiSpriteBitmapGeneratedT@VCGdiSpriteBitmap@@VCResource@@@@QEAAJW4DXGI_FORMAT@@@Z
 * Callers:
 *     ?ProcessMessage@CComposition@@AEAAJW4MILCMD@@PEBXIPEAVCChannelContext@@PEAVCResourceTable@@@Z
 *     ?UpdatePixelFormat@CGdiSpriteBitmap@@AEAAXW4DXGI_FORMAT@@@Z
 * Callees:
 *     ?CreateBitmap@CGdiSpriteBitmap@@AEAAJW4DXGI_FORMAT@@@Z
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?UpdatePixelFormat@CGdiSpriteBitmap@@AEAAXW4DXGI_FORMAT@@@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CGdiSpriteBitmapGeneratedT<CGdiSpriteBitmap,CResource>::SetPixelFormat(
        CGdiSpriteBitmap *this,
        enum DXGI_FORMAT a2)
{
  unsigned __int32 v2; // esi
  signed __int32 v5; // edi
  __int64 v6; // rax
  signed __int32 Bitmap; // eax

  v2 = 0;
  if ( a2 != *((_DWORD *)this + 16) )
  {
    v5 = 0;
    if ( *((_QWORD *)this + 15) )
    {
      if ( *((_DWORD *)this + 32) != a2 )
      {
        *((_BYTE *)this + 144) = 1;
        CGdiSpriteBitmap::UpdatePixelFormat(this, a2);
        Bitmap = CGdiSpriteBitmap::CreateBitmap(this, (enum DXGI_FORMAT)*((_DWORD *)this + 32));
        v5 = Bitmap;
        v2 = Bitmap;
        if ( Bitmap < 0 )
        {
          MilInstrumentationCheckHR_MaybeFailFast((__int64)this, 0LL, 0, Bitmap, 0x72u, 0LL);
          goto LABEL_9;
        }
      }
    }
    v2 = v5;
    if ( v5 < 0 )
    {
LABEL_9:
      MilInstrumentationCheckHR_MaybeFailFast((__int64)this, 0LL, 0, v5, 0x190u, 0LL);
      return v2;
    }
    v6 = *(_QWORD *)this;
    *((_DWORD *)this + 16) = a2;
    (*(void (__fastcall **)(CGdiSpriteBitmap *, _QWORD, _QWORD))(v6 + 72))(this, 0LL, 0LL);
  }
  return v2;
}
