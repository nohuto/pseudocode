/*
 * XREFs of SHIsCurrentAppElevated @ 0x18000D838
 * Callers:
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x18000D788 (-_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ.c)
 *     DllGetClassObject @ 0x180098BD0 (DllGetClassObject.c)
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK2PEAKPEAUIUnknown@@@Z @ 0x18010EA68 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK2PEAKPEAUIUnknown@@@Z.c)
 *     SHInitLUAVirtualizationFromActCtx @ 0x1806471C8 (SHInitLUAVirtualizationFromActCtx.c)
 * Callees:
 *     ?_LUAIsElevatedToken@@YAJPEAXPEA_N1@Z @ 0x18000D908 (-_LUAIsElevatedToken@@YAJPEAXPEA_N1@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 */

__int64 __fastcall SHIsCurrentAppElevated(_DWORD *a1)
{
  int v1; // edi
  NTSTATUS v3; // eax
  signed int v4; // eax
  signed int v5; // ebx
  HANDLE v6; // rcx
  NTSTATUS v7; // eax
  signed int v8; // eax
  bool v10; // [rsp+20h] [rbp-28h] BYREF
  bool v11; // [rsp+21h] [rbp-27h] BYREF
  HANDLE TokenHandle; // [rsp+28h] [rbp-20h] BYREF

  v1 = 0;
  *a1 = 0;
  v3 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
  v4 = RtlNtStatusToDosError(v3);
  v5 = v4;
  if ( v4 > 0 )
    v5 = (unsigned __int16)v4 | 0x80070000;
  if ( v5 >= 0 )
  {
    v6 = TokenHandle;
    *a1 = 0;
    v7 = _LUAIsElevatedToken(v6, &v10, &v11);
    v8 = RtlNtStatusToDosError(v7);
    v5 = v8;
    if ( v8 > 0 )
      v5 = (unsigned __int16)v8 | 0x80070000;
    if ( v5 >= 0 )
    {
      LOBYTE(v1) = v10;
      *a1 = v1;
    }
    NtClose(TokenHandle);
  }
  return (unsigned int)v5;
}
