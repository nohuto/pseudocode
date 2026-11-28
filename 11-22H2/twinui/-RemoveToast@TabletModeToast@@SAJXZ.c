/*
 * XREFs of ?RemoveToast@TabletModeToast@@SAJXZ @ 0x1803D9120
 * Callers:
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803D83DC (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059460 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_4133267770@@@details@wil@@QEAA_NXZ @ 0x1800C2E4C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_4133267770@@@details@wil@@QEAA_NX.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4c2ffe959dad1e0f9bb96beb424df108___ @ 0x1800C2E88 (Windows--Internal--ComTaskPool--QueueTask__lambda_4c2ffe959dad1e0f9bb96beb424df108___.c)
 */

__int64 TabletModeToast::RemoveToast(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  __int64 v2; // r8
  int v3; // eax
  unsigned int v4; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_4133267770>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_4133267770>::GetImpl'::`2'::impl) )
    return 0LL;
  v3 = Windows::Internal::ComTaskPool::QueueTask__lambda_4c2ffe959dad1e0f9bb96beb424df108___(v1, v0, v2);
  v4 = v3;
  if ( v3 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x116,
    (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
    (const char *)(unsigned int)v3);
  return v4;
}
