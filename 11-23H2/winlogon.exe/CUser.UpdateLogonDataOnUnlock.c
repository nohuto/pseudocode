/*
 * XREFs of ?UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ
 *     ?UpdateUserNames@CUser@@AEAAKXZ
 *     WPP_SF_
 */

__int64 __fastcall CUser::UpdateLogonDataOnUnlock(
        CUser *this,
        struct _MSV1_0_INTERACTIVE_PROFILE *a2,
        const struct _FILETIME *a3,
        struct _QUOTA_LIMITS *a4)
{
  *(struct _FILETIME *)((char *)this + 244) = *a3;
  if ( a4 )
  {
    *(struct _QUOTA_LIMITS *)((char *)this + 168) = *a4;
  }
  *(_QWORD *)(*((_QWORD *)this + 29) + 48LL) = a2->PasswordMustChange.QuadPart;
  *(_QWORD *)(*((_QWORD *)this + 29) + 16LL) = a2->LogoffTime.QuadPart;
  *(_QWORD *)(*((_QWORD *)this + 29) + 32LL) = a2->PasswordLastSet.QuadPart;
  *(_QWORD *)(*((_QWORD *)this + 29) + 40LL) = a2->PasswordCanChange.QuadPart;
  *(_DWORD *)(*((_QWORD *)this + 29) + 152LL) = a2->UserFlags;
  if ( *((_DWORD *)this + 130) )
  {
    CUser::UpdateUserNames((HANDLE *)this);
  }
  CUser::StartDeferredPostAuthenticationWork((PTP_TIMER *)this, (__int64)a2, (__int64)a3);
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
    && WPP_GLOBAL_Control->Level >= 5u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x16u, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
  }
  return 0LL;
}
