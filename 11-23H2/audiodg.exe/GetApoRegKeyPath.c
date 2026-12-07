/*
 * XREFs of ?GetApoRegKeyPath@@YAJPEAGIPEBG@Z
 * Callers:
 *     ?GetAPOPropertiesInternal@@YAJPEAUHKEY__@@AEBU_GUID@@PEAUAPO_REG_PROPERTIES@@@Z
 * Callees:
 *     ?StringCchLengthW@@YAJPEBG_KPEA_K@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 */

HRESULT __fastcall GetApoRegKeyPath(unsigned __int16 *a1, __int64 a2, const unsigned __int16 *a3)
{
  HRESULT result; // eax
  __int64 v5; // r11
  unsigned __int64 v6; // [rsp+58h] [rbp+20h] BYREF

  v6 = 0LL;
  result = StringCchLengthW(a3, 39LL, &v6);
  if ( result >= 0 )
  {
    if ( v6 == 38 )
    {
      return StringCchPrintfW(a1, 0x4BuLL, (size_t *)L"%s\\%s", L"AudioEngine\\AudioProcessingObjects", v5);
    }
    else
    {
      return -2147418113;
    }
  }
  return result;
}
