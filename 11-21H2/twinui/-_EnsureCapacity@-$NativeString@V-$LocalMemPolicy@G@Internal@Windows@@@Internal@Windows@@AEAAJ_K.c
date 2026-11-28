/*
 * XREFs of ?_EnsureCapacity@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1801D1F0C
 * Callers:
 *     ??$_InitializeHelper@V_lambda_f4fd2d72ce92a84e59df66f4c628c6bd_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_f4fd2d72ce92a84e59df66f4c628c6bd_@@@Z @ 0x1801CD034 (--$_InitializeHelper@V_lambda_f4fd2d72ce92a84e59df66f4c628c6bd_@@@-$NativeString@V-$LocalMemPoli.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1801D20E4 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 *     ??$_InitializeHelper@V_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@Z @ 0x1803FAE58 (--$_InitializeHelper@V_lambda_ef7be547338e12b5ef1f168ffcb92f03_@@@-$NativeString@V-$LocalMemPoli.c)
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18012394C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCapacity(
        void **a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rsi
  unsigned __int64 v4; // r8
  _QWORD *v5; // rcx
  unsigned int v6; // ebx
  _WORD *v7; // rax
  unsigned __int64 v8; // rdx
  void *v9; // rcx
  SIZE_T v10; // rdx
  HLOCAL v11; // rax

  v2 = a2 + 1;
  if ( a2 + 1 < a2 )
    return (unsigned int)-2147024362;
  v4 = (unsigned __int64)a1[2];
  if ( v4 == -1LL )
  {
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(a1);
    if ( *v5 )
      v4 = v5[1] + 1LL;
    else
      v4 = 0LL;
    v5[2] = v4;
  }
  if ( v4 )
  {
    v6 = 0;
    if ( v2 <= v4 )
      return v6;
    if ( is_mul_ok(v4, 2uLL) )
    {
      v8 = v4 + 2048;
      v9 = *a1;
      if ( v4 <= 0x800 )
        v8 = 2 * v4;
      if ( v2 <= v8 )
        v2 = v8;
      v10 = 2 * v2;
      if ( v9 )
        v11 = LocalReAlloc(v9, v10, 2u);
      else
        v11 = LocalAlloc(0, v10);
      if ( v11 )
      {
        a1[2] = (void *)v2;
        *a1 = v11;
        return v6;
      }
      return (unsigned int)-2147024882;
    }
    return (unsigned int)-2147024362;
  }
  if ( !is_mul_ok(v2, 2uLL) )
    return (unsigned int)-2147024362;
  v6 = 0;
  v7 = LocalAlloc(0, 2 * v2);
  if ( !v7 )
    return (unsigned int)-2147024882;
  a1[2] = (void *)v2;
  *a1 = v7;
  *v7 = 0;
  return v6;
}
