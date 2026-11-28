/*
 * XREFs of ??$_InitializeHelper@V_lambda_f4fd2d72ce92a84e59df66f4c628c6bd_@@@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_f4fd2d72ce92a84e59df66f4c628c6bd_@@@Z @ 0x1801CD034
 * Callers:
 *     ?InitializeResMessage@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801D0ADC (-InitializeResMessage@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18002045C (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180092FC0 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1801D1F0C (-_EnsureCapacity@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K.c)
 */

__int64 Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_InitializeHelper<_lambda_f4fd2d72ce92a84e59df66f4c628c6bd_>(
        WCHAR **a1,
        const void *a2,
        va_list a3,
        ...)
{
  __int64 v5; // rcx
  int v7; // ebx
  signed int Error; // eax
  unsigned __int64 v9; // rax
  WCHAR *lpBuffer; // [rsp+20h] [rbp-28h]
  DWORD nSize; // [rsp+28h] [rbp-20h]
  va_list Arguments; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  Arguments = va_arg(va1, va_list);
  v5 = 32LL;
  while ( 1 )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCapacity(a1, v5);
    if ( v7 < 0 )
      goto LABEL_7;
    nSize = (unsigned int)a1[2];
    lpBuffer = *a1;
    va_copy(Arguments, a3);
    if ( FormatMessageW(0x400u, a2, 0, 0, lpBuffer, nSize, (va_list *)va) )
    {
      v7 = 0;
      goto LABEL_12;
    }
    Error = ResultFromKnownLastError();
    v7 = Error;
    if ( Error != -2147024774 )
      break;
    v9 = (unsigned __int64)a1[2];
    v5 = v9 + 32;
    if ( v9 + 32 < v9 )
    {
      v7 = -2147024362;
LABEL_7:
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)a1);
      return (unsigned int)v7;
    }
  }
  if ( Error < 0 )
    goto LABEL_7;
LABEL_12:
  a1[1] = (WCHAR *)-1LL;
  return (unsigned int)v7;
}
