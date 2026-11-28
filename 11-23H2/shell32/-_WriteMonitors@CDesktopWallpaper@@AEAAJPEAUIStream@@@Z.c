/*
 * XREFs of ?_WriteMonitors@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x1806133C8
 * Callers:
 *     ?Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z @ 0x18060E780 (-Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?GetMonitorDevicePathAt@CWallpaperRenderer@@QEAAJIPEAGI@Z @ 0x1801D9D20 (-GetMonitorDevicePathAt@CWallpaperRenderer@@QEAAJIPEAGI@Z.c)
 *     ?GetMonitorRECT@CWallpaperRenderer@@QEAAJIPEAUtagRECT@@@Z @ 0x180604BC8 (-GetMonitorRECT@CWallpaperRenderer@@QEAAJIPEAUtagRECT@@@Z.c)
 */

int __fastcall CDesktopWallpaper::_WriteMonitors(CDesktopWallpaper *this, struct IStream *a2)
{
  unsigned int **v2; // rax
  CWallpaperRenderer *v3; // r14
  unsigned int v4; // ebx
  unsigned int *v6; // rax
  int result; // eax
  unsigned int i; // edi
  unsigned int j; // edi
  struct tagRECT v10; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int pv; // [rsp+30h] [rbp-D0h] BYREF
  __int16 right; // [rsp+34h] [rbp-CCh]
  __int16 bottom; // [rsp+36h] [rbp-CAh]
  char v14[256]; // [rsp+40h] [rbp-C0h] BYREF

  v2 = (unsigned int **)*((_QWORD *)this + 8);
  v3 = (CDesktopWallpaper *)((char *)this + 48);
  v4 = 0;
  if ( v2 )
  {
    v6 = *v2;
    if ( v6 )
      v4 = *v6;
  }
  pv = v4;
  result = IStream_Write(a2, &pv, 4u);
  for ( i = 0; result >= 0 && i < v4; ++i )
  {
    if ( (int)CWallpaperRenderer::GetMonitorRECT(v3, i, &v10) < 0 )
      v10 = 0LL;
    LOWORD(pv) = v10.left;
    HIWORD(pv) = v10.top;
    right = v10.right;
    bottom = v10.bottom;
    result = IStream_Write(a2, &pv, 8u);
  }
  for ( j = 0; result >= 0 && j < v4; ++j )
  {
    result = CWallpaperRenderer::GetMonitorDevicePathAt(v3, j, v14);
    if ( result >= 0 )
      result = IStream_Write(a2, v14, 0x100u);
  }
  return result;
}
