/*
 * XREFs of ?IsLogonUI@@YA_NXZ @ 0x18022D594
 * Callers:
 *     ?IsInMachineOOBEOrLogonUI@@YA_NXZ @ 0x18022D544 (-IsInMachineOOBEOrLogonUI@@YA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 */

char IsLogonUI(void)
{
  char v0; // bl
  DWORD CurrentThreadId; // eax
  HDESK ThreadDesktop; // rcx
  __int128 v4; // [rsp+30h] [rbp-48h] BYREF
  wchar_t v5; // [rsp+40h] [rbp-38h]
  wchar_t pvInfo[12]; // [rsp+48h] [rbp-30h] BYREF

  v0 = 0;
  CurrentThreadId = GetCurrentThreadId();
  ThreadDesktop = GetThreadDesktop(CurrentThreadId);
  if ( ThreadDesktop )
  {
    v5 = aWinlogon[8];
    v4 = *(_OWORD *)L"Winlogon";
    if ( GetUserObjectInformationW(ThreadDesktop, 2, pvInfo, 0x12u, 0LL) )
    {
      pvInfo[8] = 0;
      return _o__wcsicmp(pvInfo, (const wchar_t *)&v4) == 0;
    }
  }
  return v0;
}
