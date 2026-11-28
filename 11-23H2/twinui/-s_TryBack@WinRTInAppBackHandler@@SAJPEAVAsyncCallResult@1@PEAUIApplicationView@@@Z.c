/*
 * XREFs of ?s_TryBack@WinRTInAppBackHandler@@SAJPEAVAsyncCallResult@1@PEAUIApplicationView@@@Z @ 0x18011600C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_82ff5c0de56be9a203c7c0f87bfa8e01___::Run @ 0x180115FC0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_82ff5c0de56be9a203c7c0f87bfa8e01___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@U?$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x18001BCB0 (--I-$ComPtr@U-$IReference@URect@Foundation@Windows@@@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059440 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D6F40 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall WinRTInAppBackHandler::s_TryBack(
        __int64 (__fastcall ***a1)(struct WinRTInAppBackHandler::AsyncCallResult *, GUID *, __int64 *),
        struct IApplicationView *a2)
{
  __int64 (__fastcall **v2)(struct WinRTInAppBackHandler::AsyncCallResult *, GUID *, __int64 *); // rax
  __int64 (__fastcall *v5)(struct WinRTInAppBackHandler::AsyncCallResult *, GUID *, __int64 *); // rdi
  __int64 *v6; // rbx
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF
  __int64 v12; // [rsp+50h] [rbp+18h] BYREF

  v2 = *a1;
  v11 = 0LL;
  v5 = *v2;
  v6 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IReference<Windows::Foundation::Rect>>::operator&(
                     (__int64)&v11,
                     &v12);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v6);
  v7 = v5((struct WinRTInAppBackHandler::AsyncCallResult *)a1, &GUID_ea8a389b_437d_4791_aa14_5dca004bc92a, v6);
  v8 = v7;
  if ( v7 >= 0 )
    v8 = (*(__int64 (__fastcall **)(struct IApplicationView *, __int64))(*(_QWORD *)a2 + 64LL))(a2, v11);
  else
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x66,
      (int)"shell\\twinui\\shelltargetingtracker\\lib\\winrtinappbackhandler.cpp",
      (const char *)(unsigned int)v7);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v11);
  return v8;
}
