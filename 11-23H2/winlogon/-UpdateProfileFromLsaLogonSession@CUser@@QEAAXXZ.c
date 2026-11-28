/*
 * XREFs of ?UpdateProfileFromLsaLogonSession@CUser@@QEAAXXZ @ 0x140041604
 * Callers:
 *     ?StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z @ 0x140041450 (-StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_.c)
 * Callees:
 *     WPP_SF_D @ 0x14002E280 (WPP_SF_D.c)
 */

void __fastcall CUser::UpdateProfileFromLsaLogonSession(CUser *this)
{
  PSECURITY_LOGON_SESSION_DATA v2; // rcx
  LARGE_INTEGER PasswordMustChange; // rdx
  PSECURITY_LOGON_SESSION_DATA ppLogonSessionData; // [rsp+30h] [rbp+8h] BYREF

  ppLogonSessionData = 0LL;
  if ( LsaGetLogonSessionData((PLUID)this + 16, &ppLogonSessionData) < 0 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 108LL, (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids);
    }
  }
  else
  {
    v2 = ppLogonSessionData;
    PasswordMustChange = ppLogonSessionData->PasswordMustChange;
    if ( PasswordMustChange.QuadPart )
    {
      *(LARGE_INTEGER *)(*((_QWORD *)this + 29) + 48LL) = PasswordMustChange;
      *(_QWORD *)(*((_QWORD *)this + 29) + 32LL) = ppLogonSessionData->PasswordLastSet.QuadPart;
      *(_QWORD *)(*((_QWORD *)this + 29) + 40LL) = ppLogonSessionData->PasswordCanChange.QuadPart;
      v2 = ppLogonSessionData;
    }
    LsaFreeReturnBuffer(v2);
  }
}
