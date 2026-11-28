/*
 * XREFs of ?UpdateLogonDataOnUnlock@CUser@@QEAAKPEAU_MSV1_0_INTERACTIVE_PROFILE@@AEBU_FILETIME@@PEAU_QUOTA_LIMITS@@@Z @ 0x140006C4C
 * Callers:
 *     ?WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140005A00 (-WLGeneric_Unlocking_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x14001B780 (WPP_SF_.c)
 *     ?UpdateUserNames@CUser@@AEAAKXZ @ 0x140023A64 (-UpdateUserNames@CUser@@AEAAKXZ.c)
 *     ?StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ @ 0x1400372EC (-StartDeferredPostAuthenticationWork@CUser@@QEAAXXZ.c)
 */

__int64 __fastcall CUser::UpdateLogonDataOnUnlock(
        CUser *this,
        struct _MSV1_0_INTERACTIVE_PROFILE *a2,
        const struct _FILETIME *a3,
        struct _QUOTA_LIMITS *a4)
{
  *(struct _FILETIME *)((char *)this + 244) = *a3;
  if ( a4 )
    *(struct _QUOTA_LIMITS *)((char *)this + 168) = *a4;
  *(_QWORD *)(*((_QWORD *)this + 29) + 48LL) = a2->PasswordMustChange.QuadPart;
  *(_QWORD *)(*((_QWORD *)this + 29) + 16LL) = a2->LogoffTime.QuadPart;
  *(_QWORD *)(*((_QWORD *)this + 29) + 32LL) = a2->PasswordLastSet.QuadPart;
  *(_QWORD *)(*((_QWORD *)this + 29) + 40LL) = a2->PasswordCanChange.QuadPart;
  *(_DWORD *)(*((_QWORD *)this + 29) + 152LL) = a2->UserFlags;
  if ( *((_DWORD *)this + 130) )
    CUser::UpdateUserNames(this);
  CUser::StartDeferredPostAuthenticationWork(this);
  if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 22LL, &WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
  }
  return 0LL;
}
