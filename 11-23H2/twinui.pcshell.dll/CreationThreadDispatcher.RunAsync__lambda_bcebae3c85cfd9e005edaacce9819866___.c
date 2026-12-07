/*
 * XREFs of CreationThreadDispatcher::RunAsync__lambda_bcebae3c85cfd9e005edaacce9819866___
 * Callers:
 *     wistd::__function::__func__lambda_d5d9c4a1e2c87958fc452fd533bd1171__void___cdecl(enum_wil::RegistryChangeKind)_::operator()
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_31e7354c0c30629dcdaa463304acc43b_____lambda_31e7354c0c30629dcdaa463304acc43b___
 */

__int64 __fastcall CreationThreadDispatcher::RunAsync__lambda_bcebae3c85cfd9e005edaacce9819866___(
        volatile int *a1,
        volatile int *a2)
{
  __int64 v2; // r8
  volatile int *v3; // r9
  volatile int *v4; // rdx
  volatile signed __int32 **v5; // rax
  __int64 v6; // rbx
  volatile signed __int32 *v7; // rcx
  unsigned int v8; // edi
  __int64 v10; // [rsp+30h] [rbp-18h] BYREF
  volatile int *v11[2]; // [rsp+38h] [rbp-10h] BYREF
  volatile signed __int32 *v12; // [rsp+50h] [rbp+8h] BYREF
  volatile int *v13; // [rsp+58h] [rbp+10h] BYREF

  v13 = a1;
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalAddRef((__int64 *)&v13, a2);
  v10 = v2;
  v11[0] = v3;
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalAddRef((__int64 *)v11, v4);
  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_31e7354c0c30629dcdaa463304acc43b_____lambda_31e7354c0c30629dcdaa463304acc43b___(
         &v12,
         &v10);
  v6 = (__int64)*v5;
  *v5 = 0LL;
  v7 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,Windows::Internal::IComPoolTask>::Release(v7);
  }
  v8 = SHTaskPoolQueueTask(3LL, 0LL, 0LL, 0LL, v6, 0LL);
  if ( v6 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(v11);
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(&v13);
  return v8;
}
