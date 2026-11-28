/*
 * XREFs of ?IsInMachineOOBEOrLogonUI@@YA_NXZ @ 0x1801FECFC
 * Callers:
 *     ?TurnOn@SystemSettings@@SAJAEBV?$CStringT@GV?$StrTraitATL@GV?$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPEAXH@Z @ 0x1801FEECC (-TurnOn@SystemSettings@@SAJAEBV-$CStringT@GV-$StrTraitATL@GV-$ChTraitsCRT@G@ATL@@@ATL@@@ATL@@IPE.c)
 * Callees:
 *     __security_check_cookie @ 0x18000F000 (__security_check_cookie.c)
 */

char IsInMachineOOBEOrLogonUI(void)
{
  DWORD CurrentThreadId; // eax
  HDESK ThreadDesktop; // rax
  char v2; // bl
  HANDLE v3; // rax
  __int128 v5; // [rsp+30h] [rbp-48h] BYREF
  wchar_t v6; // [rsp+40h] [rbp-38h]
  _BYTE pvInfo[16]; // [rsp+48h] [rbp-30h] BYREF
  __int16 v8; // [rsp+58h] [rbp-20h]

  CurrentThreadId = GetCurrentThreadId();
  ThreadDesktop = GetThreadDesktop(CurrentThreadId);
  v2 = 0;
  if ( ThreadDesktop )
  {
    v6 = aWinlogon[8];
    v5 = *(_OWORD *)L"Winlogon";
    if ( GetUserObjectInformationW(ThreadDesktop, 2, pvInfo, 0x12u, 0LL) )
    {
      v8 = 0;
      if ( !(unsigned int)_o__wcsicmp(pvInfo, &v5) )
        return 1;
    }
  }
  v3 = OpenMutexW(0x100000u, 0, L"Global\\Windows.Machine.OOBE");
  if ( v3 )
  {
    v2 = 1;
    CloseHandle(v3);
  }
  return v2;
}
