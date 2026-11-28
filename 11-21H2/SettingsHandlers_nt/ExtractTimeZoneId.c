/*
 * XREFs of ExtractTimeZoneId @ 0x1801F230C
 * Callers:
 *     GetTimeZoneDisplayName @ 0x1801F2FC4 (GetTimeZoneDisplayName.c)
 *     GetTimeZoneInfo @ 0x1801F30B0 (GetTimeZoneInfo.c)
 *     GetTzObservanceInfo @ 0x1801F31D0 (GetTzObservanceInfo.c)
 *     UtcToTzTime @ 0x1801F3928 (UtcToTzTime.c)
 * Callees:
 *     CheckDstDisabledSetting @ 0x1801F20C0 (CheckDstDisabledSetting.c)
 *     GetCurrentTimeZoneId @ 0x1801F23E4 (GetCurrentTimeZoneId.c)
 *     StripDSTOFFSuffix @ 0x1801F2D40 (StripDSTOFFSuffix.c)
 *     DoesTimeZoneUseDst @ 0x1801F2DE0 (DoesTimeZoneUseDst.c)
 */

__int64 __fastcall ExtractTimeZoneId(unsigned __int16 *a1, unsigned __int16 *a2, int a3, _DWORD *a4)
{
  __int64 result; // rax
  int v8; // [rsp+50h] [rbp+18h] BYREF

  v8 = a3;
  if ( a4 )
    *a4 = 0;
  if ( CompareStringW(0x7Fu, 0, (PCNZWCH)a1, -1, L"SystemDefaultTimeZone", -1) == 2 )
  {
    result = GetCurrentTimeZoneId(a2, 0x80uLL);
    if ( (int)result < 0 || !a4 )
      return result;
    v8 = 0;
    result = CheckDstDisabledSetting(&v8);
  }
  else
  {
    result = StripDSTOFFSuffix(a1, a2, 0x80uLL);
    if ( (int)result < 0 || !v8 || !a4 )
      return result;
    result = DoesTimeZoneUseDst(a2, 0LL, &v8);
  }
  if ( (int)result >= 0 )
  {
    if ( v8 )
      *a4 = 2;
  }
  return result;
}
