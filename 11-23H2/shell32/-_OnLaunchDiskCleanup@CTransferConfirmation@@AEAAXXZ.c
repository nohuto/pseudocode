/*
 * XREFs of ?_OnLaunchDiskCleanup@CTransferConfirmation@@AEAAXXZ @ 0x1804EA6B0
 * Callers:
 *     ?_OnCommand@CTransferConfirmation@@AEAA_JHHPEAUHWND__@@@Z @ 0x1804E9D08 (-_OnCommand@CTransferConfirmation@@AEAA_JHHPEAUHWND__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     LaunchDiskCleanup @ 0x1802D3390 (LaunchDiskCleanup.c)
 */

void __fastcall CTransferConfirmation::_OnLaunchDiskCleanup(CTransferConfirmation *this)
{
  int DriveNumberW; // eax
  __int64 v2; // rcx
  LPCWSTR pszPath; // [rsp+20h] [rbp-18h] BYREF

  if ( *((_DWORD *)this + 98) )
  {
    if ( (*(int (__fastcall **)(_QWORD, __int64, LPCWSTR *))(**((_QWORD **)this + 37) + 40LL))(
           *((_QWORD *)this + 37),
           2147844096LL,
           &pszPath) >= 0 )
    {
      DriveNumberW = PathGetDriveNumberW(pszPath);
      LaunchDiskCleanup(v2, DriveNumberW);
      CoTaskMemFree((LPVOID)pszPath);
    }
  }
}
