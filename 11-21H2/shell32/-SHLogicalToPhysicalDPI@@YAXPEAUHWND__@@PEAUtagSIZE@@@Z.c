/*
 * XREFs of ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAUtagSIZE@@@Z @ 0x18029CE94
 * Callers:
 *     ?UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z @ 0x18002FC7C (-UpdateLocation@SyncProviderRecycleBinLinks@@QEAAJPEAUIShellFolder@@@Z.c)
 *     ?_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z @ 0x18029EF6C (-_GetEffectImageRect@CDragDropHelper@@AEAAJPEAUtagRECT@@@Z.c)
 *     ?ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ @ 0x18042FF50 (-ComputeSnapSpotsAndSizes@CViewSlider@@AEAAXXZ.c)
 *     ?Show@CIncludeInLibrary@@UEAAJPEAUHWND__@@@Z @ 0x180573790 (-Show@CIncludeInLibrary@@UEAAJPEAUHWND__@@@Z.c)
 *     ?UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ @ 0x1805FDF1C (-UpdateImages@BannerV1@Banners@FileExplorer@Windows@Microsoft@@AEAAXXZ.c)
 * Callees:
 *     ?SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800607CC (-SHComputeDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 */

void __fastcall SHLogicalToPhysicalDPI(HWND a1, struct tagSIZE *a2)
{
  LONG v3; // eax
  int v4; // edx
  LONG cy; // ecx
  int nNumerator; // [rsp+38h] [rbp+10h] BYREF
  int v7; // [rsp+40h] [rbp+18h] BYREF

  SHComputeDPI(a1, &nNumerator, &v7);
  v3 = MulDiv(a2->cx, nNumerator, 96);
  v4 = v7;
  cy = a2->cy;
  a2->cx = v3;
  a2->cy = MulDiv(cy, v4, 96);
}
