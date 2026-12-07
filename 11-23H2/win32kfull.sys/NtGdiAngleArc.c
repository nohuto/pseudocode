/*
 * XREFs of NtGdiAngleArc
 * Callers:
 *     <none>
 * Callees:
 *     GreAngleArc
 */

__int64 __fastcall NtGdiAngleArc(__int64 a1, int a2, int a3, int a4, unsigned int a5, unsigned int a6)
{
  unsigned int v10; // ebx
  int v12; // [rsp+30h] [rbp-18h] BYREF
  int v13[5]; // [rsp+34h] [rbp-14h] BYREF

  v13[0] = 0;
  v12 = 0;
  v10 = 0;
  if ( (unsigned int)bConvertDwordToFloat(a5, (__int64)v13) && (unsigned int)bConvertDwordToFloat(a6, (__int64)&v12) )
  {
    return (unsigned int)GreAngleArc(a1, a2, a3, a4, v13[0], *(float *)&v12);
  }
  return v10;
}
