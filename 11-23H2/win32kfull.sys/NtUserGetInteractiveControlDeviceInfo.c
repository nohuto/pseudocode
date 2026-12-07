/*
 * XREFs of NtUserGetInteractiveControlDeviceInfo
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDeviceInfo@InteractiveControlManager@@QEAAJKPEAUtagINTERACTIVECTRL_DEVICE_INFO@@@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     UserSetLastError
 */

__int64 __fastcall NtUserGetInteractiveControlDeviceInfo(__int64 a1, _OWORD *Address)
{
  _OWORD *v2; // rdi
  int v3; // esi
  int v4; // ebx
  __int64 v5; // rdx
  ULONG64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 CurrentProcessWow64Process; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  InteractiveControlManager *v13; // rax
  __int64 v14; // r9
  __int128 v16; // [rsp+38h] [rbp-40h] BYREF
  __int128 v17; // [rsp+48h] [rbp-30h]
  __int64 v18; // [rsp+58h] [rbp-20h]

  v2 = Address;
  v3 = a1;
  v16 = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  EnterSharedCrit(a1, Address);
  v4 = 0;
  if ( v2 )
  {
    CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
    ProbeForWrite(v2, 0x28uLL, CurrentProcessWow64Process != 0 ? 1 : 4);
    v13 = InteractiveControlManager::Instance(v11, v10, v12);
    if ( (int)InteractiveControlManager::GetDeviceInfo(v13, v3, (struct tagINTERACTIVECTRL_DEVICE_INFO *)&v16, v14) >= 0 )
    {
      v6 = MmUserProbeAddress;
      if ( (unsigned __int64)v2 >= MmUserProbeAddress )
      {
        v2 = (_OWORD *)MmUserProbeAddress;
      }
      *v2 = v16;
      v2[1] = v17;
      *((_QWORD *)v2 + 4) = v18;
      v4 = 1;
    }
  }
  else
  {
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCrit(v6, v5, v7, v8);
  return v4;
}
