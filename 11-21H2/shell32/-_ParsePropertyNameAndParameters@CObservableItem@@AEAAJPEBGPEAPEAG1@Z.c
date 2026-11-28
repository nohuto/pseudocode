/*
 * XREFs of ?_ParsePropertyNameAndParameters@CObservableItem@@AEAAJPEBGPEAPEAG1@Z @ 0x180459C64
 * Callers:
 *     ?_GetSystemPropertyHelper@CObservableItem@@AEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180459240 (-_GetSystemPropertyHelper@CObservableItem@@AEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z @ 0x18045A088 (-_SendPropertyChangedNotification@CObservableItem@@AEAAJAEBU_tagpropertykey@@0@Z.c)
 *     ?_SendPropertyChangedNotification@CObservableItem@@AEAAJPEAUHSTRING__@@_NPEA_N@Z @ 0x18045A484 (-_SendPropertyChangedNotification@CObservableItem@@AEAAJPEAUHSTRING__@@_NPEA_N@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18007230C (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800D2084 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CObservableItem::_ParsePropertyNameAndParameters(
        CObservableItem *this,
        const unsigned __int16 *a2,
        const WCHAR **a3,
        unsigned __int16 **a4)
{
  int v6; // ebx
  const WCHAR *v7; // rdi
  unsigned __int16 *v8; // rsi
  PWSTR v9; // rax
  PCWSTR pszFirst; // [rsp+20h] [rbp-40h] BYREF
  __int64 v12; // [rsp+28h] [rbp-38h]
  __int64 v13; // [rsp+30h] [rbp-30h]
  unsigned __int16 *v14; // [rsp+38h] [rbp-28h] BYREF
  __int64 v15; // [rsp+40h] [rbp-20h]
  __int64 v16; // [rsp+48h] [rbp-18h]

  *a3 = 0LL;
  *a4 = 0LL;
  pszFirst = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&pszFirst,
         a2,
         0xFFFFFFFFFFFFFFFFuLL);
  if ( v6 >= 0 )
  {
    v7 = pszFirst;
    pszFirst = 0LL;
    v13 = 0LL;
    v12 = 0LL;
    v8 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    v9 = StrStrIW(v7, L":");
    if ( v9 )
    {
      *v9 = 0;
      v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)&v14,
             v9 + 1,
             0xFFFFFFFFFFFFFFFFuLL);
      v8 = v14;
    }
    pszFirst = v7;
    v13 = -1LL;
    v12 = -1LL;
    if ( v6 >= 0 )
    {
      pszFirst = 0LL;
      v13 = 0LL;
      v12 = 0LL;
      *a3 = v7;
      v14 = 0LL;
      v16 = 0LL;
      v15 = 0LL;
      *a4 = v8;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&pszFirst);
  return (unsigned int)v6;
}
