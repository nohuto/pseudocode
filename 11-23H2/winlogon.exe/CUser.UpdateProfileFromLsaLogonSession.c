/*
 * XREFs of ?UpdateProfileFromLsaLogonSession@CUser@@QEAAXXZ
 * Callers:
 *     ?StartDeferredPostAuthenticationWorkTimerCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callees:
 *     WPP_SF_D
 */

void __fastcall CUser::UpdateProfileFromLsaLogonSession(_LUID *this)
{
  NTSTATUS LogonSessionData; // eax
  PSECURITY_LOGON_SESSION_DATA v3; // rcx
  LARGE_INTEGER PasswordMustChange; // rdx
  PSECURITY_LOGON_SESSION_DATA ppLogonSessionData; // [rsp+30h] [rbp+8h] BYREF

  ppLogonSessionData = 0LL;
  LogonSessionData = LsaGetLogonSessionData(this + 16, &ppLogonSessionData);
  if ( LogonSessionData < 0 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_D(
        WPP_GLOBAL_Control->Logger,
        0x6Cu,
        (__int64)&WPP_32979bee6e5f341cb9c18901cd947489_Traceguids,
        LogonSessionData);
    }
  }
  else
  {
    v3 = ppLogonSessionData;
    PasswordMustChange = ppLogonSessionData->PasswordMustChange;
    if ( PasswordMustChange.QuadPart )
    {
      *(LARGE_INTEGER *)(*(_QWORD *)&this[29] + 48LL) = PasswordMustChange;
      *(_QWORD *)(*(_QWORD *)&this[29] + 32LL) = ppLogonSessionData->PasswordLastSet.QuadPart;
      *(_QWORD *)(*(_QWORD *)&this[29] + 40LL) = ppLogonSessionData->PasswordCanChange.QuadPart;
      v3 = ppLogonSessionData;
    }
    LsaFreeReturnBuffer(v3);
  }
}
