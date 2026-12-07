/*
 * XREFs of CreationThreadDispatcher::RunAsync__lambda_c3f882fe1fc0b6b080fac59404359f44___
 * Callers:
 *     ?NotifyWorkspaceRect@AccessibilityExperienceManager@@UEAAJXZ
 *     ?WorkAreaChanged@AccessibilityExperienceManager@@UEAAJKPEBUtagRECT@@@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCreationThreadDispatcher@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIComPoolTask@Internal@Windows@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_12e85c284fa8103b2dd64ec0811286a1_____lambda_12e85c284fa8103b2dd64ec0811286a1___
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CreationThreadDispatcher::RunAsync__lambda_c3f882fe1fc0b6b080fac59404359f44___(
        volatile int *a1,
        volatile int *a2)
{
  volatile int *v2; // r8
  volatile int *v3; // r9
  Microsoft::WRL::Details *v4; // rcx
  volatile signed __int32 **v5; // rax
  __int64 v6; // rbx
  volatile signed __int32 *v7; // rcx
  unsigned int v8; // edi
  volatile int *v10; // [rsp+30h] [rbp-18h] BYREF
  volatile int *v11; // [rsp+38h] [rbp-10h] BYREF
  volatile signed __int32 *v12; // [rsp+50h] [rbp+8h] BYREF
  volatile int *v13; // [rsp+58h] [rbp+10h] BYREF

  v2 = a2;
  v3 = a1;
  v13 = a1;
  v4 = (Microsoft::WRL::Details *)(a1 + 11);
  if ( v3 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference(v4, a2);
  }
  v10 = v2;
  v11 = v3;
  if ( v3 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference(v4, a2);
  }
  v5 = Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_12e85c284fa8103b2dd64ec0811286a1_____lambda_12e85c284fa8103b2dd64ec0811286a1___(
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
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(&v11);
  Microsoft::WRL::ComPtr<CreationThreadDispatcher>::InternalRelease(&v13);
  return v8;
}
