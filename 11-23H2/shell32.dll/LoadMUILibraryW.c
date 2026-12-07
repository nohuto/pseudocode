/*
 * XREFs of LoadMUILibraryW
 * Callers:
 *     ?GetAggregatedCustomStatePropertyText@@YAJAEBV?$ComPtr@UIPropertyDescription@@@WRL@Microsoft@@AEBVPropVariant@wil@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@5@@Z
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     GetCHTLangauge
 *     GetInstallLanguage
 *     GetOSType
 *     LoadMUIFile
 *     LookupLangID
 *     MapMUIFile
 */

HINSTANCE __stdcall LoadMUILibraryW(PCWSTR pszFullModuleName, DWORD dwLangConvention, LANGID LangID)
{
  DWORD v3; // ebx
  HMODULE MUIFile; // rsi
  HINSTANCE result; // rax
  HMODULE v6; // rdi
  WCHAR *v7; // r14
  unsigned __int16 UserDefaultUILanguage; // r15
  LANGID SystemDefaultUILanguage; // ax
  LANGID v10; // r12
  unsigned __int16 InstallLanguage; // r15
  LPWSTR FilePart; // [rsp+38h] [rbp-D0h] BYREF
  WCHAR v14[88]; // [rsp+48h] [rbp-C0h] BYREF
  _WORD v15[88]; // [rsp+F8h] [rbp-10h] BYREF
  WCHAR v16[88]; // [rsp+1A8h] [rbp+A0h] BYREF
  WCHAR Buffer[264]; // [rsp+258h] [rbp+150h] BYREF

  v3 = 0;
  FilePart = 0LL;
  dword_18082C5E4 = GetOSType();
  MUIFile = 0LL;
  result = LoadLibraryExW(L"propsys.dll", 0LL, dword_18082C5E4 & 0x20 | 2u);
  v6 = result;
  if ( !result )
  {
    return 0LL;
  }
  if ( (dword_18082C5E4 & 0x20) != 0 )
  {
    return result;
  }
  if ( !SearchPathW(0LL, L"propsys.dll", 0LL, 0x104u, Buffer, &FilePart) )
  {
    FreeLibrary(v6);
    return 0LL;
  }
  if ( FilePart )
  {
    v7 = Buffer;
    *(FilePart - 1) = 0;
  }
  else
  {
    v7 = 0LL;
    FilePart = Buffer;
  }
  if ( FindResourceExW(v6, L"MUI", (LPCWSTR)1, 0) )
  {
    if ( (dword_18082C5E4 & 4) != 0 )
    {
      UserDefaultUILanguage = GetUserDefaultUILanguage();
      if ( UserDefaultUILanguage == 1028 )
      {
        UserDefaultUILanguage = GetCHTLangauge();
      }
      while ( (unsigned int)LookupLangID(UserDefaultUILanguage, v14, v16, v15) )
      {
        MUIFile = LoadMUIFile(v6, (__int64)v7, (__int64)v14, (__int64)FilePart);
        if ( MUIFile )
        {
          goto LABEL_41;
        }
        MUIFile = LoadMUIFile(v6, (__int64)v7, (__int64)v16, (__int64)FilePart);
        if ( MUIFile )
        {
          goto LABEL_41;
        }
        if ( v15[0] )
        {
          MUIFile = LoadMUIFile(v6, (__int64)v7, (__int64)v15, (__int64)FilePart);
          if ( MUIFile )
          {
            goto LABEL_41;
          }
        }
        if ( UserDefaultUILanguage != 3076 )
        {
          SystemDefaultUILanguage = GetSystemDefaultUILanguage();
          v10 = SystemDefaultUILanguage;
          if ( SystemDefaultUILanguage != UserDefaultUILanguage )
          {
            if ( !(unsigned int)LookupLangID(SystemDefaultUILanguage, v14, v16, v15) )
            {
              goto LABEL_28;
            }
            MUIFile = LoadMUIFile(v6, (__int64)v7, (__int64)v14, (__int64)FilePart);
            if ( MUIFile )
            {
              goto LABEL_41;
            }
            MUIFile = LoadMUIFile(v6, (__int64)v7, (__int64)v16, (__int64)FilePart);
            if ( MUIFile )
            {
              goto LABEL_41;
            }
            if ( v15[0] )
            {
              MUIFile = LoadMUIFile(v6, (__int64)v7, (__int64)v15, (__int64)FilePart);
              if ( MUIFile )
              {
                goto LABEL_41;
              }
            }
          }
          if ( UserDefaultUILanguage != 1033 && v10 != 1033 )
          {
            LookupLangID(0x409u, v14, v16, 0LL);
            MUIFile = LoadMUIFile(v6, (__int64)v7, (__int64)v14, (__int64)FilePart);
            if ( MUIFile )
            {
              goto LABEL_41;
            }
          }
          MUIFile = LoadMUIFile(v6, (__int64)v7, 0LL, (__int64)FilePart);
          if ( MUIFile )
          {
            goto LABEL_40;
          }
          goto LABEL_28;
        }
        UserDefaultUILanguage = 1028;
      }
      goto LABEL_40;
    }
    if ( (dword_18082C5E4 & 3) != 0 )
    {
      InstallLanguage = GetInstallLanguage();
      if ( (unsigned int)LookupLangID(InstallLanguage, v14, v16, v15) )
      {
        MUIFile = LoadMUIFile(v6, (__int64)v7, (__int64)v14, (__int64)FilePart);
        if ( MUIFile )
        {
          goto LABEL_41;
        }
        MUIFile = LoadMUIFile(v6, (__int64)v7, (__int64)v16, (__int64)FilePart);
        if ( MUIFile )
        {
          goto LABEL_41;
        }
        if ( v15[0] )
        {
          MUIFile = LoadMUIFile(v6, (__int64)v7, (__int64)v15, (__int64)FilePart);
          if ( MUIFile )
          {
            goto LABEL_41;
          }
        }
        if ( InstallLanguage != 1033 )
        {
          LookupLangID(0x409u, v14, v16, 0LL);
          MUIFile = LoadMUIFile(v6, (__int64)v7, (__int64)v14, (__int64)FilePart);
          if ( MUIFile )
          {
            goto LABEL_41;
          }
        }
        MUIFile = LoadMUIFile(v6, (__int64)v7, 0LL, (__int64)FilePart);
LABEL_40:
        if ( MUIFile )
        {
LABEL_41:
          FreeLibrary(v6);
          return MUIFile;
        }
      }
    }
  }
LABEL_28:
  if ( ((unsigned __int8)v6 & 1) != 0 )
  {
    FreeLibrary(v6);
    if ( (GetOSType() & 0x38) != 0 )
    {
      StringCchPrintfW(Buffer, 260LL, L"%s\\%s", v7, FilePart);
      return MapMUIFile(Buffer, 1, 0);
    }
    else
    {
      LOBYTE(v3) = (GetOSType() & 0x26) != 0;
      return LoadLibraryExW(L"propsys.dll", 0LL, v3);
    }
  }
  return v6;
}
