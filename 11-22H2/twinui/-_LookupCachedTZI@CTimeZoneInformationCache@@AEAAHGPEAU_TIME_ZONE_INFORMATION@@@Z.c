/*
 * XREFs of ?_LookupCachedTZI@CTimeZoneInformationCache@@AEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x1803F5990
 * Callers:
 *     ?GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z @ 0x1803F54CC (-GetTZIForYear@CTimeZoneInformationCache@@QEAAHGPEAU_TIME_ZONE_INFORMATION@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTimeZoneInformationCache::_LookupCachedTZI(
        CTimeZoneInformationCache *this,
        __int16 a2,
        struct _TIME_ZONE_INFORMATION *a3)
{
  unsigned int v3; // r10d
  unsigned int v5; // r11d
  unsigned int v6; // ecx
  LONG v7; // eax
  LONG v8; // ecx

  v3 = *((_DWORD *)this + 773);
  v5 = 0;
  v6 = 0;
  if ( *((_DWORD *)this + 771) )
  {
    while ( *((_WORD *)this + 24 * v3) != a2 )
    {
      ++v6;
      v3 = v3 + 1 < *((_DWORD *)this + 771) ? v3 + 1 : 0;
      if ( v6 >= *((_DWORD *)this + 771) )
        return v5;
    }
    v7 = *((_DWORD *)this + 12 * v3 + 1);
    v5 = 1;
    a3->StandardName[0] = 0;
    a3->Bias = v7;
    a3->StandardDate = *(SYSTEMTIME *)((char *)this + 48 * v3 + 8);
    v8 = *((_DWORD *)this + 12 * v3 + 6);
    a3->DaylightName[0] = 0;
    a3->StandardBias = v8;
    a3->DaylightDate = *(SYSTEMTIME *)((char *)this + 48 * v3 + 28);
    a3->DaylightBias = *((_DWORD *)this + 12 * v3 + 11);
    *((_DWORD *)this + 773) = v3;
  }
  return v5;
}
