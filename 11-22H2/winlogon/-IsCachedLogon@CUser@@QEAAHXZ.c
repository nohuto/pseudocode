/*
 * XREFs of ?IsCachedLogon@CUser@@QEAAHXZ @ 0x14009B5D4
 * Callers:
 *     ?ShouldReportCachedLogon@CUser@@QEAAHK@Z @ 0x140026490 (-ShouldReportCachedLogon@CUser@@QEAAHK@Z.c)
 *     ?Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z @ 0x1400390A4 (-Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z.c)
 *     ?RetrieveLastLogonInfo@CUser@@QEAAKXZ @ 0x14009C1E0 (-RetrieveLastLogonInfo@CUser@@QEAAKXZ.c)
 * Callees:
 *     <none>
 */

bool __fastcall CUser::IsCachedLogon(CUser *this)
{
  __int64 v1; // rdx
  bool result; // al

  v1 = *((_QWORD *)this + 29);
  result = 0;
  if ( v1 )
    return (*(_DWORD *)(v1 + 152) & 0x4004) == 4;
  return result;
}
