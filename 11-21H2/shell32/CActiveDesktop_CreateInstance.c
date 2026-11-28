/*
 * XREFs of CActiveDesktop_CreateInstance @ 0x1805464F0
 * Callers:
 *     ?GetActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z @ 0x180567EF4 (-GetActiveDesktop@@YAJPEAPEAUIActiveDesktop@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18009BFD0 (--2@YAPEAX_K@Z.c)
 *     ?QueryInterface@CActiveDesktop@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1805457B0 (-QueryInterface@CActiveDesktop@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CActiveDesktop@@UEAAKXZ @ 0x180545900 (-Release@CActiveDesktop@@UEAAKXZ.c)
 */

__int64 __fastcall CActiveDesktop_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // edi
  CActiveDesktop *v6; // rax
  CActiveDesktop *v7; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CActiveDesktop *)operator new(0x470uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_QWORD *)v6 + 136) = 0LL;
    *((_DWORD *)v6 + 276) = 0;
    *((_DWORD *)v6 + 277) = 0;
    *((_DWORD *)v6 + 278) = 0;
    *((_DWORD *)v6 + 279) = 0;
    *((_DWORD *)v6 + 280) = 0;
    *((_DWORD *)v6 + 281) = 0;
    *((_DWORD *)v6 + 282) = 0;
    *((_DWORD *)v6 + 283) = 0;
    *((_DWORD *)v6 + 275) = 0;
    *(_QWORD *)v6 = &CActiveDesktop::`vftable'{for `IActiveDesktop'};
    *((_QWORD *)v6 + 1) = &CActiveDesktop::`vftable'{for `IActiveDesktopP'};
    *((_QWORD *)v6 + 2) = &CActiveDesktop::`vftable'{for `IADesktopP2'};
    *((_QWORD *)v6 + 3) = &CActiveDesktop::`vftable'{for `IPropertyBag'};
    *((_QWORD *)v6 + 4) = &CActiveDesktop::`vftable'{for `IActiveDesktopWallpaperHost'};
    *((_DWORD *)v6 + 10) = 1;
    *((_DWORD *)v6 + 274) = 8;
    Interface = CActiveDesktop::QueryInterface(v6, a2, a3);
    CActiveDesktop::Release(v7);
  }
  return Interface;
}
