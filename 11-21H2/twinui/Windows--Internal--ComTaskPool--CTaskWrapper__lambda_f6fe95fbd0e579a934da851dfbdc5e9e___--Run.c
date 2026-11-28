/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f6fe95fbd0e579a934da851dfbdc5e9e___::Run @ 0x180428060
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_f6fe95fbd0e579a934da851dfbdc5e9e___::Run(
        __int64 a1)
{
  __int64 v1; // rdx
  unsigned int v2; // ecx
  __int64 result; // rax
  __int64 v4; // rcx
  __int64 v5; // rcx

  v1 = *(_QWORD *)(a1 + 16);
  v2 = *(_DWORD *)(v1 + 176);
  result = v2 + 1;
  *(_DWORD *)(v1 + 176) = result;
  if ( v2 >= 5 )
  {
    v5 = *(_QWORD *)(v1 + 192);
    if ( v5 )
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 24LL))(v5);
  }
  else
  {
    v4 = *(_QWORD *)(v1 + 184);
    if ( v4 )
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 24LL))(v4);
  }
  return result;
}
