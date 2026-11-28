/*
 * XREFs of ?WLGeneric_Logon_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400234D0
 * Callers:
 *     <none>
 * Callees:
 *     ?Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z @ 0x14000C0DC (-Logon_ReportSuccessResult@@YAKPEAU_StateMachineCallContext@@H@Z.c)
 *     WPP_SF_ @ 0x14001B790 (WPP_SF_.c)
 *     ?is_default_system_managed_account@wil@@YA_NPEBG@Z @ 0x140037964 (-is_default_system_managed_account@wil@@YA_NPEBG@Z.c)
 *     ??$HandleEvent@$0O@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z @ 0x140089044 (--$HandleEvent@$0O@J@OOBEHealthTracker@details@Health@OOBE@@SAXJ@Z.c)
 */

__int64 __fastcall WLGeneric_Logon_ReportSuccessResult_Execute(struct _StateMachineCallContext *a1)
{
  const WCHAR *v2; // rdi
  int v3; // ebx
  const unsigned __int16 *v4; // rdx
  __int64 v6; // rcx

  v2 = *(const WCHAR **)(*(_QWORD *)(*((_QWORD *)a1 + 1) + 32LL) + 88LL);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 78LL, (__int64)&WPP_35d8a26df2733280af40fbd5fbc99f6b_Traceguids);
  }
  v3 = Logon_ReportSuccessResult(a1, 0);
  if ( wil::is_default_system_managed_account(v2, v4) )
  {
    if ( v3 > 0 )
      v6 = (unsigned __int16)v3 | 0x80070000;
    else
      v6 = (unsigned int)v3;
    OOBE::Health::details::OOBEHealthTracker::HandleEvent<14,long>(v6);
  }
  return (unsigned int)v3;
}
