/*
 * XREFs of DrvNotifySessionStateChange
 * Callers:
 *     InitializeGreCSRSS
 *     MultiUserNtGreCleanup
 * Callees:
 *     ??9?$SGDCRITTYPEgpresUser@PEAU_ERESOURCE@@@@QEBAH$$T@Z
 *     ?IS_USERCRIT_OWNED_AT_ALL@@YA_NXZ
 *     _guard_dispatch_icall_nop
 */

__int64 __fastcall DrvNotifySessionStateChange(__int64 a1)
{
  __int64 v1; // rbx
  unsigned int CurrentProcessSessionId; // eax

  v1 = (unsigned int)a1;
  if ( SGDCRITTYPEgpresUser<_ERESOURCE *>::operator!=(a1) && IS_USERCRIT_OWNED_AT_ALL() && (unsigned int)(v1 - 3) > 1 )
  {
    WdLogSingleEntry0(1LL);
  }
  CurrentProcessSessionId = PsGetCurrentProcessSessionId();
  WdLogSingleEntry2(4LL, v1, CurrentProcessSessionId);
  if ( qword_1C028CF80 )
  {
    return qword_1C028CF80((unsigned int)v1);
  }
  else
  {
    return 3221225659LL;
  }
}
