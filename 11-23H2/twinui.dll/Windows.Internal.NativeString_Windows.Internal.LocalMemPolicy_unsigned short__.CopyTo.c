/*
 * XREFs of ?CopyTo@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z
 * Callers:
 *     ?GetTargetDeviceIDs@MiracastConnection@@UEAAJPEAPEAG0@Z
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::CopyTo(
        __int64 a1,
        _QWORD *a2)
{
  char *v3; // rdx
  unsigned __int64 v4; // r8
  int v5; // ebx
  HSTRING_HEADER v7; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  v3 = *(char **)a1;
  if ( *(_QWORD *)a1 )
  {
    v4 = *(_QWORD *)(a1 + 8);
    memset(&v7, 0, sizeof(v7));
    if ( v4 == -1LL )
    {
      do
      {
        ++v4;
      }
      while ( *(_WORD *)&v3[2 * v4] );
    }
    v5 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v7,
           v3,
           v4);
    if ( v5 >= 0 )
    {
      *a2 = v7.Reserved.Reserved1;
      memset(&v7, 0, sizeof(v7));
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free(&v7);
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)v5;
}
