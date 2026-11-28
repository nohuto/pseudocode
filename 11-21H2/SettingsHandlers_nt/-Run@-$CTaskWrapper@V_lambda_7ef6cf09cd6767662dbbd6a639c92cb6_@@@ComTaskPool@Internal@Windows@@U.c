/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_7ef6cf09cd6767662dbbd6a639c92cb6_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x18021FD60
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001247C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180013378 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAVAgileRef@01@@Z @ 0x180181510 (--$AsAgile@UIActivatedEventArgs@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@YAJPEAUIAct.c)
 *     ??0CLaunchActivatedEventArgs@@QEAA@XZ @ 0x18021E5F8 (--0CLaunchActivatedEventArgs@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CLaunchActivatedEventArgs@@QEAAJPEAUHSTRING__@@0@Z @ 0x18023420C (-RuntimeClassInitialize@CLaunchActivatedEventArgs@@QEAAJPEAUHSTRING__@@0@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180235130 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
int *__fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_7ef6cf09cd6767662dbbd6a639c92cb6_>::Run(
        __int64 a1)
{
  HSTRING **v2; // rax
  HSTRING *v3; // rsi
  HSTRING *v4; // r14
  IUnknown *v5; // rbx
  CLaunchActivatedEventArgs *v6; // rax
  int v7; // esi
  CLaunchActivatedEventArgs *v8; // rdi
  int *result; // rax
  IAgileReference **v10; // rdi
  IAgileReference *v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF

  v2 = *(HSTRING ***)(a1 + 16);
  v3 = v2[1];
  v4 = *v2;
  v5 = 0LL;
  v6 = (CLaunchActivatedEventArgs *)operator new(0x140uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    v8 = CLaunchActivatedEventArgs::CLaunchActivatedEventArgs(v6);
    v7 = CLaunchActivatedEventArgs::RuntimeClassInitialize(v8, *v4, *v3);
    if ( v7 >= 0 )
    {
      if ( v8 )
      {
        (*(void (__fastcall **)(CLaunchActivatedEventArgs *))(*(_QWORD *)v8 + 8LL))(v8);
        v5 = (IUnknown *)v8;
        (*(void (__fastcall **)(CLaunchActivatedEventArgs *))(*(_QWORD *)v8 + 16LL))(v8);
      }
      else
      {
        v5 = 0LL;
      }
      v7 = 0;
    }
    else if ( v8 )
    {
      (*(void (__fastcall **)(CLaunchActivatedEventArgs *))(*(_QWORD *)v8 + 16LL))(v8);
    }
  }
  else
  {
    v7 = -2147024882;
  }
  **(_DWORD **)(a1 + 32) = v7;
  result = *(int **)(a1 + 32);
  if ( *result >= 0 )
  {
    v10 = *(IAgileReference ***)(a1 + 24);
    v12 = 0LL;
    v11 = *v10;
    *v10 = 0LL;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v11);
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v12);
    result = (int *)Microsoft::WRL::AsAgile<Windows::ApplicationModel::Activation::IActivatedEventArgs>(v5, v10);
    **(_DWORD **)(a1 + 32) = (_DWORD)result;
  }
  if ( v5 )
    return (int *)((__int64 (__fastcall *)(IUnknown *))v5->Release)(v5);
  return result;
}
