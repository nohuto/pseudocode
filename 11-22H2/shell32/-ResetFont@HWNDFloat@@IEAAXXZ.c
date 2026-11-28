/*
 * XREFs of ?ResetFont@HWNDFloat@@IEAAXXZ @ 0x1805187FC
 * Callers:
 *     ?OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z @ 0x1801CDDB0 (-OnPropertyChanged@HWNDFloat@@UEAAXPEBUPropertyInfo@DirectUI@@HPEAVValue@3@1@Z.c)
 *     ?OnDestroy@HWNDFloat@@UEAAXXZ @ 0x180518070 (-OnDestroy@HWNDFloat@@UEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall HWNDFloat::ResetFont(HWNDFloat *this)
{
  HWND v2; // rcx

  if ( *((_QWORD *)this + 34) )
  {
    v2 = (HWND)*((_QWORD *)this + 26);
    if ( v2 )
      SendMessageW(v2, 0x30u, 0LL, 0LL);
    DeleteObject(*((HGDIOBJ *)this + 34));
    *((_QWORD *)this + 34) = 0LL;
  }
}
