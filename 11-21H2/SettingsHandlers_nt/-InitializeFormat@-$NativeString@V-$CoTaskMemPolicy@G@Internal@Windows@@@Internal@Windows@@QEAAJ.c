/*
 * XREFs of ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGPEAD@Z @ 0x18005379C
 * Callers:
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x180053880 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@W_ea_180053880.c)
 *     ?ConcatFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x1801E6884 (-ConcatFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBG.c)
 * Callees:
 *     ?StringCchVPrintfW@@YAJPEA_W_KPEB_WPEAD@Z @ 0x18001C178 (-StringCchVPrintfW@@YAJPEA_W_KPEB_WPEAD@Z.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800553B4 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
        __int64 a1,
        const wchar_t *a2,
        va_list a3)
{
  __int64 v5; // rcx
  __int64 v7; // rsi
  int v8; // ebx
  __int64 v9; // rbx
  wchar_t *v10; // rdi
  unsigned __int64 v11; // rax
  int v13; // [rsp+58h] [rbp+20h] BYREF

  v5 = 32LL;
  v7 = 0LL;
  while ( 1 )
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(a1, v5);
    if ( v8 < 0 )
      break;
    v9 = *(_QWORD *)(a1 + 16);
    v10 = *(wchar_t **)a1;
    _o__set_errno(0LL);
    v8 = StringCchVPrintfW(v10, v9, a2, a3);
    if ( v8 != -2147024774 )
      goto LABEL_12;
    _o__get_errno(&v13);
    if ( v13 == 22 )
    {
      v8 = -2147024809;
LABEL_12:
      if ( v8 >= 0 )
      {
        v7 = -1LL;
        goto LABEL_10;
      }
      break;
    }
    v11 = *(_QWORD *)(a1 + 16);
    v5 = v11 + 32;
    if ( v11 + 32 < v11 )
    {
      v8 = -2147024362;
      break;
    }
  }
  if ( *(_QWORD *)a1 )
  {
    CoTaskMemFree(*(LPVOID *)a1);
    *(_QWORD *)a1 = 0LL;
  }
  *(_QWORD *)(a1 + 16) = 0LL;
LABEL_10:
  *(_QWORD *)(a1 + 8) = v7;
  return (unsigned int)v8;
}
