/*
 * XREFs of ?GetAccessibilityJobObject@CSession@@QEAAPEAXH@Z
 * Callers:
 *     ?WlAccessibilitypStartProcessInAtJob@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEBGKHPEAPEAX@Z
 *     ?WlAccessibilityStartShortcutToolDuringSetup@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     WPP_SF_l
 */

void *__fastcall CSession::GetAccessibilityJobObject(CSession *this)
{
  HANDLE JobObjectW; // rax
  void *v3; // rdi
  DWORD v4; // eax
  DWORD LastError; // eax
  unsigned __int16 v7; // dx
  void *v8; // rcx
  _BYTE JobObjectInformation[16]; // [rsp+30h] [rbp-A8h] BYREF
  int v10; // [rsp+40h] [rbp-98h]

  if ( *((_QWORD *)this + 20) )
  {
    return (void *)*((_QWORD *)this + 20);
  }
  JobObjectW = CreateJobObjectW(0LL, L"WinlogonAccess");
  *((_QWORD *)this + 20) = JobObjectW;
  v3 = JobObjectW;
  if ( JobObjectW )
  {
    memset_0(JobObjectInformation, 0, 0x90uLL);
    if ( QueryInformationJobObject(v3, JobObjectExtendedLimitInformation, JobObjectInformation, 0x90u, 0LL) )
    {
      v8 = (void *)*((_QWORD *)this + 20);
      v10 |= 0x800u;
      if ( SetInformationJobObject(v8, JobObjectExtendedLimitInformation, JobObjectInformation, 0x90u)
        || WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return (void *)*((_QWORD *)this + 20);
      }
      LastError = GetLastError();
      v7 = 50;
    }
    else
    {
      if ( WPP_GLOBAL_Control == (CUser *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
        return (void *)*((_QWORD *)this + 20);
      }
      LastError = GetLastError();
      v7 = 49;
    }
    WPP_SF_l(
      *((_QWORD *)WPP_GLOBAL_Control + 2),
      v7,
      (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids,
      LastError);
    return (void *)*((_QWORD *)this + 20);
  }
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x10) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
  {
    v4 = GetLastError();
    WPP_SF_l(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x30u, (__int64)&WPP_d033b02a224336b643ae996ac6a12eb4_Traceguids, v4);
  }
  return 0LL;
}
