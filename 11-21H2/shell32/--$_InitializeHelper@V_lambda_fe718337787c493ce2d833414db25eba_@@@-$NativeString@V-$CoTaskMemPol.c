/*
 * XREFs of ??$_InitializeHelper@V_lambda_fe718337787c493ce2d833414db25eba_@@@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBGPEADAEBV_lambda_fe718337787c493ce2d833414db25eba_@@@Z @ 0x180011940
 * Callers:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180011918 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGPEAD@Z @ 0x1801F15D4 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windo_ea_1801F15D4.c)
 *     ?InitializeResFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x180290BA8 (-InitializeResFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QE.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800734C0 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _vsnwprintf @ 0x18010AAB0 (_vsnwprintf.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_InitializeHelper<_lambda_fe718337787c493ce2d833414db25eba_>(
        __int64 a1,
        const wchar_t *a2,
        va_list a3)
{
  __int64 v5; // rcx
  int v7; // ebx
  __int64 v8; // rsi
  wchar_t *v9; // r14
  size_t v10; // rsi
  int v11; // eax
  unsigned __int64 v12; // rax
  int v14; // [rsp+20h] [rbp-48h] BYREF

  v5 = 32LL;
  while ( 1 )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(a1, v5);
    if ( v7 < 0 )
      break;
    v8 = *(_QWORD *)(a1 + 16);
    v9 = *(wchar_t **)a1;
    _o__set_errno(0LL);
    if ( (unsigned __int64)(v8 - 1) > 0x7FFFFFFE )
    {
      v7 = -2147024809;
      if ( v8 )
      {
        *v9 = 0;
LABEL_13:
        if ( v7 >= 0 )
        {
          *(_QWORD *)(a1 + 8) = -1LL;
          return (unsigned int)v7;
        }
        break;
      }
    }
    else
    {
      v10 = v8 - 1;
      v7 = 0;
      v11 = vsnwprintf(v9, v10, a2, a3);
      if ( v11 < 0 || v11 > v10 )
      {
        v9[v10] = 0;
        v7 = -2147024774;
      }
      else if ( v11 == v10 )
      {
        v9[v10] = 0;
      }
    }
    if ( v7 != -2147024774 )
      goto LABEL_13;
    _o__get_errno(&v14);
    if ( v14 == 22 )
    {
      v7 = -2147024809;
      goto LABEL_13;
    }
    v12 = *(_QWORD *)(a1 + 16);
    v5 = v12 + 32;
    if ( v12 + 32 < v12 )
    {
      v7 = -2147024362;
      break;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1);
  return (unsigned int)v7;
}
