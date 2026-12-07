/*
 * XREFs of ?IsRecycleBinSecure@@YAHPEBG@Z
 * Callers:
 *     ?EnsureRecycleBinLocation@@YAJPEBG@Z
 *     ?GetRecycleBinPath@@YAJPEBGPEAG_K@Z
 * Callees:
 *     ?GetMountPoint@CMountPoint@@SAJPEBGW4AddToDriveLetterCache@@PEAPEAV1@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall IsRecycleBinSecure(char *pszPath)
{
  __int64 v2; // rdi
  __int64 v3; // rdx
  WCHAR *i; // rcx
  WCHAR v5; // r8
  WCHAR *v6; // rax
  struct CMountPoint *v7; // rbx
  struct CMountPoint *v9; // [rsp+20h] [rbp-248h] BYREF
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
      {
        break;
      }
      *i = v5;
      --v3;
    }
    v6 = i - 1;
    if ( v3 )
    {
      v6 = i;
    }
    *v6 = 0;
    if ( (!QueryDosDeviceW(&DeviceName, TargetPath, 0x10Cu) || StrCmpNCW(TargetPath, L"\\??\\", 4))
      && (int)CMountPoint::GetMountPoint((WCHAR *)pszPath, 1, &v9) >= 0 )
    {
      v7 = v9;
      v2 = (*(__int64 (__fastcall **)(struct CMountPoint *))(*(_QWORD *)v9 + 184LL))(v9) & 8;
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v7 + 12, 0xFFFFFFFF) == 1 )
      {
        (**(void (__fastcall ***)(struct CMountPoint *, __int64))v9)(v9, 1LL);
      }
    }
  }
  return (unsigned int)v2;
}
