/*
 * XREFs of CDispatchNotification__lambda_26d12d7c24b193715e7aced9afbeda64___::Dispatch @ 0x1804DA0D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDispatchNotification__lambda_26d12d7c24b193715e7aced9afbeda64___::Dispatch(__int64 a1)
{
  __int64 v2; // rbx
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 16) + 48LL);
  v4 = v2;
  if ( v2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(*(_QWORD *)v2 + 24LL))(
      v2,
      *(unsigned int *)(a1 + 24),
      *(_QWORD *)(a1 + 32),
      *(_QWORD *)(a1 + 40));
  }
  return Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v4);
}
