/*
 * XREFs of ?_LoadLocalUpdateableTemplates@CTemplateDownloader@@AEAAXXZ @ 0x1801CB34C
 * Callers:
 *     ?RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z @ 0x1801CA714 (-RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18009A530 (__security_check_cookie.c)
 *     ?AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PEBG@Z @ 0x1801C7D80 (-AddTemplateToArray@TemplateDownloadHelpers@@YAJAEAVCSimpleCaseInsensitiveOrdinalStringArray@@PE.c)
 */

void __fastcall CTemplateDownloader::_LoadLocalUpdateableTemplates(CTemplateDownloader *this)
{
  LSTATUS v2; // eax
  bool v3; // sf
  LSTATUS v4; // eax
  bool v5; // sf
  DWORD v6; // ebx
  int v7; // eax
  const unsigned __int16 *v8; // r8
  __int64 v9; // r9
  bool v10; // sf
  HKEY v11; // rcx
  HKEY hKey; // [rsp+68h] [rbp-A0h] BYREF
  DWORD cValues; // [rsp+70h] [rbp-98h] BYREF
  DWORD pcchValueName; // [rsp+74h] [rbp-94h] BYREF
  WCHAR pszValueName[264]; // [rsp+78h] [rbp-90h] BYREF

  hKey = 0LL;
  v2 = RegOpenKeyExW(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\ConnectedSearch\\UpdateableLocalTemplates",
         0,
         0x20019u,
         &hKey);
  v3 = v2 < 0;
  if ( v2 > 0 )
    v3 = 1;
  if ( !v3 )
  {
    v4 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, 0LL, 0LL, 0LL, &cValues, 0LL, 0LL, 0LL, 0LL);
    v5 = v4 < 0;
    if ( v4 > 0 )
      v5 = 1;
    if ( !v5 )
    {
      v6 = 0;
      do
      {
        if ( v6 >= cValues )
          break;
        pcchValueName = 260;
        v7 = SHEnumValueW(hKey, v6, pszValueName, &pcchValueName, 0LL, 0LL, 0LL);
        v10 = v7 < 0;
        if ( v7 > 0 )
        {
          v7 = (unsigned __int16)v7 | 0x80070000;
          v10 = v7 < 0;
        }
        if ( !v10 )
          v7 = TemplateDownloadHelpers::AddTemplateToArray(
                 (CTemplateDownloader *)((char *)this + 48),
                 pszValueName,
                 v8,
                 v9);
        ++v6;
      }
      while ( v7 >= 0 );
    }
  }
  v11 = hKey;
  hKey = 0LL;
  if ( v11 )
    RegCloseKey(v11);
}
