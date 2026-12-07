/*
 * XREFs of ?TouchpadActionsGestureHandler_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?RuntimeClassInitialize@TouchpadActionsComponent@@QEAAJXZ
 * Callees:
 *     ??0TouchpadActionsGestureHandler@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Attach@?$ComPtr@VTouchpadActionsGestureHandler@@@WRL@Microsoft@@QEAAXPEAVTouchpadActionsGestureHandler@@@Z
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00UITouchpadGesture@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z
 *     ?InternalRelease@?$ComPtr@VTouchpadActionsGestureHandler@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall TouchpadActionsGestureHandler_CreateInstance(const struct _GUID *a1, void **a2)
{
  volatile int *v3; // rax
  volatile int *v4; // rax
  volatile int *v5; // rdx
  volatile int *v6; // r8
  _DWORD *v7; // rcx
  _DWORD *v8; // r9
  _DWORD *v9; // rdx
  int CanCastTo; // ebx
  __int64 v12; // rdx
  volatile int *v13; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+8h]
  volatile int *v15; // [rsp+30h] [rbp+10h] BYREF
  volatile int *v16; // [rsp+38h] [rbp+18h] BYREF

  *a2 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler>::InternalRelease(&v15);
  v15 = 0LL;
  v3 = (volatile int *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v3;
  if ( !v3 )
  {
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v16);
    CanCastTo = -2147024882;
    v12 = 104LL;
LABEL_15:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v12,
      (__int64)"shell\\twinui\\touchpadactions\\lib\\touchpadactionsgesturehandler.cpp",
      (const char *)(unsigned int)CanCastTo);
    goto LABEL_9;
  }
  v4 = (volatile int *)TouchpadActionsGestureHandler::TouchpadActionsGestureHandler((TouchpadActionsGestureHandler *)v3);
  v16 = 0LL;
  Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler>::Attach((__int64 *)&v16, v4);
  v6 = v16;
  if ( v16 )
  {
    Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)(v16 + 5), v5);
  }
  v15 = v6;
  Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler>::InternalRelease(&v16);
  *a2 = 0LL;
  if ( InlineIsEqualGUID(&GUID_1dec8511_207a_4d11_bb6f_14e7efaeb9a6, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v13 = v15;
    *a2 = (void *)v15;
    (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v13 + 8LL))(v13);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v7, v8) )
    {
      *a2 = (void *)v15;
      CanCastTo = 0;
LABEL_7:
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*a2 + 8LL))(*a2);
      goto LABEL_8;
    }
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ITouchpadGesture>::CanCastTo(
                  (__int64)(v15 + 2),
                  v9,
                  (__int64)a2);
    if ( CanCastTo >= 0 )
    {
      goto LABEL_7;
    }
  }
LABEL_8:
  if ( CanCastTo < 0 )
  {
    v12 = 105LL;
    goto LABEL_15;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<TouchpadActionsGestureHandler>::InternalRelease(&v15);
  return (unsigned int)CanCastTo;
}
