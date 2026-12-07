/*
 * XREFs of ?GetPolicyConfig@@YAJPEAPEAUIPolicyConfig@@@Z
 * Callers:
 *     ?GetChannelCountFromDeviceFormat@CMeterControlBase@@QEAAJPEAI@Z
 *     ?Initialize@CVolumeSoftware@@EEAAJPEAUIMMDevice@@@Z
 * Callees:
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall GetPolicyConfig(struct IPolicyConfig **a1)
{
  int v1; // eax
  unsigned int v2; // ebx

  v1 = (**(__int64 (__fastcall ***)(CPolicyConfig *, GUID *, struct IPolicyConfig **))g_PolicyConfig)(
         g_PolicyConfig,
         &GUID_4495581a_01b9_4a8f_b05c_741a6c983d28,
         a1);
  v2 = v1;
  if ( v1 < 0 )
  {
    AudSrvTraceLoggingErrorHelper("GetPolicyConfig", 3142, v1);
  }
  return v2;
}
