/*
 * XREFs of ?Init@CDeviceEventInfo@@IEAAJAEBU_GUID@@PEBGH11@Z @ 0x180309134
 * Callers:
 *     ?CreateInstance@CDeviceEventInfo@@SAJAEBU_GUID@@PEBGH11PEAPEAV1@@Z @ 0x180307D94 (-CreateInstance@CDeviceEventInfo@@SAJAEBU_GUID@@PEBGH11PEAPEAV1@@Z.c)
 * Callees:
 *     <none>
 */

int __fastcall CDeviceEventInfo::Init(
        CDeviceEventInfo *this,
        const struct _GUID *a2,
        const unsigned __int16 *a3,
        int a4,
        const unsigned __int16 *psz,
        const unsigned __int16 *a6)
{
  int result; // eax
  __int128 v10; // xmm0

  result = SHStrDupW(a3, (LPWSTR *)this + 3);
  if ( result >= 0 )
  {
    result = SHStrDupW(psz, (LPWSTR *)this + 6);
    if ( result >= 0 )
    {
      v10 = (__int128)*a2;
      *((_DWORD *)this + 10) = a4;
      *(_OWORD *)((char *)this + 8) = v10;
      if ( a6 )
        return SHStrDupW(a6, (LPWSTR *)this + 4);
    }
  }
  return result;
}
