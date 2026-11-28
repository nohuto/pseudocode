/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_92ecba945873f857aa2d8cd9c32254c4___::Run @ 0x1800BEEF0
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_eeee6a116d85652191613a577653584f_::operator() @ 0x1800BE4F8 (_lambda_eeee6a116d85652191613a577653584f_--operator().c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_92ecba945873f857aa2d8cd9c32254c4___::Run(
        __int64 a1)
{
  __int64 result; // rax
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = *(_QWORD *)(a1 + 24);
  v3[1] = *(_QWORD *)(a1 + 32);
  result = lambda_eeee6a116d85652191613a577653584f_::operator()(v3);
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
