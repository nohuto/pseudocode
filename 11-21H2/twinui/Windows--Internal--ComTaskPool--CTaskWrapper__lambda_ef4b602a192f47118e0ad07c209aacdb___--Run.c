/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ef4b602a192f47118e0ad07c209aacdb___::Run @ 0x1800B6370
 * Callers:
 *     <none>
 * Callees:
 *     _lambda_a3bc13e5584fc211d8d295f7662b4101_::operator() @ 0x1800B6184 (_lambda_a3bc13e5584fc211d8d295f7662b4101_--operator().c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_ef4b602a192f47118e0ad07c209aacdb___::Run(
        __int64 a1)
{
  __int64 result; // rax
  _QWORD v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = *(_QWORD *)(a1 + 24);
  v3[1] = *(_QWORD *)(a1 + 32);
  result = lambda_a3bc13e5584fc211d8d295f7662b4101_::operator()(v3);
  **(_DWORD **)(a1 + 16) = result;
  return result;
}
