/*
 * XREFs of SHIsCurrentAppElevated @ 0x1800138B0
 * Callers:
 *     ?_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ @ 0x180013490 (-_EnsureHKCUPathKey@CAppPathReader@@AEAAJXZ.c)
 *     ?CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z @ 0x180286EF4 (-CPL_SwitchToOrLaunch@@YAHPEAUHWND__@@PEAUHINSTANCE__@@PEBGHK@Z.c)
 *     SHInitLUAVirtualizationFromActCtx @ 0x18059DE48 (SHInitLUAVirtualizationFromActCtx.c)
 * Callees:
 *     SHIsAppElevated @ 0x180013948 (SHIsAppElevated.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 */

__int64 __fastcall SHIsCurrentAppElevated(_DWORD *a1)
{
  NTSTATUS v1; // eax
  signed int v2; // eax
  signed int v3; // ebx
  HANDLE TokenHandle; // [rsp+20h] [rbp-18h] BYREF

  *a1 = 0;
  v1 = NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle);
  v2 = RtlNtStatusToDosError(v1);
  v3 = v2;
  if ( v2 > 0 )
    v3 = (unsigned __int16)v2 | 0x80070000;
  if ( v3 >= 0 )
  {
    v3 = SHIsAppElevated(TokenHandle);
    NtClose(TokenHandle);
  }
  return (unsigned int)v3;
}
