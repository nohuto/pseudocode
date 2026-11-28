/*
 * XREFs of ?RemapDestNamesW@@YAJPEBG0PEAPEAG@Z @ 0x18055C254
 * Callers:
 *     ?_GetDestNames@CFSDropTargetHelper@@AEAAJPEBGPEAPEAG@Z @ 0x18055D534 (-_GetDestNames@CFSDropTargetHelper@@AEAAJPEBGPEAPEAG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     ?Append@CMultiSzBuilderW@@QEAAJPEBG@Z @ 0x1804946CC (-Append@CMultiSzBuilderW@@QEAAJPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall RemapDestNamesW(PCWSTR pszPathIn, PCWSTR pszMore, unsigned __int16 **a3)
{
  PCWSTR v4; // rsi
  int v6; // edi
  void *v7; // rbx
  __int64 v8; // rax
  _QWORD v10[2]; // [rsp+20h] [rbp-258h] BYREF
  WCHAR pszPathOut[264]; // [rsp+30h] [rbp-248h] BYREF

  v4 = pszMore;
  v6 = 1;
  v7 = 0LL;
  *a3 = 0LL;
  if ( pszMore )
  {
    v10[0] = 0LL;
    v10[1] = 0LL;
    do
    {
      if ( !*v4 )
        break;
      v6 = PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, v4);
      if ( v6 >= 0 )
        v6 = CMultiSzBuilderW::Append((CMultiSzBuilderW *)v10, pszPathOut);
      v8 = -1LL;
      do
        ++v8;
      while ( v4[v8] );
      v4 += v8 + 1;
    }
    while ( v6 >= 0 );
    if ( v6 )
      v7 = (void *)v10[0];
    else
      *a3 = (unsigned __int16 *)v10[0];
    CoTaskMemFree(v7);
  }
  return (unsigned int)v6;
}
