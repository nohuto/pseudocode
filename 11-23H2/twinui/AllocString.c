/*
 * XREFs of AllocString @ 0x180361300
 * Callers:
 *     ?GetDescription@CDeviceSettingsProvider@@UEAAJPEAPEAG@Z @ 0x180361CC0 (-GetDescription@CDeviceSettingsProvider@@UEAAJPEAPEAG@Z.c)
 *     ?GetTitle@CDeviceSettingsProvider@@UEAAJPEAPEAG@Z @ 0x180361FD0 (-GetTitle@CDeviceSettingsProvider@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180058BF0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall AllocString(char *a1, LPVOID *a2)
{
  __int64 v4; // rsi
  __int64 v5; // rsi
  char *v6; // rax
  signed int v7; // ebx

  if ( a2 && (*a2 = 0LL, a1) && *(_WORD *)a1 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( *(_WORD *)&a1[2 * v4] );
    v5 = v4 + 1;
    v6 = (char *)CoTaskMemAlloc(2 * v5);
    *a2 = v6;
    v7 = v6 == 0LL ? 0x8007000E : 0;
    if ( v6 )
    {
      v7 = StringCchCopyW(v6, v5, a1);
      if ( v7 < 0 )
      {
        CoTaskMemFree(*a2);
        *a2 = 0LL;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v7;
}
