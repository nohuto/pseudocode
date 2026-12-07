/*
 * XREFs of ?bValidSurf@XDCOBJ@@QEAAHXZ
 * Callers:
 *     ?bEndDocInternal@@YAHPEAUHDC__@@KG@Z
 *     ?GreDoBanding@@YAHPEAUHDC__@@HPEAU_POINTL@@PEAUtagSIZE@@@Z
 *     ?GreExtEscapeInternal@@YAHAEAVDCOBJ@@HHPEADH1AEBUTag@RFONTOBJ@@@Z
 *     ?GreGetPerBandInfo@@YAKPEAUHDC__@@PEAU_PERBANDINFO@@@Z
 *     GreMaskBlt
 *     GrePlgBlt
 *     GreStretchBltInternal
 *     NtGdiEndPage
 *     NtGdiExtFloodFill
 *     NtGdiStartPage
 *     NtGdiUpdateColors
 * Callees:
 *     <none>
 */

__int64 __fastcall XDCOBJ::bValidSurf(XDCOBJ *this)
{
  __int64 v1; // rdx
  __int64 result; // rax
  int v3; // ecx

  v1 = *(_QWORD *)this;
  result = 0LL;
  if ( *(_QWORD *)this )
  {
    if ( *(_QWORD *)(v1 + 496) )
    {
      v3 = *(_DWORD *)(v1 + 36);
      if ( (v3 & 0x1000) == 0 || (v3 & 0x4000) != 0 )
      {
        return 1LL;
      }
    }
  }
  return result;
}
