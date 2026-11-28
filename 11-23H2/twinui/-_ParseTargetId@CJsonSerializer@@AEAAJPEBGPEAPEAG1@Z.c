/*
 * XREFs of ?_ParseTargetId@CJsonSerializer@@AEAAJPEBGPEAPEAG1@Z @ 0x1801D3C10
 * Callers:
 *     ?_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z @ 0x1801D42C0 (-_SetTelemetryId@CJsonSerializer@@AEAAJPEBGPEAUIJsonObject@Json@Data@Windows@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCount@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18015171C (-_EnsureCount@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall CJsonSerializer::_ParseTargetId(
        CJsonSerializer *this,
        const unsigned __int16 *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  int v7; // ebx
  wchar_t *v8; // r14
  __int64 v9; // r9
  __int64 v10; // rbx
  unsigned __int16 *v11; // rdi
  wchar_t *v12; // rsi
  unsigned __int16 *v14; // [rsp+20h] [rbp-30h] BYREF
  __int64 v15; // [rsp+28h] [rbp-28h]
  __int64 v16; // [rsp+30h] [rbp-20h]
  unsigned __int16 *v17; // [rsp+38h] [rbp-18h] BYREF
  __int64 v18; // [rsp+40h] [rbp-10h]
  __int64 v19; // [rsp+48h] [rbp-8h]

  *a3 = 0LL;
  *a4 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         (__int64)&v14,
         (__int64)a2,
         0xFFFFFFFFFFFFFFFFuLL,
         (__int64)a4);
  if ( v7 >= 0 )
  {
    v8 = wcsrchr(a2, 0x2Cu);
    if ( v8 )
    {
      Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_EnsureCount(&v14);
      v10 = v15;
      v11 = v14;
      if ( v15 )
      {
        v12 = &v14[v15 - 1];
        do
        {
          if ( !wcschr(v8, *v12) )
            break;
          --v12;
          --v10;
        }
        while ( v10 );
        if ( v10 != v15 )
        {
          v11[v10] = 0;
          v15 = v10;
        }
      }
      v17 = 0LL;
      v18 = 0LL;
      v19 = 0LL;
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)&v17,
             (__int64)(v8 + 1),
             0xFFFFFFFFFFFFFFFFuLL,
             v9);
      if ( v7 >= 0 )
      {
        *a4 = v17;
        *a3 = v11;
        v17 = 0LL;
        v19 = 0LL;
        v18 = 0LL;
        v14 = 0LL;
        v16 = 0LL;
        v15 = 0LL;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
    }
    else
    {
      v7 = -2147418113;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  return (unsigned int)v7;
}
