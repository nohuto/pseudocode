/*
 * XREFs of ?ItemHidden@ItemAnimationCoordinatorBase@@UEAAJW4AnimationCoordinatorItemType@@PEAUIUnknown@@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UPendingMove@VirtualDesktopWindowMoveManager@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UPendingMove@VirtualDesktopWindowMoveManager@@@@V?$CSimpleArrayStandardCompareHelper@UPendingMove@VirtualDesktopWindowMoveManager@@@@V?$CSimpleArrayStandardMergeHelper@UPendingMove@VirtualDesktopWindowMoveManager@@@@@@QEAAJ_K0@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ItemAnimationCoordinatorBase::ItemHidden(
        __int64 a1,
        int a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *),
        _BYTE *a4)
{
  __int64 (__fastcall *v7)(_QWORD, GUID *, __int64 *); // rbx
  int v8; // eax
  int v9; // edi
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  __int64 v12; // rbx
  void *v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v18; // [rsp+28h] [rbp-28h] BYREF
  __int128 v19; // [rsp+30h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v21; // [rsp+70h] [rbp+20h] BYREF

  *a4 = 1;
  if ( *(_BYTE *)(a1 + 232) && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)a1 + 104LL))(a1) )
  {
    v21 = 0LL;
    v7 = **a3;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v21);
    v8 = v7(a3, &GUID_43dbd2a0_5ebc_4792_9a37_421d455c8861, &v21);
    v9 = v8;
    if ( v8 >= 0 )
    {
      v12 = v21;
      v18 = v21;
      Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v18);
      v19 = 0LL;
      v9 = 0;
      v14 = *(_QWORD *)(a1 + 128);
      if ( v14 != *(_QWORD *)(a1 + 144)
        || (v9 = CTSimpleArray<VirtualDesktopWindowMoveManager::PendingMove,4294967294,CTPolicyCoTaskMem<VirtualDesktopWindowMoveManager::PendingMove>,CSimpleArrayStandardCompareHelper<VirtualDesktopWindowMoveManager::PendingMove>,CSimpleArrayStandardMergeHelper<VirtualDesktopWindowMoveManager::PendingMove>>::_EnsureCapacity(
                   a1 + 120,
                   v14 + 1,
                   v13),
            v9 >= 0) )
      {
        v15 = *(_QWORD *)(a1 + 128);
        *(_QWORD *)(a1 + 128) = v15 + 1;
        v16 = *(_QWORD *)(a1 + 120) + 32 * v15;
        if ( v16 )
        {
          *(_DWORD *)v16 = a2;
          *(_QWORD *)(v16 + 8) = 0LL;
          if ( (__int64 *)(v16 + 8) != &v18 )
          {
            *(_QWORD *)(v16 + 8) = v12;
            v18 = 0LL;
          }
          *(_OWORD *)(v16 + 16) = 0LL;
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v18);
      if ( v9 >= 0 )
      {
        v9 = 0;
        goto LABEL_15;
      }
      v10 = (unsigned int)v9;
      v11 = 65LL;
    }
    else
    {
      v10 = (unsigned int)v8;
      v11 = 63LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\itemanimationcoordinatorbase.cpp",
      (const char *)v10);
LABEL_15:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease(&v21);
    return (unsigned int)v9;
  }
  return 0LL;
}
