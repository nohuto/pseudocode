/*
 * XREFs of ?OnHostedApplicationTerminated@CDataTransferBrokerCallbacks@@UEAAXW4APP_TERMINATION_REASON@@@Z @ 0x180375FE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CDataTransferBrokerCallbacks::OnHostedApplicationTerminated(__int64 a1, int a2)
{
  __int64 v2; // rcx
  __int64 result; // rax

  if ( a2 == 1 )
  {
    v2 = *(_QWORD *)(a1 + 264);
    if ( v2 )
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 296LL))(v2);
  }
  return result;
}
