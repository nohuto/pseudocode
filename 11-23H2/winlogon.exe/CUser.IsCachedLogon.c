/*
 * XREFs of ?IsCachedLogon@CUser@@QEAAHXZ
 * Callers:
 *     ?Checking_LastLogonPolicy@@YAXPEAU_StateMachineCallContext@@H@Z
 *     ?RetrieveLastLogonInfo@CUser@@QEAAKXZ
 *     ?ShouldReportCachedLogon@CUser@@QEAAHK@Z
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
  {
    return (*(_DWORD *)(v1 + 152) & 0x4004) == 4;
  }
  return result;
}
