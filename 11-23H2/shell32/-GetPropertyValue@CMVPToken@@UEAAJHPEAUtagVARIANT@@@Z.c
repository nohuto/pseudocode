/*
 * XREFs of ?GetPropertyValue@CMVPToken@@UEAAJHPEAUtagVARIANT@@@Z @ 0x18011EF40
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180088970 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800CBD50 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18025AE9C (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z @ 0x18031B32C (-InitVariantFromString@@YAJPEBGPEAUtagVARIANT@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CMVPToken::GetPropertyValue(const unsigned __int16 **this, int a2, struct tagVARIANT *a3)
{
  unsigned int inited; // edi
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx
  int v10; // edx
  int v11; // edx
  int v12; // edx
  int v13; // edx
  unsigned __int16 v14; // [rsp+30h] [rbp-38h] BYREF
  unsigned __int16 *v15; // [rsp+38h] [rbp-30h] BYREF
  unsigned __int16 *v16[3]; // [rsp+40h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( !a3 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x264,
      (int)"shell\\shell32\\mvpcontrol.cpp",
      (const char *)0x80004003LL);
    return 2147500035LL;
  }
  *(_OWORD *)&a3->vt = 0LL;
  a3->pRecInfo = 0LL;
  inited = -2147467263;
  v6 = a2 - 30003;
  if ( v6 )
  {
    v7 = v6 - 2;
    if ( !v7 )
    {
      memset(v16, 0, sizeof(v16));
      inited = -2147467259;
      if ( Windows::Internal::ResourceString::FindAndSize(
             g_hinst,
             0xCA60u,
             (unsigned __int16)a3,
             (const unsigned __int16 **)&v15,
             &v14)
        && (inited = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (__int64)v16,
                       v15,
                       v14),
            (inited & 0x80000000) == 0) )
      {
        inited = InitVariantFromString(v16[0], a3);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x26C,
          (int)"shell\\shell32\\mvpcontrol.cpp",
          (const char *)inited);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v16);
      }
      return inited;
    }
    v8 = v7 - 4;
    if ( v8 )
    {
      v9 = v8 - 1;
      if ( v9 )
      {
        v10 = v9 - 6;
        if ( v10 )
        {
          v11 = v10 - 1;
          if ( v11 )
          {
            v12 = v11 - 14;
            if ( v12 )
            {
              v13 = v12 - 12;
              if ( v13 )
              {
                if ( v13 == 2 )
                  return (unsigned int)InitVariantFromString(this[5], a3);
                return inited;
              }
            }
          }
        }
      }
    }
    a3->vt = 11;
    a3->iVal = -1;
  }
  else
  {
    a3->vt = 3;
    a3->lVal = 50020;
  }
  return 0;
}
