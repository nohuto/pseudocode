/*
 * XREFs of __crtLCMapStringW_Stub
 * Callers:
 *     _Towlower
 *     _Towupper
 *     _Wcsxfrm
 * Callees:
 *     __crtLCMapStringW_0
 */

__int64 __fastcall _crtLCMapStringW_Stub(
        unsigned int a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        __int64 a5,
        int a6,
        int a7)
{
  __int64 v8; // [rsp+20h] [rbp-28h]
  __int64 v9; // [rsp+30h] [rbp-18h]
  __int64 v10; // [rsp+38h] [rbp-10h]

  LODWORD(v10) = a7;
  LODWORD(v9) = a6;
  LODWORD(v8) = a4;
  return _crtLCMapStringW_0(0LL, a1, a2, a3, v8, a5, v9, v10);
}
