/*
 * XREFs of ?SetAppSearchContext@CTypeAheadFramework@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?_InstantiateProviders@CTypeAheadFramework@@AEAAJXZ
 */

__int64 __fastcall CTypeAheadFramework::SetAppSearchContext(LPVOID *this, const unsigned __int16 *a2)
{
  int v4; // ebx
  LPVOID *v5; // rsi
  const unsigned __int16 *v6; // rax
  signed __int64 v7; // rcx
  int v8; // r8d
  int v9; // edx

  if ( *((_BYTE *)this + 44) )
  {
    v4 = 0;
    v5 = this + 21;
    if ( a2 )
    {
      if ( !*v5 )
      {
        goto LABEL_8;
      }
      v6 = a2;
      v7 = (_BYTE *)*v5 - (_BYTE *)a2;
      do
      {
        v8 = *(const unsigned __int16 *)((char *)v6 + v7);
        v9 = *v6 - v8;
        if ( v9 )
        {
          break;
        }
        ++v6;
      }
      while ( v8 );
      if ( v9 )
      {
LABEL_8:
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v5);
        v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               (__int64)v5,
               a2,
               0xFFFFFFFFFFFFFFFFuLL);
        if ( v4 >= 0 && this[13] )
        {
          return (unsigned int)CTypeAheadFramework::_InstantiateProviders(this);
        }
      }
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)(this + 21));
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
