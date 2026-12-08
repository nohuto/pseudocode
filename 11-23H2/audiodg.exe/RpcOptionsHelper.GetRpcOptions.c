/*
 * XREFs of ?GetRpcOptions@RpcOptionsHelper@@SAJPEAUIUnknown@@_NPEAPEAUIRpcOptions@@@Z
 * Callers:
 *     ?FireCompletion@?$AsyncBaseFTM@U?$IAsyncOperationCompletedHandler@PEAVModuleCommandResult@Devices@Media@Windows@@@Foundation@Windows@@$00U?$AsyncOptions@$0?0$0A@$1?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@UEAAJXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IAsyncOperation@PEAVModuleCommandResult@Devices@Media@Windows@@@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall RpcOptionsHelper::GetRpcOptions(struct IUnknown *a1, __int64 a2, struct IRpcOptions **a3)
{
  int v5; // ebx
  HRESULT (__cdecl *QueryInterface)(IUnknown *, const IID *const, void **); // rbx
  struct IRpcOptions *lpVtbl; // rax
  struct IUnknown v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  if ( a1 )
  {
    v9.lpVtbl = 0LL;
    QueryInterface = a1->lpVtbl->QueryInterface;
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Media::Devices::ModuleCommandResult *>>::InternalRelease(&v9);
    v5 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IUnknown *))QueryInterface)(
           a1,
           &GUID_00000144_0000_0000_c000_000000000046,
           &v9);
    if ( v5 >= 0 )
    {
      v5 = (*((__int64 (__fastcall **)(IUnknownVtbl *, struct IUnknown *, __int64, __int64 *))v9.lpVtbl->QueryInterface
            + 4))(
             v9.lpVtbl,
             a1,
             2LL,
             &v10);
      if ( v5 >= 0 )
      {
        if ( v10 == 1 )
        {
          v5 = 0;
          lpVtbl = (struct IRpcOptions *)v9.lpVtbl;
          v9.lpVtbl = 0LL;
          *a3 = lpVtbl;
        }
        else
        {
          v5 = -2147467262;
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::IAsyncOperation<Windows::Media::Devices::ModuleCommandResult *>>::InternalRelease(&v9);
  }
  else
  {
    return (unsigned int)-2147467262;
  }
  return (unsigned int)v5;
}
