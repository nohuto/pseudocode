/*
 * XREFs of ?EASTamperingDetected@@YAKPEAVCFveAutoPtr@@PEAH@Z @ 0x1400A63AC
 * Callers:
 *     ?AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDENTIAL@@PEAU_LUID@@PEAPEAXPEAU_QUOTA_LIMITS@@5PEAKPEAJ8PEAH@Z @ 0x140020FF0 (-AuthenticateUser@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_SECURITY_LOGON_TYPE@@PEAXPEAU_CRED_PROV_CREDE.c)
 * Callees:
 *     WPP_SF_d @ 0x14003DE78 (WPP_SF_d_ea_14003DE78.c)
 *     LockAndRebootDevice @ 0x1400A7964 (LockAndRebootDevice.c)
 *     ?ValidateLockoutState@CFveAutoPtr@@QEAAKPEAH@Z @ 0x1400AFEA4 (-ValidateLockoutState@CFveAutoPtr@@QEAAKPEAH@Z.c)
 */

__int64 __fastcall EASTamperingDetected(struct CFveAutoPtr *this, int *a2)
{
  unsigned int v4; // ebx

  *a2 = 0;
  v4 = CFveAutoPtr::ValidateLockoutState(this, a2);
  if ( v4 )
  {
    if ( WPP_GLOBAL_Control != (CUser *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 62LL, (__int64)&WPP_8d12472ee3e0397472f1167aeb1d1409_Traceguids);
    }
    return v4;
  }
  else
  {
    if ( *a2 )
      LockAndRebootDevice(this, 0LL, 0LL, 0LL);
    return 0LL;
  }
}
