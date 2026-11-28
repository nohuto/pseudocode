/*
 * XREFs of ?s_CreateInstance@CFilterSmoother@@SAJPEBNH0HHNPEAPEAV1@@Z @ 0x1804F6FD0
 * Callers:
 *     ?_InitializeSmoothers@COperationStatusTileRateChart@@AEAAJXZ @ 0x18037CD78 (-_InitializeSmoothers@COperationStatusTileRateChart@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180109A00 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CFilterSmoother@@AEAA@PEBNH0HHN@Z @ 0x1804F6C1C (--0CFilterSmoother@@AEAA@PEBNH0HHN@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CFilterSmoother::s_CreateInstance(
        const double *a1,
        __int64 a2,
        const double *a3,
        __int64 a4,
        int a5,
        double a6,
        struct CFilterSmoother **a7)
{
  __int64 result; // rax
  CFilterSmoother *v8; // rax
  const double *v9; // rdx
  __int64 v10; // r8
  const double *v11; // r9
  struct CFilterSmoother *v12; // rcx
  int v13; // [rsp+20h] [rbp-38h]
  int v14; // [rsp+28h] [rbp-30h]

  result = 2147942487LL;
  *a7 = 0LL;
  if ( a6 > 0.0 )
  {
    v8 = (CFilterSmoother *)operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v8 )
      v12 = CFilterSmoother::CFilterSmoother(v8, v9, v10, v11, v13, v14, a6);
    else
      v12 = 0LL;
    if ( v12 )
    {
      result = 0LL;
      *a7 = v12;
    }
    else
    {
      return 2147942414LL;
    }
  }
  return result;
}
