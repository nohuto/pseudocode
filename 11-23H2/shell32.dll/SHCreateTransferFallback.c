/*
 * XREFs of SHCreateTransferFallback
 * Callers:
 *     <none>
 * Callees:
 *     ??$MakeAndInitialize@VCTransferFallback@@UITransferDestination@@AEAPEAUIShellItem@@@Details@WRL@Microsoft@@YAJPEAPEAUITransferDestination@@AEAPEAUIShellItem@@@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHCreateTransferFallback(__int64 a1, __int64 a2, _QWORD *a3)
{
  int v5; // ebx
  __int64 v7; // [rsp+20h] [rbp-38h] BYREF
  __int64 (__fastcall ***v8)(_QWORD, __int64, _QWORD *); // [rsp+28h] [rbp-30h] BYREF

  v7 = a1;
  *a3 = 0LL;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<CTransferFallback,ITransferDestination,IShellItem * &>(&v8, &v7);
  if ( v5 >= 0 )
  {
    v5 = (**v8)(v8, a2, a3);
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v8);
  return (unsigned int)v5;
}
