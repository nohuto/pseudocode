/*
 * XREFs of LdrpGetRcConfig
 * Callers:
 *     LdrIsResItemExist
 *     LdrLoadAlternateResourceModule
 *     LdrLoadAlternateResourceModuleEx
 *     LdrpCompareServiceChecksum
 *     LdrpLoadResourceFromAlternativeModule
 *     LdrpSearchResourceSection_U
 *     LdrpVerifyAlternateResourceModuleEx
 * Callees:
 *     __security_check_cookie
 *     LdrpAccessResourceDataNoMultipleLanguage
 *     LdrpGetFromMUIMemCache
 *     LdrpSearchResourceSection_U
 *     LdrpSetAlternateResourceModuleHandle
 */

_DWORD *__fastcall LdrpGetRcConfig(__int64 BaseOfImage, __int64 a2, char a3, char a4)
{
  __int64 v4; // rsi
  _DWORD *v7; // rax
  _DWORD *v8; // rbx
  int v10; // eax
  _DWORD *v11; // [rsp+40h] [rbp-58h] BYREF
  int v12; // [rsp+48h] [rbp-50h] BYREF
  __int64 v13; // [rsp+50h] [rbp-48h] BYREF
  unsigned __int64 v14[3]; // [rsp+58h] [rbp-40h] BYREF

  v4 = -1LL;
  v11 = 0LL;
  if ( !a4 )
  {
    goto LABEL_5;
  }
  v7 = LdrpGetFromMUIMemCache(BaseOfImage, 0, 0LL, 8);
  v11 = v7;
  v8 = v7;
  if ( v7 != (_DWORD *)-1LL )
  {
    if ( v7 )
    {
      return v8;
    }
LABEL_5:
    v14[1] = 1LL;
    v14[0] = (unsigned __int64)L"MUI";
    v14[2] = 0LL;
    LdrpSearchResourceSection_U(BaseOfImage, v14, 3u, 0x2000030u, &v13);
    if ( v10 >= 0 )
    {
      v10 = LdrpAccessResourceDataNoMultipleLanguage(BaseOfImage, (ULONG *)v13, (unsigned __int64 *)&v11, &v12);
      if ( v10 >= 0 )
      {
        v8 = v11;
        if ( *v11 == -20054323 )
        {
          goto LABEL_8;
        }
        v10 = -1073741701;
      }
    }
    v8 = 0LL;
LABEL_8:
    if ( a3 )
    {
      if ( v8 )
      {
        v4 = (__int64)v8;
      }
      LdrpSetAlternateResourceModuleHandle(BaseOfImage, 0LL, 0LL, v4, 0, 2, v10, 0LL);
    }
    return v8;
  }
  return 0LL;
}
