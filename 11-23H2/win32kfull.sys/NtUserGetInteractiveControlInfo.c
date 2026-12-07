/*
 * XREFs of NtUserGetInteractiveControlInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?GetReportInfo@InteractiveControlManager@@QEAAJKKPEAUtagINTERACTIVECTRL_INFO@@@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     __security_check_cookie
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetInteractiveControlInfo(__int64 a1, _OWORD *a2)
{
  _OWORD *v2; // rdi
  unsigned int v3; // esi
  int v4; // ebx
  __int64 CurrentProcessWow64Process; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r8
  InteractiveControlManager *v9; // rax
  __int64 v10; // rdx
  ULONG64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int128 v15; // [rsp+48h] [rbp-30h] BYREF
  __int64 v16; // [rsp+58h] [rbp-20h]
  int v17; // [rsp+60h] [rbp-18h]

  v2 = a2;
  v3 = a1;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0;
  EnterSharedCrit(a1, a2);
  v4 = 0;
  if ( v3 && v2 )
  {
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
    ProbeForWrite(v2, 0x1CuLL, CurrentProcessWow64Process != 0 ? 1 : 4);
    v9 = InteractiveControlManager::Instance(v7, v6, v8);
    if ( (int)InteractiveControlManager::GetReportInfo(
                v9,
                (unsigned __int16)v3,
                HIWORD(v3),
                (struct tagINTERACTIVECTRL_INFO *)&v15) >= 0 )
    {
      v11 = MmUserProbeAddress;
      if ( (unsigned __int64)v2 >= MmUserProbeAddress )
      {
        v2 = (_OWORD *)MmUserProbeAddress;
      }
      *v2 = v15;
      *((_QWORD *)v2 + 2) = v16;
      *((_DWORD *)v2 + 6) = v17;
      v4 = 1;
    }
  }
  else
  {
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCrit(v11, v10, v12, v13);
  return v4;
}
