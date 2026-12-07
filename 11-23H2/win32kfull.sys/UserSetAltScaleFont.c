/*
 * XREFs of UserSetAltScaleFont
 * Callers:
 *     ?SPISetIconTitleFont@@YAHPEAU_UNICODE_STRING@@PEAUtagLOGFONTW@@H@Z
 *     SetIconMetrics
 *     xxxSetNCFonts
 * Callees:
 *     __security_check_cookie
 *     GreCreateFontIndirectW
 *     GreExtGetObjectW
 *     memset_0
 */

__int64 __fastcall UserSetAltScaleFont(HBRUSH a1, struct HOBJ__ **a2)
{
  int ObjectW; // eax
  unsigned int v5; // ebx
  struct HOBJ__ *FontIndirectW; // rax
  INT a; // [rsp+20h] [rbp-78h] BYREF
  INT v9; // [rsp+24h] [rbp-74h]

  memset_0(&a, 0, 0x5CuLL);
  ObjectW = GreExtGetObjectW(a1, 92LL, (__int64)&a);
  v5 = 0;
  if ( !ObjectW )
  {
    return 0LL;
  }
  a = EngMulDiv(a, 96, *(unsigned __int16 *)(gpsi + 6998LL));
  v9 = EngMulDiv(v9, 96, *(unsigned __int16 *)(gpsi + 6998LL));
  FontIndirectW = GreCreateFontIndirectW((__int64)&a, 0x88u);
  *a2 = FontIndirectW;
  LOBYTE(v5) = FontIndirectW != 0LL;
  return v5;
}
