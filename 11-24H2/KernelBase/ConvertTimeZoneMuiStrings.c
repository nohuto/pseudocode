/*
 * XREFs of ConvertTimeZoneMuiStrings @ 0x180018FC0
 * Callers:
 *     GetDynamicTimeZoneInformation @ 0x18009E5C0 (GetDynamicTimeZoneInformation.c)
 *     GetTimeZoneInformationForYear @ 0x1800A0D40 (GetTimeZoneInformationForYear.c)
 *     EnumDynamicTimeZoneInformation @ 0x1800A1200 (EnumDynamicTimeZoneInformation.c)
 *     GetTimeZoneInformation @ 0x1800E1200 (GetTimeZoneInformation.c)
 * Callees:
 *     LoadLibraryExW @ 0x180019530 (LoadLibraryExW.c)
 *     FreeLibrary @ 0x180019720 (FreeLibrary.c)
 *     LoadStringBaseExW @ 0x180019810 (LoadStringBaseExW.c)
 *     StoreTimeZoneCache @ 0x1800A05CC (StoreTimeZoneCache.c)
 *     memset_0 @ 0x180126E71 (memset_0.c)
 *     AltGetSystemDefaultUILanguage @ 0x180136F60 (AltGetSystemDefaultUILanguage.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 *     __security_check_cookie @ 0x180199E10 (__security_check_cookie.c)
 */

int __fastcall ConvertTimeZoneMuiStrings(const wchar_t *a1, wchar_t *a2, wchar_t *a3)
{
  int v6; // r14d
  int v7; // edi
  char *v8; // rsi
  int SystemDefaultUILanguage; // eax
  _RTL_SRWLOCK *v10; // rbx
  unsigned int i; // edx
  __int64 v12; // rcx
  unsigned __int16 *v13; // rax
  int v14; // ecx
  int v15; // edx
  unsigned __int16 *Library; // rax
  int v17; // ecx
  int v18; // edx
  char *v19; // rbx
  HMODULE v20; // rbx
  unsigned __int16 *v21; // rbx
  HMODULE v22; // rbx
  int v24; // [rsp+20h] [rbp-E0h]
  int v25; // [rsp+30h] [rbp-D0h]
  int v26; // [rsp+34h] [rbp-CCh] BYREF
  ULONG Value; // [rsp+38h] [rbp-C8h] BYREF
  int v28; // [rsp+3Ch] [rbp-C4h]
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-C0h] BYREF
  __int16 v30; // [rsp+50h] [rbp-B0h] BYREF
  wchar_t v31[32]; // [rsp+52h] [rbp-AEh] BYREF
  wchar_t Source[32]; // [rsp+92h] [rbp-6Eh] BYREF
  wchar_t v33[32]; // [rsp+D2h] [rbp-2Eh] BYREF
  wchar_t v34[127]; // [rsp+112h] [rbp+12h] BYREF
  wchar_t Destination[264]; // [rsp+210h] [rbp+110h] BYREF

  LOWORD(v26) = 0;
  v28 = 0;
  v25 = 0;
  v6 = 0;
  v7 = 0;
  memset_0(&v30, 0, 0x1B8uLL);
  v8 = (char *)(a1 + 2);
  if ( a1[2] == 64 || a1[44] == 64 )
  {
    if ( NtCurrentTeb()->PreferredLanguages )
      goto LABEL_21;
    LOWORD(v26) = 0;
    v6 = 1;
    if ( (unsigned int)RtlpQueryDefaultUILanguage(&v26, 0LL) )
    {
      SystemDefaultUILanguage = AltGetSystemDefaultUILanguage();
      if ( !(_WORD)SystemDefaultUILanguage )
        SystemDefaultUILanguage = 1033;
    }
    else
    {
      SystemDefaultUILanguage = (unsigned __int16)v26;
    }
    v10 = TimeZoneCaches;
    v26 = SystemDefaultUILanguage;
    v30 = SystemDefaultUILanguage;
    if ( !TimeZoneCaches )
      goto LABEL_21;
    RtlAcquireSRWLockExclusive(TimeZoneCaches);
    for ( i = 0; ; ++i )
    {
      if ( i >= dword_1803AE49C )
      {
        RtlReleaseSRWLockExclusive(v10);
        goto LABEL_21;
      }
      v12 = 56LL * i;
      if ( HIDWORD(v10[v12 + 2].Ptr) )
      {
        if ( LOWORD(v10[v12 + 3].Ptr) == v30 )
          break;
      }
    }
    memcpy_0(&v30, &v10[v12 + 3], (unsigned int)Size);
    RtlReleaseSRWLockExclusive(v10);
    v13 = (unsigned __int16 *)(a1 + 2);
    do
    {
      v14 = *(unsigned __int16 *)((char *)v13 + (char *)v31 - v8);
      v15 = *v13 - v14;
      if ( v15 )
        break;
      ++v13;
    }
    while ( v14 );
    if ( !v15 )
    {
      wcscpy_s(a2, 0x20uLL, Source);
      v28 = 1;
    }
    Library = (unsigned __int16 *)(a1 + 44);
    do
    {
      v17 = *(unsigned __int16 *)((char *)Library + (char *)v33 - (char *)(a1 + 44));
      v18 = *Library - v17;
      if ( v18 )
        break;
      ++Library;
    }
    while ( v17 );
    if ( !v18 )
    {
      LODWORD(Library) = wcscpy_s(a3, 0x20uLL, v34);
      v7 = 1;
      v25 = 1;
    }
    if ( !v28 )
    {
LABEL_21:
      Value = 0;
      DestinationString = 0LL;
      LODWORD(Library) = wcscpy_s(a2, 0x20uLL, a1 + 2);
      if ( *(_WORD *)v8 == 64 )
      {
        Library = wcschr(a1 + 2, 0x5Cu);
        if ( !Library )
        {
          Library = wcschr(a1 + 2, 0x2Fu);
          if ( !Library )
          {
            Library = wcschr(a1 + 2, 0x2Cu);
            v19 = (char *)Library;
            if ( Library )
            {
              if ( Library[1] == 45 )
              {
                RtlInitUnicodeString(&DestinationString, Library + 2);
                LODWORD(Library) = RtlUnicodeStringToInteger(&DestinationString, 0xAu, &Value);
                if ( (int)Library >= 0 )
                {
                  wcsncpy_s(Destination, 0x104uLL, a1 + 3, (int)(((v19 - v8) >> 1) - 1));
                  Library = (unsigned __int16 *)LoadLibraryExW(Destination, 0LL, 0x822u);
                  v20 = (HMODULE)Library;
                  if ( Library )
                  {
                    LoadStringBaseExW(Library, Value, a2, 32LL, 0);
                    LODWORD(Library) = FreeLibrary(v20);
                  }
                }
              }
            }
          }
        }
      }
    }
    if ( !v7 )
    {
      Value = 0;
      DestinationString = 0LL;
      LODWORD(Library) = wcscpy_s(a3, 0x20uLL, a1 + 44);
      if ( a1[44] == 64 )
      {
        Library = wcschr(a1 + 44, 0x5Cu);
        if ( !Library )
        {
          Library = wcschr(a1 + 44, 0x2Fu);
          if ( !Library )
          {
            Library = wcschr(a1 + 44, 0x2Cu);
            v21 = Library;
            if ( Library )
            {
              if ( Library[1] == 45 )
              {
                RtlInitUnicodeString(&DestinationString, Library + 2);
                LODWORD(Library) = RtlUnicodeStringToInteger(&DestinationString, 0xAu, &Value);
                if ( (int)Library >= 0 )
                {
                  wcsncpy_s(Destination, 0x104uLL, a1 + 45, (int)(v21 - (a1 + 44) - 1));
                  Library = (unsigned __int16 *)LoadLibraryExW(Destination, 0LL, 0x822u);
                  v22 = (HMODULE)Library;
                  if ( Library )
                  {
                    LOWORD(v24) = 0;
                    LoadStringBaseExW(Library, Value, a3, 32LL, v24);
                    LODWORD(Library) = FreeLibrary(v22);
                  }
                }
              }
            }
          }
        }
      }
      v7 = v25;
    }
    if ( v6 && (!v28 || !v7) )
    {
      v30 = v26;
      wcscpy_s(v31, 0x20uLL, a1 + 2);
      wcscpy_s(Source, 0x20uLL, a2);
      wcscpy_s(v33, 0x20uLL, a1 + 44);
      wcscpy_s(v34, 0x20uLL, a3);
      LODWORD(Library) = StoreTimeZoneCache(0LL, &v30);
    }
  }
  else
  {
    wcscpy_s(a2, 0x20uLL, a1 + 2);
    LODWORD(Library) = wcscpy_s(a3, 0x20uLL, a1 + 44);
  }
  return (int)Library;
}
