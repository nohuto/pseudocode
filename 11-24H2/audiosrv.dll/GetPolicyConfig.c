/*
 * XREFs of ?GetPolicyConfig@@YAJPEAPEAUIPolicyConfig@@@Z
 * Callers:
 *     ?GetChannelCountFromDeviceFormat@CMeterControlBase@@QEAAJPEAI@Z
 *     _lambda_17eb0da0004dbd2fbdb2960d6d087951_::operator()
 * Callees:
 *     ?AudSrvTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetPolicyConfig(struct IPolicyConfig **a1)
{
  int v1; // eax
  unsigned int v2; // ebx

  v1 = (**(__int64 (__fastcall ***)(CPolicyConfig *, GUID *, struct IPolicyConfig **))g_PolicyConfig)(
         g_PolicyConfig,
         &GUID_e8478600_a74b_4b3a_a96b_1fc3e796fc46,
         a1);
  v2 = v1;
  if ( v1 < 0 )
  {
    AudSrvTraceLoggingErrorHelper("GetPolicyConfig", 3176, v1);
  }
  return v2;
}
