/*
 * XREFs of ?StartCollapseTimer@BadgeWindowController@@AEAAJXZ @ 0x18020B200
 * Callers:
 *     ?OnDragEnd@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@@Z @ 0x18020A3A0 (-OnDragEnd@BadgeWindowController@@UEAAJAEBUCRect@Geometry@@@Z.c)
 *     ?OnInvoked@BadgeWindowController@@UEAAJXZ @ 0x18020A550 (-OnInvoked@BadgeWindowController@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000BFA0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800205A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800746E4 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 *     Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_4c144d0472278951df3f38dffae13bc2__&_ @ 0x180208C1C (Windows--Internal--ComTaskPool--QueueTaskWithDelay__lambda_4c144d0472278951df3f38dffae13bc2__-_.c)
 *     _lambda_4c144d0472278951df3f38dffae13bc2_::__lambda_4c144d0472278951df3f38dffae13bc2_ @ 0x180208D84 (_lambda_4c144d0472278951df3f38dffae13bc2_--__lambda_4c144d0472278951df3f38dffae13bc2_.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBadgeWindowController@@UIBadgeWindowInteractionHandler@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18020AD20 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIBa_ea_18020AD20.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall BadgeWindowController::StartCollapseTimer(BadgeWindowController *this)
{
  __int64 v2; // rdi
  volatile int *v3; // rdx
  __int64 v4; // rbx
  DWORD TickCount; // r15d
  volatile int *v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // r9
  int v9; // eax
  unsigned int v10; // ebx
  volatile int *v11; // rdx
  int v13; // [rsp+28h] [rbp-29h]
  __int64 v14; // [rsp+38h] [rbp-19h] BYREF
  __int64 v15[2]; // [rsp+40h] [rbp-11h] BYREF
  BadgeWindowController *v16; // [rsp+50h] [rbp-1h] BYREF
  __int128 v17; // [rsp+58h] [rbp+7h]
  __int64 v18; // [rsp+68h] [rbp+17h] BYREF
  __int64 v19; // [rsp+70h] [rbp+1Fh] BYREF
  DWORD v20; // [rsp+78h] [rbp+27h]
  __int128 v21; // [rsp+80h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  (*(void (__fastcall **)(_QWORD, __int128 *))(**((_QWORD **)this + 3) + 88LL))(*((_QWORD *)this + 3), &v21);
  v15[0] = *((_QWORD *)this + 3);
  v2 = v15[0];
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v15);
  v15[1] = (__int64)this;
  Microsoft::WRL::Details::SafeUnknownIncrementReference((BadgeWindowController *)((char *)this + 20), v3);
  v14 = *((_QWORD *)this + 4);
  v4 = v14;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v14);
  TickCount = GetTickCount();
  v16 = this;
  Microsoft::WRL::Details::SafeUnknownIncrementReference((BadgeWindowController *)((char *)this + 20), v6);
  v17 = v21;
  v18 = v2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v18);
  v19 = v4;
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v19);
  v20 = TickCount;
  v9 = Windows::Internal::ComTaskPool::QueueTaskWithDelay__lambda_4c144d0472278951df3f38dffae13bc2____(
         v7,
         0x102u,
         *((_DWORD *)this + 16),
         v8,
         v13,
         (__int64 *)&v16);
  v10 = v9;
  if ( v9 >= 0 )
  {
    *((_DWORD *)this + 17) = TickCount;
    v10 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x336,
      (int)"shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
      (const char *)(unsigned int)v9);
  }
  lambda_4c144d0472278951df3f38dffae13bc2_::__lambda_4c144d0472278951df3f38dffae13bc2_((__int64 *)&v16);
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v14);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IBadgeWindowController,IBadgeWindowInteractionHandler>::Release(
    (__int64)this,
    v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v15);
  return v10;
}
