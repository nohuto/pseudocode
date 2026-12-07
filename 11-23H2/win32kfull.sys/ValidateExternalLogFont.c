/*
 * XREFs of ValidateExternalLogFont
 * Callers:
 *     ?GetLogFontFromUserProfile@@YA?AUtagLOGFONTW@@PEAU_UNICODE_STRING@@I@Z
 *     ?xxxSetSPIMetrics@@YAHPEAU_UNICODE_STRING@@KPEAXHPEAH@Z
 * Callees:
 *     GetCharDimensions
 *     GreCreateFontIndirectW
 *     GreSelectFontInternal
 */

_BOOL8 __fastcall ValidateExternalLogFont(__int64 a1)
{
  BOOL v1; // ebx
  __int64 v2; // rsi
  struct HOBJ__ *FontIndirectW; // rax
  __int64 v4; // rdi
  __int64 v5; // rbp
  int CharDimensions; // eax
  int v8; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  v8 = 0;
  v2 = *(_QWORD *)(gpDispInfo + 64LL);
  FontIndirectW = GreCreateFontIndirectW(a1, 0);
  v4 = (__int64)FontIndirectW;
  if ( FontIndirectW )
  {
    v5 = GreSelectFontInternal(v2, (__int64)FontIndirectW, 1);
    CharDimensions = GetCharDimensions(v2, 0LL, &v8);
    if ( v8 > 0 && CharDimensions > 0 && v8 < 0x7FFF )
    {
      v1 = CharDimensions < 0x7FFF;
    }
    GreSelectFontInternal(v2, v5, 1);
    GreDeleteObject(v4);
  }
  return v1;
}
