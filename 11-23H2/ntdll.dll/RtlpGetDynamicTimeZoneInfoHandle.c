/*
 * XREFs of RtlpGetDynamicTimeZoneInfoHandle
 * Callers:
 *     RtlpCheckDynamicTimeZoneInformation
 * Callees:
 *     __security_check_cookie
 *     RtlpGetRegistryHandle
 *     RtlStringCbCatW
 *     RtlStringLengthWorkerW
 */

__int64 __fastcall RtlpGetDynamicTimeZoneInfoHandle(_WORD *a1, HANDLE *a2)
{
  __int64 v3; // r8
  WCHAR *v4; // rdx
  WCHAR v5; // ax
  WCHAR *v6; // rax
  __int64 result; // rax
  WCHAR *v8; // rcx
  __int64 v9; // rbx
  __int64 v10; // rax
  char *v11; // rdx
  WCHAR v12; // r8
  WCHAR *v13; // rax
  __int64 v14; // rbx
  __int64 v15; // [rsp+20h] [rbp-228h] BYREF
  WCHAR v16[256]; // [rsp+30h] [rbp-218h] BYREF

  if ( !*a1 )
  {
    return 3221225485LL;
  }
  v3 = 256LL;
  v4 = v16;
  do
  {
    if ( v3 == -2147483390 )
    {
      break;
    }
    v5 = *(WCHAR *)((char *)v4 + (char *)L"Time Zones\\" - (char *)v16);
    if ( !v5 )
    {
      break;
    }
    *v4++ = v5;
    --v3;
  }
  while ( v3 );
  v6 = v4 - 1;
  if ( v3 )
  {
    v6 = v4;
  }
  *v6 = 0;
  result = v3 == 0 ? 0x80000005 : 0;
  if ( v3 )
  {
    result = RtlStringCbCatW(v16, 0x200uLL, (__int64)a1);
    if ( (int)result >= 0 )
    {
      result = RtlStringLengthWorkerW(v16, 256LL, &v15);
      if ( (int)result >= 0 )
      {
        v8 = &v16[v15];
        v9 = 256 - v15;
        if ( 256 != v15 )
        {
          v10 = 2147483646LL;
          v11 = (char *)((char *)L"\\Dynamic DST" - (char *)v8);
          do
          {
            if ( !v10 )
            {
              break;
            }
            v12 = *(WCHAR *)((char *)v8 + (_QWORD)v11);
            if ( !v12 )
            {
              break;
            }
            *v8 = v12;
            --v10;
            ++v8;
            --v9;
          }
          while ( v9 );
        }
        v13 = v8 - 1;
        if ( v9 )
        {
          v13 = v8;
        }
        v14 = -v9;
        *v13 = 0;
        result = v14 == 0 ? 0x80000005 : 0;
        if ( v14 )
        {
          return RtlpGetRegistryHandle(3, v16, 0, a2);
        }
      }
    }
  }
  return result;
}
