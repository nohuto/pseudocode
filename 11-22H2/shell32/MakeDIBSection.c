/*
 * XREFs of MakeDIBSection @ 0x18065030C
 * Callers:
 *     SHConvertImageToUserTile @ 0x180650790 (SHConvertImageToUserTile.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

HBITMAP __fastcall MakeDIBSection(__int64 *a1, int a2, int a3, LONG a4, LONG h)
{
  HBITMAP v6; // rsi
  HDC CompatibleDC; // r14
  HBITMAP v10; // rax
  HGDIOBJ v11; // rdi
  __int64 v12; // rax
  int v13; // ebx
  _DWORD v16[4]; // [rsp+38h] [rbp-59h] BYREF
  _DWORD v17[4]; // [rsp+48h] [rbp-49h] BYREF
  BITMAPINFO pbmi; // [rsp+58h] [rbp-39h] BYREF
  int v19; // [rsp+84h] [rbp-Dh]
  int v20; // [rsp+88h] [rbp-9h]

  v6 = 0LL;
  CompatibleDC = CreateCompatibleDC(0LL);
  if ( CompatibleDC )
  {
    pbmi.bmiHeader.biSize = 40;
    pbmi.bmiHeader.biWidth = a4;
    pbmi.bmiHeader.biHeight = h;
    *(_QWORD *)&pbmi.bmiHeader.biPlanes = 1572865LL;
    if ( 4 * h * ((unsigned int)(24 * a4 + 31) >> 5) > 0x7C08 )
    {
      pbmi.bmiHeader.biCompression = 3;
      pbmi.bmiHeader.biBitCount = 16;
      pbmi.bmiColors[0] = (RGBQUAD)63488;
      v19 = 2016;
      v20 = 31;
    }
    v10 = CreateDIBSection(CompatibleDC, &pbmi, 0, 0LL, 0LL, 0);
    v6 = v10;
    if ( v10 )
    {
      v11 = SelectObject(CompatibleDC, v10);
      PatBlt(CompatibleDC, 0, 0, a4, h, 0xFF0062u);
      v17[0] = 0;
      v17[1] = 0;
      v16[1] = a3;
      v16[3] = h + a3;
      v12 = *a1;
      v17[2] = a4;
      v17[3] = h;
      v16[0] = a2;
      v16[2] = a4 + a2;
      v13 = (*(__int64 (__fastcall **)(__int64 *, HDC, _DWORD *, _DWORD *))(v12 + 32))(a1, CompatibleDC, v17, v16);
      SelectObject(CompatibleDC, v11);
      if ( v13 < 0 )
      {
        DeleteObject(v6);
        v6 = 0LL;
      }
    }
    DeleteDC(CompatibleDC);
  }
  return v6;
}
