/*
 * XREFs of ?_StgMakeUniqueNameWithCount@@YAJPEAUIStorage@@PEBGHKAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     StgMakeUniqueName
 * Callees:
 *     ?_MakeUniqueNameFormat@@YAJPEBGPEAGH@Z
 *     ?CreateStreamOrStorage@@YAJPEAUIStorage@@PEBGKAEBU_GUID@@PEAPEAX@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 */

__int64 __fastcall _StgMakeUniqueNameWithCount(
        struct IStorage *a1,
        WCHAR *a2,
        __int64 a3,
        unsigned int a4,
        struct _GUID *a5,
        void **a6)
{
  int UniqueNameFormat; // ebx
  int i; // edi
  unsigned __int16 v12[264]; // [rsp+30h] [rbp-458h] BYREF
  unsigned __int16 v13[264]; // [rsp+240h] [rbp-248h] BYREF

  UniqueNameFormat = -2147024809;
  if ( a2 )
  {
    if ( lstrlenW(a2) < 254 )
    {
      UniqueNameFormat = _MakeUniqueNameFormat(a2, v12);
      if ( UniqueNameFormat >= 0 )
      {
        UniqueNameFormat = -2147286960;
        for ( i = 2; i < 1000; ++i )
        {
          if ( UniqueNameFormat != -2147286960 )
          {
            break;
          }
          UniqueNameFormat = StringCchPrintfW(v13, 260LL, v12, (unsigned int)i);
          if ( UniqueNameFormat >= 0 )
          {
            UniqueNameFormat = CreateStreamOrStorage(a1, v13, a4, a5, a6);
          }
        }
      }
    }
  }
  return (unsigned int)UniqueNameFormat;
}
