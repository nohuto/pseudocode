/*
 * XREFs of ?SetJpegQuantizationTableOptions@@YAJW4JpegQuantizationTableTypes@@PEAUIPropertyBag2@@@Z @ 0x18015F374
 * Callers:
 *     ?AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@U_GUID@@W4EncodingOptions@@@Z @ 0x18015B700 (-AddFrameToWICBitmap@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapEncoder@@PEAUIWICBitmapSource@@U_.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A680 (__security_check_cookie.c)
 *     memset_0 @ 0x18009C969 (memset_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall SetJpegQuantizationTableOptions(__int64 a1, __int64 a2)
{
  SAFEARRAY *v3; // rax
  SAFEARRAY *v4; // rax
  SAFEARRAY *v5; // rcx
  HRESULT v6; // ebx
  void *ppvData; // [rsp+30h] [rbp-69h] BYREF
  SAFEARRAYBOUND rgsabound; // [rsp+38h] [rbp-61h] BYREF
  SAFEARRAYBOUND v10; // [rsp+40h] [rbp-59h] BYREF
  SAFEARRAY *psa[2]; // [rsp+48h] [rbp-51h] BYREF
  __int128 v12; // [rsp+58h] [rbp-41h]
  SAFEARRAY *v13[2]; // [rsp+68h] [rbp-31h]
  _BYTE v14[4]; // [rsp+80h] [rbp-19h] BYREF
  __int16 v15; // [rsp+84h] [rbp-15h]
  const wchar_t *v16; // [rsp+90h] [rbp-9h]
  __int16 v17; // [rsp+ACh] [rbp+13h]
  const wchar_t *v18; // [rsp+B8h] [rbp+1Fh]

  memset_0(v14, 0, 0x50uLL);
  rgsabound.lLbound = 0;
  v16 = L"Luminance";
  rgsabound.cElements = 64;
  v15 = 8195;
  v18 = L"Chrominance";
  v17 = 8195;
  *(_OWORD *)psa = 0LL;
  v12 = 0LL;
  *(_OWORD *)v13 = 0LL;
  v3 = SafeArrayCreate(3u, 1u, &rgsabound);
  v10.lLbound = 0;
  psa[1] = v3;
  LOWORD(psa[0]) = 8195;
  v10.cElements = 64;
  v4 = SafeArrayCreate(3u, 1u, &v10);
  v5 = psa[1];
  v13[0] = v4;
  WORD4(v12) = 8195;
  if ( psa[1] && v4 )
  {
    v6 = SafeArrayAccessData(psa[1], &ppvData);
    if ( v6 >= 0 )
    {
      memcpy_s(ppvData, 0x100uLL, &unk_1804C8E24, 0x100uLL);
      v6 = SafeArrayUnaccessData(psa[1]);
      if ( v6 >= 0 )
      {
        v6 = SafeArrayAccessData(v13[0], &ppvData);
        if ( v6 >= 0 )
        {
          memcpy_s(ppvData, 0x100uLL, &unk_1804C8F24, 0x100uLL);
          v6 = SafeArrayUnaccessData(v13[0]);
          if ( v6 >= 0 )
            v6 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *, SAFEARRAY **))(*(_QWORD *)a2 + 32LL))(
                   a2,
                   2LL,
                   v14,
                   psa);
        }
      }
    }
    v4 = v13[0];
    v5 = psa[1];
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v5 )
  {
    SafeArrayDestroy(v5);
    v4 = v13[0];
  }
  if ( v4 )
    SafeArrayDestroy(v4);
  return (unsigned int)v6;
}
