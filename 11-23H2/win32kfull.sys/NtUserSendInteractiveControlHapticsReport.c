/*
 * XREFs of NtUserSendInteractiveControlHapticsReport
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@InteractiveControlManager@@SAPEAV1@XZ
 *     ?SendDeviceHapticsOutput@InteractiveControlManager@@QEAAJKAEBU_SIMPLEHAPTICCTRL_FEEDBACK_DATA@@@Z
 *     __security_check_cookie
 *     UserSetLastError
 */

_BOOL8 __fastcall NtUserSendInteractiveControlHapticsReport(__int64 a1, __int64 a2, __int128 *a3)
{
  int v4; // ebx
  unsigned __int16 v5; // si
  BOOL v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  InteractiveControlManager *v14; // rax
  __int64 v15; // r9
  __int128 v17; // [rsp+38h] [rbp-30h] BYREF

  v4 = a2;
  v5 = a1;
  EnterSharedCrit(a1, a2);
  if ( v4 == 16 )
  {
    ProbeForRead(a3, 0x10uLL, 1u);
    v17 = *a3;
    v14 = InteractiveControlManager::Instance(v12, v11, v13);
    v6 = (int)InteractiveControlManager::SendDeviceHapticsOutput(
                v14,
                v5,
                (const struct _SIMPLEHAPTICCTRL_FEEDBACK_DATA *)&v17,
                v15) >= 0;
  }
  else
  {
    v6 = 0;
    UserSetLastError(87);
  }
  UserSessionSwitchLeaveCrit(v8, v7, v9, v10);
  return v6;
}
