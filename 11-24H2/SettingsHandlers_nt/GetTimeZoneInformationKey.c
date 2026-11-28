/*
 * XREFs of GetTimeZoneInformationKey @ 0x180275120
 * Callers:
 *     CheckDstDisabledSetting @ 0x1802747CC (CheckDstDisabledSetting.c)
 * Callees:
 *     __security_check_cookie @ 0x18005DC30 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall GetTimeZoneInformationKey(HKEY *a1)
{
  HKEY v1; // rax
  unsigned int v2; // ebx
  int v4; // r14d
  int v5; // r15d
  HMODULE Library; // rax
  HMODULE v7; // rdi
  FARPROC ProcAddress; // rax
  WCHAR *v9; // rdx
  int v11; // [rsp+38h] [rbp-D0h] BYREF
  _OWORD v12[6]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v13; // [rsp+A8h] [rbp-60h]
  wchar_t v14; // [rsp+B0h] [rbp-58h]
  WCHAR SubKey[264]; // [rsp+B8h] [rbp-50h] BYREF

  v1 = phkResult;
  v2 = 0;
  if ( phkResult )
    goto LABEL_11;
  v12[0] = *(_OWORD *)L"SYSTEM\\CurrentControlSet\\Control\\TimeZoneInformation";
  v4 = 0;
  v5 = 0;
  v12[2] = *(_OWORD *)L"ntrolSet\\Control\\TimeZoneInformation";
  v12[1] = *(_OWORD *)L"urrentControlSet\\Control\\TimeZoneInformation";
  v12[4] = *(_OWORD *)L"\\TimeZoneInformation";
  v12[3] = *(_OWORD *)L"\\Control\\TimeZoneInformation";
  v13 = *(_QWORD *)L"tion";
  v11 = 0;
  v12[5] = *(_OWORD *)L"eInformation";
  v14 = aSystemCurrentc_9[52];
  Library = LoadLibraryExW(L"kernelbase.dll", 0LL, 0x800u);
  v7 = Library;
  if ( !Library )
    goto LABEL_8;
  ProcAddress = GetProcAddress(Library, "GetPersistedRegistryLocationW");
  if ( ProcAddress )
  {
    v4 = ((__int64 (__fastcall *)(const wchar_t *, _OWORD *, WCHAR *, __int64, int *))ProcAddress)(
           L"TimeZoneInformationSettings",
           v12,
           SubKey,
           520LL,
           &v11);
    v5 = 1;
  }
  FreeLibrary(v7);
  if ( !v4 )
  {
LABEL_8:
    v9 = (WCHAR *)v12;
    if ( v5 )
      v9 = SubKey;
    if ( !RegOpenKeyExW(HKEY_LOCAL_MACHINE, v9, 0, 0x20019u, &phkResult) )
    {
      v1 = phkResult;
LABEL_11:
      *a1 = v1;
      return v2;
    }
  }
  return (unsigned int)-2147220989;
}
