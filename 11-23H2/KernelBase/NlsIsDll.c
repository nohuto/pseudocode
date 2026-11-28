/*
 * XREFs of NlsIsDll @ 0x18013E4B0
 * Callers:
 *     LoadCodePageAsDLL @ 0x18013E378 (LoadCodePageAsDLL.c)
 * Callees:
 *     StringCchLengthW @ 0x1800207BC (StringCchLengthW.c)
 */

__int64 __fastcall NlsIsDll(const wchar_t *a1)
{
  unsigned int v1; // r11d
  size_t pcchLength; // [rsp+30h] [rbp+8h] BYREF

  v1 = 0;
  if ( a1 )
  {
    pcchLength = 0LL;
    if ( StringCchLengthW(a1, 0x104uLL, &pcchLength) >= 0
      && pcchLength > 4
      && a1[pcchLength - 4] == 46
      && ((a1[pcchLength - 3] - 68) & 0xFFDF) == 0
      && ((a1[pcchLength - 2] - 76) & 0xFFDF) == 0
      && ((a1[pcchLength - 1] - 76) & 0xFFDF) == 0 )
    {
      ++v1;
    }
  }
  return v1;
}
