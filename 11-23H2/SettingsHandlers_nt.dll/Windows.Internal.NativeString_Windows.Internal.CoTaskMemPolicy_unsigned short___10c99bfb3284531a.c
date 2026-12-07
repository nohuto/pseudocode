/*
 * XREFs of ??$_InitializeHelper@V_lambda_255728157cf8e92998065ff06efe801f_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_255728157cf8e92998065ff06efe801f_@@@Z
 * Callers:
 *     ?InitializeMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?ResultFromWin32Bool@@YAJH@Z
 */

__int64 Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeHelper<_lambda_255728157cf8e92998065ff06efe801f_>(
        __int64 a1,
        const void *a2,
        va_list a3,
        ...)
{
  unsigned __int64 v5; // rcx
  int v7; // ebx
  DWORD v8; // eax
  signed int v9; // eax
  unsigned __int64 v10; // rax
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
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
           (LPVOID *)a1,
           v5);
    if ( v7 < 0 )
    {
      goto LABEL_6;
    }
    nSize = *(_QWORD *)(a1 + 16);
    lpBuffer = *(WCHAR **)a1;
    va_copy(Arguments, a3);
    v8 = FormatMessageW(0x400u, a2, 0, 0, lpBuffer, nSize, (va_list *)va);
    v9 = ResultFromWin32Bool(v8 != 0);
    v7 = v9;
    if ( v9 != -2147024774 )
    {
      break;
    }
    v10 = *(_QWORD *)(a1 + 16);
    v5 = v10 + 32;
    if ( v10 + 32 < v10 )
    {
      v7 = -2147024362;
LABEL_6:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1);
      return (unsigned int)v7;
    }
  }
  if ( v9 < 0 )
  {
    goto LABEL_6;
  }
  *(_QWORD *)(a1 + 8) = -1LL;
  return (unsigned int)v7;
}
