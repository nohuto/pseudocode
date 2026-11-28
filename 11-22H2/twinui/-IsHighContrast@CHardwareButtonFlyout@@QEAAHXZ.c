/*
 * XREFs of ?IsHighContrast@CHardwareButtonFlyout@@QEAAHXZ @ 0x1803EE29C
 * Callers:
 *     ?SetBorder@CHardwareButtonFlyout@@QEAAXXZ @ 0x1803EEC90 (-SetBorder@CHardwareButtonFlyout@@QEAAXXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CHardwareButtonFlyout::IsHighContrast(CHardwareButtonFlyout *this)
{
  unsigned int v1; // ebx
  __int128 pvParam; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  pvParam = 0LL;
  LODWORD(pvParam) = 16;
  if ( SystemParametersInfoW(0x42u, 0x10u, &pvParam, 0) )
    return BYTE4(pvParam) & 1;
  return v1;
}
