/*
 * XREFs of ?RemoveToast@TabletModeToast@@SAJXZ @ 0x1803D8D40
 * Callers:
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1803D7E5C (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_b116a955011a0b900de918e0a45a0948___ @ 0x1803D8610 (Windows--Internal--ComTaskPool--QueueTask__lambda_b116a955011a0b900de918e0a45a0948___.c)
 */

__int64 TabletModeToast::RemoveToast(void)
{
  int v0; // eax
  unsigned int v1; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v0 = Windows::Internal::ComTaskPool::QueueTask__lambda_b116a955011a0b900de918e0a45a0948___();
  v1 = v0;
  if ( v0 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xEE,
    (int)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodetoast.cpp",
    (const char *)(unsigned int)v0);
  return v1;
}
