/*
 * XREFs of IdpCalloutInit @ 0x1C0273008
 * Callers:
 *     IdpMainInit @ 0x1C027D794 (IdpMainInit.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C005B8A4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C00C121C (WfpReportError.c)
 *     __security_check_cookie @ 0x1C00D2E80 (__security_check_cookie.c)
 */

__int64 IdpCalloutInit()
{
  int v0; // eax
  __int64 v1; // rcx
  __int64 v2; // rbx
  __int64 v4; // rax
  int v5; // [rsp+20h] [rbp-40h] BYREF
  GUID v6; // [rsp+28h] [rbp-38h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h]
  __int64 (__fastcall *v8)(int, int, int, int, __int64, int, __int64); // [rsp+40h] [rbp-20h]
  __int64 (__fastcall *v9)(); // [rsp+48h] [rbp-18h]
  __int64 v10; // [rsp+50h] [rbp-10h]

  v7 = 0LL;
  v10 = 0LL;
  v5 = 0;
  v8 = IdpCalloutClassifyV6;
  v9 = IdpCalloutNotifyV6;
  v6 = FWPM_CALLOUT_IPSEC_DOSP_FORWARD_V6;
  v0 = FwpsCalloutRegisterWithoutDevice0(&v6, &v5);
  if ( v0 < 0
    || (gIdpCalloutInitV6 = 1,
        v8 = IdpCalloutClassifyV4,
        v9 = IdpCalloutNotifyV4,
        v6 = FWPM_CALLOUT_IPSEC_DOSP_FORWARD_V4,
        v0 = FwpsCalloutRegisterWithoutDevice0(&v6, &v5),
        v0 < 0) )
  {
    v4 = WfpReportSysErrorAsNtStatus(v1, (int)"FwpsCalloutRegisterWithoutDevice0", v0);
    v2 = v4;
    if ( v4 )
      WfpReportError(v4, (int)"IdpCalloutInit");
  }
  else
  {
    gIdpCalloutInitV4 = 1;
    KeInitializeSpinLock(&gIdpCalloutGlobalLock);
    v2 = 0LL;
    gIdpCalloutGlobalLockInit = 1;
  }
  return v2;
}
