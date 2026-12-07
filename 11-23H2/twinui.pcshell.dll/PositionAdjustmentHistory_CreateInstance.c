/*
 * XREFs of ?PositionAdjustmentHistory_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?Initialize@TabletModePositioner@@AEAAJXZ
 * Callees:
 *     ??1?$MakeAllocator@VNotification@DebounceDetection@CBaseTrayFlyoutExperienceManager@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?InternalRelease@?$ComPtr@VPositionAdjustmentHistory@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall PositionAdjustmentHistory_CreateInstance(const struct _GUID *a1, void **a2)
{
  _QWORD *v3; // rax
  volatile int *v4; // rdx
  _QWORD *v5; // rbx
  _DWORD *v6; // rcx
  _DWORD *v7; // rcx
  volatile int *v8; // rcx
  int v9; // ebx
  __int64 v11; // rdx
  void *v12; // r8
  volatile int *v13; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  volatile int *v15; // [rsp+40h] [rbp+20h] BYREF
  void *v16; // [rsp+48h] [rbp+28h] BYREF

  *a2 = 0LL;
  v15 = 0LL;
  Microsoft::WRL::ComPtr<PositionAdjustmentHistory>::InternalRelease(&v15);
  v15 = 0LL;
  v3 = operator new(64LL, (const struct std::nothrow_t *)&std::nothrow);
  v5 = v3;
  v16 = v3;
  if ( !v3 )
  {
    Microsoft::WRL::Details::MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>::~MakeAllocator<CBaseTrayFlyoutExperienceManager::DebounceDetection::Notification>(&v16);
    v9 = -2147024882;
    v11 = 115LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"pcshell\\twinui\\tabletmode\\lib\\positionadjustmenthistory.cpp",
      (const char *)(unsigned int)v9);
    goto LABEL_9;
  }
  *((_DWORD *)v3 + 5) = 1;
  *v3 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPositionAdjustmentHistory,IPositionAdjustmentHistoryTestHook>::`vftable'{for `IPositionAdjustmentHistory'};
  v3[1] = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPositionAdjustmentHistory,IPositionAdjustmentHistoryTestHook>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPositionAdjustmentHistoryTestHook>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
  {
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 8LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  *v5 = &PositionAdjustmentHistory::`vftable'{for `IPositionAdjustmentHistory'};
  v5[1] = &PositionAdjustmentHistory::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IPositionAdjustmentHistoryTestHook>'};
  v5[3] = 0LL;
  v5[4] = 0LL;
  v5[5] = 0LL;
  v5[6] = 0LL;
  *((_DWORD *)v5 + 14) = 1000;
  v16 = v5;
  Microsoft::WRL::Details::SafeUnknownIncrementReference((Microsoft::WRL::Details *)((char *)v5 + 20), v4);
  v15 = (volatile int *)v5;
  Microsoft::WRL::ComPtr<PositionAdjustmentHistory>::InternalRelease((volatile int **)&v16);
  *a2 = 0LL;
  if ( InlineIsEqualGUID(&GUID_7ae7ff38_b4c2_4847_a3b7_4657c8b5bc82, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v13 = v15;
    *a2 = (void *)v15;
    (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v13 + 8LL))(v13);
    v9 = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v6, v6) )
    {
      v8 = v15;
      *a2 = (void *)v15;
LABEL_7:
      v9 = 0;
      (*(void (__fastcall **)(volatile int *))(*(_QWORD *)v8 + 8LL))(v8);
      goto LABEL_8;
    }
    if ( InlineIsEqualGUID(v7, &GUID_fd10ce77_803f_4316_961f_cc6c4ac32fca, v15 + 2) )
    {
      *a2 = v12;
      v8 = (volatile int *)v12;
      goto LABEL_7;
    }
    v9 = -2147467262;
  }
LABEL_8:
  if ( v9 < 0 )
  {
    v11 = 116LL;
    goto LABEL_16;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<PositionAdjustmentHistory>::InternalRelease(&v15);
  return (unsigned int)v9;
}
