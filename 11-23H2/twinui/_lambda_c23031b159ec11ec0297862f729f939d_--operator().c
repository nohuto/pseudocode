/*
 * XREFs of _lambda_c23031b159ec11ec0297862f729f939d_::operator() @ 0x18015A9B0
 * Callers:
 *     _lambda_c23031b159ec11ec0297862f729f939d_::_lambda_invoker_cdecl_ @ 0x180158490 (_lambda_c23031b159ec11ec0297862f729f939d_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007FBA0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 */

__int64 __fastcall lambda_c23031b159ec11ec0297862f729f939d_::operator()(__int64 a1, HWND a2, _QWORD *a3)
{
  unsigned int v4; // edi
  HDC DC; // rax
  HDC v7; // r14
  HANDLE v8; // rax
  void *v9; // rbx
  __int64 v10; // r15
  __int64 v11; // r9
  BOOL pfProtected; // [rsp+30h] [rbp-D0h] BYREF
  DWORD dwProcessId; // [rsp+34h] [rbp-CCh] BYREF
  int v15; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v16; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v17; // [rsp+48h] [rbp-B8h]
  __int64 v18; // [rsp+50h] [rbp-B0h]
  tagRECT rect; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR Filename[264]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v21[528]; // [rsp+280h] [rbp+180h] BYREF

  v4 = 0;
  pfProtected = 0;
  DRMIsWindowProtected(a2, &pfProtected);
  if ( pfProtected )
  {
    DC = GetDC(a2);
    v7 = DC;
    if ( DC )
    {
      if ( GetClipBox(DC, &rect) != 1 )
      {
        GetWindowThreadProcessId(a2, &dwProcessId);
        v8 = OpenProcess(0x410u, 0, dwProcessId);
        v9 = v8;
        if ( v8 )
        {
          if ( K32GetModuleFileNameExW(v8, 0LL, Filename, 0x104u) )
          {
            v16 = 0LL;
            v10 = 0LL;
            v17 = 0LL;
            v18 = 0LL;
            if ( !PathIsNetworkPathW(Filename) )
            {
              v15 = 260;
              if ( (unsigned int)SHGetFileDescriptionW(Filename, 0LL, 0LL, v21, &v15) )
              {
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)&v16,
                  (__int64)v21,
                  0xFFFFFFFFFFFFFFFFuLL,
                  v11);
                v10 = v16;
              }
            }
            v16 = 0LL;
            v18 = 0LL;
            v17 = 0LL;
            *a3 = v10;
            Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v16);
          }
          if ( v9 != (void *)-1LL )
            CloseHandle(v9);
        }
      }
      ReleaseDC(a2, v7);
    }
  }
  LOBYTE(v4) = *a3 == 0LL;
  return v4;
}
