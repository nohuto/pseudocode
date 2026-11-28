/*
 * XREFs of ?_GetPreviewerName@@YAJAEBU_GUID@@PEAGI@Z @ 0x1805176AC
 * Callers:
 *     ?Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ @ 0x1801CCE60 (-Dispatch@CReadingPaneUpdateWorkItem@@UEAAJXZ.c)
 *     ?OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1805170F0 (-OnEvent@CReadingPaneModuleInner@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007F7FC (ResultFromKnownLastError.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x18008D2E4 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 */

__int64 __fastcall _GetPreviewerName(const struct _GUID *a1, unsigned __int16 *a2)
{
  __int64 v3; // r8
  WCHAR *v4; // rcx
  WCHAR v5; // ax
  WCHAR *v6; // rax
  signed int v7; // ebx
  HKEY hKey; // [rsp+30h] [rbp-1C8h] BYREF
  OLECHAR sz[40]; // [rsp+40h] [rbp-1B8h] BYREF
  WCHAR SubKey[168]; // [rsp+90h] [rbp-168h] BYREF

  if ( StringFromGUID2(a1, sz, 39) )
  {
    v3 = 167LL;
    v4 = SubKey;
    do
    {
      if ( v3 == -2147483479 )
        break;
      v5 = *(WCHAR *)((char *)v4 + (char *)L"Software\\Classes\\CLSID\\" - (char *)SubKey);
      if ( !v5 )
        break;
      *v4++ = v5;
      --v3;
    }
    while ( v3 );
    v6 = v4 - 1;
    if ( v3 )
      v6 = v4;
    *v6 = 0;
    v7 = v3 == 0 ? 0x8007007A : 0;
    if ( v3 )
    {
      v7 = StringCchCatW(SubKey, 167LL, (char *)sz);
      if ( v7 >= 0 )
      {
        if ( RegOpenKeyExW(HKEY_LOCAL_MACHINE, SubKey, 0, 1u, &hKey) )
        {
          return (unsigned int)ResultFromKnownLastError();
        }
        else
        {
          v7 = SHLoadRegUIStringW(hKey, L"DisplayName", a2, 200LL);
          RegCloseKey(hKey);
        }
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v7;
}
