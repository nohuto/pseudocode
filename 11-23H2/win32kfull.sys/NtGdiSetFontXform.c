/*
 * XREFs of NtGdiSetFontXform
 * Callers:
 *     <none>
 * Callees:
 *     GreSetFontXform
 */

__int64 __fastcall NtGdiSetFontXform(__int64 a1, unsigned int a2, unsigned int a3)
{
  unsigned int v5; // ebx
  float v7[6]; // [rsp+20h] [rbp-18h] BYREF
  float v8; // [rsp+58h] [rbp+20h] BYREF

  v7[0] = 0.0;
  v8 = 0.0;
  v5 = 0;
  if ( (unsigned int)bConvertDwordToFloat(a2, (__int64)v7) && (unsigned int)bConvertDwordToFloat(a3, (__int64)&v8) )
  {
    return (unsigned int)GreSetFontXform(a1, v7[0], v8);
  }
  return v5;
}
