/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d89ffc1e22105df56045391b8afdf9f5___::Run @ 0x1800909F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z @ 0x18005ADA8 (-GetCallbackArray@CGITRegistrationList@@QEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x18006E2F0 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_d89ffc1e22105df56045391b8afdf9f5___::Run(
        __int64 a1)
{
  RTL_SRWLOCK *v1; // rbx
  unsigned int i; // esi
  struct IObjectArray *v5; // rbx
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rdi
  unsigned int v7; // [rsp+60h] [rbp+30h] BYREF
  struct IObjectArray *v8; // [rsp+68h] [rbp+38h] BYREF
  __int64 v9; // [rsp+70h] [rbp+40h] BYREF

  v1 = *(RTL_SRWLOCK **)(a1 + 16);
  v8 = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v8);
  if ( (int)CGITRegistrationList::GetCallbackArray(v1 + 21, &v8) >= 0
    && ((int (__fastcall *)(struct IObjectArray *, unsigned int *))v8->lpVtbl->GetCount)(v8, &v7) >= 0 )
  {
    for ( i = 0; i < v7; ++i )
    {
      v5 = v8;
      v9 = 0LL;
      GetAt = v8->lpVtbl->GetAt;
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
      if ( ((int (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, __int64 *))GetAt)(
             v5,
             i,
             &GUID_45f9fb05_8122_433d_a807_b7cfbb411af5,
             &v9) >= 0 )
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v9 + 24LL))(
          v9,
          *(unsigned int *)(a1 + 40),
          *(_QWORD *)(a1 + 32));
      Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v9);
    }
  }
  return Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((__int64 *)&v8);
}
