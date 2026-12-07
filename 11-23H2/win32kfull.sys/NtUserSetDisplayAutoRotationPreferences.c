/*
 * XREFs of NtUserSetDisplayAutoRotationPreferences
 * Callers:
 *     <none>
 * Callees:
 *     ?IsActivePpi@CRotationMgr@@SA_NPEAUtagPROCESSINFO@@@Z
 *     _guard_dispatch_icall_nop
 *     UserSetLastError
 */

__int64 __fastcall NtUserSetDisplayAutoRotationPreferences(int a1)
{
  __int64 v2; // rcx
  __int64 v3; // rbx

  UserSessionSwitchEnterCrit();
  v2 = *(_QWORD *)(gptiCurrent + 432LL);
  if ( (a1 & 0x3FFFFFF0) != 0 )
  {
    UserSetLastError(87);
    v3 = 0LL;
  }
  else
  {
    *(_DWORD *)(v2 + 936) = a1;
    if ( CRotationMgr::IsActivePpi((struct tagPROCESSINFO *)v2) )
    {
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)P + 8LL))(P);
    }
    v3 = 1LL;
  }
  LeaveCrit();
  return v3;
}
