/*
 * XREFs of GetTimeZoneInfo @ 0x1801F30B0
 * Callers:
 *     ?s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z @ 0x1800E2180 (-s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z.c)
 *     SetSystemTimeZone @ 0x1801F34E8 (SetSystemTimeZone.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ExtractTimeZoneId @ 0x1801F230C (ExtractTimeZoneId.c)
 *     GetTimeZoneInfoDetails @ 0x1801F2964 (GetTimeZoneInfoDetails.c)
 *     GetTimeZoneKey @ 0x1801F2BD0 (GetTimeZoneKey.c)
 *     GetTimeZonesRoot @ 0x1801F2C0C (GetTimeZonesRoot.c)
 */

__int64 __fastcall GetTimeZoneInfo(unsigned __int16 *a1, __int64 a2)
{
  int TimeZoneId; // ebx
  __int64 v5; // rax
  unsigned __int16 *v6; // rdx
  int v7; // r8d
  int v8; // eax
  HKEY v10; // [rsp+20h] [rbp-148h] BYREF
  int v11; // [rsp+28h] [rbp-140h]
  HKEY hKey; // [rsp+30h] [rbp-138h] BYREF
  unsigned __int16 v13[128]; // [rsp+40h] [rbp-128h] BYREF

  TimeZoneId = -2147024809;
  if ( a2 )
  {
    *(_QWORD *)a2 = 0LL;
    *(_DWORD *)(a2 + 8) = 0;
    if ( a1 )
    {
      v5 = 128LL;
      v6 = a1;
      do
      {
        if ( !*v6 )
          break;
        ++v6;
        --v5;
      }
      while ( v5 );
      if ( v5 )
      {
        memset_0(v13, 0, sizeof(v13));
        TimeZoneId = ExtractTimeZoneId(a1, v13, v7, 0LL);
        if ( TimeZoneId >= 0 )
        {
          TimeZoneId = GetTimeZonesRoot(&v10);
          if ( TimeZoneId >= 0 )
          {
            TimeZoneId = GetTimeZoneKey(v10, (const WCHAR *)v13, &hKey);
            if ( TimeZoneId >= 0 )
            {
              TimeZoneId = GetTimeZoneInfoDetails(hKey, &v10);
              if ( TimeZoneId >= 0 )
              {
                v8 = v11;
                *(_QWORD *)a2 = v10;
                *(_DWORD *)(a2 + 8) = v8;
              }
              RegCloseKey(hKey);
            }
          }
        }
      }
    }
  }
  return (unsigned int)TimeZoneId;
}
