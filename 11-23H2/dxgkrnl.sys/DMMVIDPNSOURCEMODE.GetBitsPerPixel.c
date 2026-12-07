/*
 * XREFs of ?GetBitsPerPixel@DMMVIDPNSOURCEMODE@@QEBAIXZ
 * Callers:
 *     ?PopulateGdiDisplayModeFromPath@VIDPN_MGR@@SAJPEBVDMMVIDPNPRESENTPATH@@PEAU_CDD_DEVMODE@@@Z
 *     _BmlGetPathModeListForPath
 * Callees:
 *     ?GetBitsPerPixel@@YAIW4_D3DDDIFORMAT@@@Z
 */

__int64 __fastcall DMMVIDPNSOURCEMODE::GetBitsPerPixel(DMMVIDPNSOURCEMODE *this)
{
  int v2; // ecx
  __int64 v3; // rcx
  unsigned int BitsPerPixel; // edi

  v2 = *((_DWORD *)this + 18);
  if ( ((v2 - 1) & 0xFFFFFFFC) != 0 || v2 == 2 )
  {
    WdLogSingleEntry0(1LL);
  }
  BitsPerPixel = GetBitsPerPixel((enum _D3DDDIFORMAT)*((_DWORD *)this + 24));
  if ( !BitsPerPixel )
  {
    *(_QWORD *)(WdLogNewEntry5_WdTrace(v3) + 24) = *((int *)this + 24);
  }
  return BitsPerPixel;
}
