/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a___::Run @ 0x18004E730
 * Callers:
 *     <none>
 * Callees:
 *     s_MakeAppropriateCallsToListener @ 0x18004C5C8 (s_MakeAppropriateCallsToListener.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
signed int __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_1a0458faa9eb0afafa21d8806d05367a___::Run(
        __int64 a1)
{
  signed int result; // eax
  __int64 v3; // rcx
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0LL;
  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, GUID *, __int64 *))(**(_QWORD **)(a1 + 24) + 32LL))(
             *(_QWORD *)(a1 + 24),
             *(unsigned int *)(a1 + 32),
             &GUID_940c223d_5bdc_49db_968c_e4f3ef9b9270,
             &v4);
  if ( result >= 0 )
    result = s_MakeAppropriateCallsToListener(
               v4,
               *(_QWORD *)(a1 + 16),
               *(unsigned int *)(a1 + 36),
               *(_DWORD *)(a1 + 40),
               *(_DWORD *)(a1 + 44));
  v3 = v4;
  if ( v4 )
  {
    v4 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
