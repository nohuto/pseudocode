/*
 * XREFs of ?GetResponseTokenValue@CWebAuthHelper@DataModel@SystemSettings@@QEAAJPEAUIUriRuntimeClassFactory@Foundation@Windows@@PEBGPEAPEAG@Z @ 0x18016C148
 * Callers:
 *     ?DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z @ 0x1801651B0 (-DoWebAuth@CorpDeviceEmailDialog@WorkplaceHandlers@SystemSettings@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006A350 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::CWebAuthHelper::GetResponseTokenValue(
        HSTRING *this,
        struct Windows::Foundation::IUriRuntimeClassFactory *a2,
        const unsigned __int16 *a3,
        unsigned __int16 **a4)
{
  int v5; // edi
  const wchar_t *StringRawBuffer; // rbx
  wchar_t *v7; // rax
  const wchar_t *v8; // rsi
  wchar_t *v9; // rax
  const wchar_t *v10; // rsi
  wchar_t *v11; // rax
  unsigned __int64 v12; // rax
  void *v13; // rcx
  LPVOID pv[4]; // [rsp+20h] [rbp-20h] BYREF
  const unsigned __int16 *length; // [rsp+80h] [rbp+40h] BYREF

  length = a3;
  *a4 = 0LL;
  v5 = -2147023728;
  if ( !*((_DWORD *)this + 2) )
  {
    v5 = 0;
    StringRawBuffer = (const wchar_t *)WindowsGetStringRawBuffer(*this, (UINT32 *)&length);
    if ( StringRawBuffer )
    {
      while ( *StringRawBuffer )
      {
        v7 = wcschr(StringRawBuffer, 0x3Du);
        v8 = v7;
        if ( !v7 )
          break;
        if ( !(unsigned int)_o__wcsnicmp(StringRawBuffer, L"wresult", v7 - StringRawBuffer) )
        {
          v10 = v8 + 1;
          v11 = wcschr(v10, 0x26u);
          memset(pv, 0, 24);
          if ( v11 )
            v12 = v11 - v10;
          else
            v12 = -1LL;
          v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 pv,
                 (__int64)v10,
                 v12);
          if ( v5 < 0 )
          {
            v13 = pv[0];
          }
          else
          {
            v13 = 0LL;
            *a4 = (unsigned __int16 *)pv[0];
          }
          if ( v13 )
            CoTaskMemFree(v13);
          break;
        }
        v9 = wcschr(v8, 0x26u);
        if ( v9 )
        {
          StringRawBuffer = v9 + 1;
          if ( v9 != (wchar_t *)-2LL )
            continue;
        }
        break;
      }
    }
    WindowsDeleteString(0LL);
  }
  return (unsigned int)v5;
}
