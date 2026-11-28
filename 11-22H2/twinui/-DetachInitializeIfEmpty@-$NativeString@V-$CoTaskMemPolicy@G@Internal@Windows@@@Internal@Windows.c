/*
 * XREFs of ?DetachInitializeIfEmpty@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAPEAG@Z @ 0x1801D5364
 * Callers:
 *     ?EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z @ 0x1801D5404 (-EncodeSuggestionsInSKFormat@LoggerHelpers@@YAJPEBGPEAUIObjectArray@@IPEAPEAG@Z.c)
 * Callees:
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18003E184 (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::DetachInitializeIfEmpty(
        _QWORD *a1,
        _QWORD *a2)
{
  int v4; // r8d
  _WORD *v5; // rcx
  char *v6; // rdx
  __int64 v7; // r9
  __int16 v8; // ax
  _WORD *v9; // rcx

  *a2 = 0LL;
  v4 = 0;
  if ( *a1 )
  {
LABEL_8:
    v9 = (_WORD *)*a1;
    *a1 = 0LL;
    a1[2] = 0LL;
    a1[1] = 0LL;
    *a2 = v9;
    return (unsigned int)v4;
  }
  v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
         (__int64)a1,
         0LL);
  if ( v4 >= 0 )
  {
    v5 = (_WORD *)*a1;
    v6 = (char *)&pszDefault - *a1;
    v7 = 1LL;
    while ( --v7 )
    {
      v8 = *(_WORD *)((char *)v5 + (_QWORD)v6);
      if ( !v8 )
        break;
      *v5++ = v8;
    }
    *v5 = 0;
    a1[1] = 0LL;
    goto LABEL_8;
  }
  return (unsigned int)v4;
}
