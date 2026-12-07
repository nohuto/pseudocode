/*
 * XREFs of NtUserInteractiveControlQueryUsage
 * Callers:
 *     <none>
 * Callees:
 *     ?GetReportExtendedUsage@InteractiveControlManager@@QEAAJKKGGGPEAJ@Z
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     UserSetLastError
 */

__int64 __fastcall NtUserInteractiveControlQueryUsage(__int64 a1, __int64 a2, unsigned __int16 a3, USAGE a4, int *a5)
{
  USHORT v7; // r12
  unsigned int v8; // esi
  int v9; // ebx
  __int64 v10; // r8
  _DWORD *v11; // rcx
  InteractiveControlManager *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // r9
  int v18[12]; // [rsp+40h] [rbp-48h] BYREF

  v7 = a2;
  v8 = a1;
  v9 = 0;
  v18[0] = 0;
  EnterSharedCrit(a1, a2);
  v11 = a5;
  if ( (unsigned __int64)a5 >= MmUserProbeAddress )
  {
    v11 = (_DWORD *)MmUserProbeAddress;
  }
  *v11 = *v11;
  v12 = InteractiveControlManager::Instance((__int64)v11, MmUserProbeAddress, v10);
  if ( (int)InteractiveControlManager::GetReportExtendedUsage(v12, (unsigned __int16)v8, HIWORD(v8), a3, v7, a4, v18) >= 0 )
  {
    *a5 = v18[0];
    v9 = 1;
  }
  UserSessionSwitchLeaveCrit(v14, v13, v15, v16);
  return v9;
}
