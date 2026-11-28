/*
 * XREFs of ?IsRecycleBinSecure@@YAHPEBG@Z @ 0x18008A2EC
 * Callers:
 *     ?EnsureRecycleBinLocation@@YAJPEBG@Z @ 0x180089B38 (-EnsureRecycleBinLocation@@YAJPEBG@Z.c)
 *     ?GetRecycleBinPath@@YAJPEBGPEAG_K@Z @ 0x18008A048 (-GetRecycleBinPath@@YAJPEBGPEAG_K@Z.c)
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z @ 0x18008A83C (-GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IsRecycleBinSecure(char *pszPath)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  WCHAR *i; // rcx
  WCHAR v5; // r8
  WCHAR *v6; // rax
  __int64 v7; // rbx
  __int64 v9; // [rsp+20h] [rbp-248h] BYREF
  WCHAR DeviceName; // [rsp+28h] [rbp-240h] BYREF
  WCHAR TargetPath[272]; // [rsp+30h] [rbp-238h] BYREF

  LODWORD(v2) = 0;
  if ( !PathIsNetworkPathW((LPCWSTR)pszPath) && !PathIsRelativeW((LPCWSTR)pszPath) )
  {
    v3 = 3LL;
    for ( i = &DeviceName; v3 != 1; ++i )
    {
      v5 = *(WCHAR *)((char *)i + pszPath - (char *)&DeviceName);
      if ( !v5 )
        break;
      *i = v5;
      --v3;
    }
    v6 = i - 1;
    if ( v3 )
      v6 = i;
    *v6 = 0;
    if ( (!QueryDosDeviceW(&DeviceName, TargetPath, 0x10Cu) || StrCmpNCW(TargetPath, L"\\??\\", 4))
      && (int)CMountPoint::GetMountPoint(pszPath, 1LL, &v9) >= 0 )
    {
      v7 = v9;
      v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v9 + 184LL))(v9) & 8;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 48), 0xFFFFFFFF) == 1 )
        (**(void (__fastcall ***)(__int64, __int64))v9)(v9, 1LL);
    }
  }
  return (unsigned int)v2;
}
