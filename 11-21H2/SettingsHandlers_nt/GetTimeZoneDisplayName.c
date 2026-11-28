/*
 * XREFs of GetTimeZoneDisplayName @ 0x1801F2FC4
 * Callers:
 *     ?s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z @ 0x1800E2180 (-s_EnumCallBack@CTimeZoneLogicSingleton@@CAHPEBGPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 *     memset_0 @ 0x18000FF70 (memset_0.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001BFE8 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ExtractTimeZoneId @ 0x1801F230C (ExtractTimeZoneId.c)
 *     GetMUIString @ 0x1801F26CC (GetMUIString.c)
 */

__int64 __fastcall GetTimeZoneDisplayName(unsigned __int16 *a1, __int64 a2, char *a3)
{
  int TimeZoneId; // r11d
  __int64 v6; // rax
  unsigned __int16 *v7; // rdx
  int v8; // r8d
  __int64 v9; // rdx
  __int64 v10; // r8
  HKEY v11; // r9
  unsigned __int16 v13[128]; // [rsp+30h] [rbp-218h] BYREF
  unsigned __int16 v14[128]; // [rsp+130h] [rbp-118h] BYREF

  TimeZoneId = -2147024809;
  if ( a3 )
  {
    *(_WORD *)a3 = 0;
    if ( a1 )
    {
      v6 = 128LL;
      v7 = a1;
      do
      {
        if ( !*v7 )
          break;
        ++v7;
        --v6;
      }
      while ( v6 );
      if ( v6 )
      {
        memset_0(v13, 0, sizeof(v13));
        TimeZoneId = ExtractTimeZoneId(a1, v13, v8, 0LL);
        if ( TimeZoneId >= 0 )
        {
          TimeZoneId = GetMUIString((__int64)v13, v9, v10, v11, v14);
          if ( TimeZoneId >= 0 )
            StringCchCopyW(a3, 128LL, (char *)v14);
        }
      }
    }
  }
  return (unsigned int)TimeZoneId;
}
