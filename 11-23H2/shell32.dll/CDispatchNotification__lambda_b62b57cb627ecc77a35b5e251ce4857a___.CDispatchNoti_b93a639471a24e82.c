/*
 * XREFs of CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a___::CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a___
 * Callers:
 *     BeginInvoke__lambda_b62b57cb627ecc77a35b5e251ce4857a___
 * Callees:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIDispatchNotification@@@WRL@Microsoft@@QEAA@XZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a___::CDispatchNotification__lambda_b62b57cb627ecc77a35b5e251ce4857a___(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rcx

  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IDispatchNotification>(a1);
  *(_QWORD *)a1 = off_1806F7698;
  *(_DWORD *)(a1 + 16) = *(_DWORD *)a2;
  *(_DWORD *)(a1 + 20) = *(_DWORD *)(a2 + 4);
  *(_DWORD *)(a1 + 24) = *(_DWORD *)(a2 + 8);
  *(_QWORD *)(a1 + 32) = *(_QWORD *)(a2 + 16);
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((struct IShellItem *)(a1 + 32));
  v4 = *(_QWORD *)(a2 + 24);
  *(_QWORD *)(a1 + 40) = v4;
  if ( v4 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 8LL))(v4);
  }
  return a1;
}
