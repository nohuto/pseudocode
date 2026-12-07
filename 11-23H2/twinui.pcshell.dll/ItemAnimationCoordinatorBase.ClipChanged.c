/*
 * XREFs of ?ClipChanged@ItemAnimationCoordinatorBase@@UEAAJW4AnimationCoordinatorItemType@@PEAUIUnknown@@AEBUCRect@Geometry@@PEA_N@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@UDropTarget@WindowArrangementViewDragData@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UDropTarget@WindowArrangementViewDragData@@@@V?$CSimpleArrayStandardCompareHelper@UDropTarget@WindowArrangementViewDragData@@@@V?$CSimpleArrayStandardMergeHelper@UDropTarget@WindowArrangementViewDragData@@@@@@QEAAJ_K0@Z
 *     ?InternalRelease@?$ComPtr@UIDCompositionTarget@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ItemAnimationCoordinatorBase::ClipChanged(
        _BYTE *a1,
        __int64 a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, _BYTE **),
        __int128 *a4,
        _BYTE *a5)
{
  _BYTE *v8; // r14
  __int64 (__fastcall *v9)(_QWORD, GUID *, _BYTE **); // rbx
  int v10; // eax
  void *v11; // r8
  int v12; // edi
  unsigned __int64 v13; // r9
  __int64 v14; // rdx
  _QWORD *v15; // rsi
  __int64 v16; // rbx
  __int128 v17; // xmm6
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  int v22[2]; // [rsp+20h] [rbp-38h] BYREF
  __int128 v23; // [rsp+28h] [rbp-30h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  v8 = a5;
  *a5 = 1;
  if ( (*(unsigned __int8 (__fastcall **)(_BYTE *))(*(_QWORD *)a1 + 120LL))(a1) && a1[232] )
  {
    a5 = 0LL;
    v9 = **a3;
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&a5);
    v10 = v9(a3, &GUID_c9465035_5fb8_4b34_818f_fcfe7bd7b95c, &a5);
    v12 = v10;
    if ( v10 >= 0 )
    {
      v15 = a1 + 184;
      v16 = (__int64)a5;
      *(_QWORD *)v22 = a5;
      if ( a5 )
      {
        (*(void (__fastcall **)(_BYTE *))(*(_QWORD *)a5 + 8LL))(a5);
      }
      v17 = *a4;
      v23 = *a4;
      v12 = 0;
      v18 = v15[1];
      if ( v18 != v15[3]
        || (v12 = CTSimpleArray<WindowArrangementViewDragData::DropTarget,4294967294,CTPolicyCoTaskMem<WindowArrangementViewDragData::DropTarget>,CSimpleArrayStandardCompareHelper<WindowArrangementViewDragData::DropTarget>,CSimpleArrayStandardMergeHelper<WindowArrangementViewDragData::DropTarget>>::_EnsureCapacity(
                    (__int64)v15,
                    v18 + 1,
                    v11),
            v12 >= 0) )
      {
        v19 = v15[1];
        v15[1] = v19 + 1;
        v20 = *v15 + 24 * v19;
        if ( v20 )
        {
          *(_QWORD *)v20 = 0LL;
          if ( (int *)v20 != v22 )
          {
            *(_QWORD *)v20 = v16;
            *(_QWORD *)v22 = 0LL;
          }
          *(_OWORD *)(v20 + 8) = v17;
        }
      }
      Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)v22);
      if ( v12 >= 0 )
      {
        *v8 = 0;
        v12 = 0;
        goto LABEL_17;
      }
      v13 = (unsigned int)v12;
      v14 = 106LL;
    }
    else
    {
      v13 = (unsigned int)v10;
      v14 = 105LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v14,
      (__int64)"pcshell\\twinui\\multitaskingview\\lib\\itemanimationcoordinatorbase.cpp",
      (const char *)v13);
LABEL_17:
    Microsoft::WRL::ComPtr<IDCompositionTarget>::InternalRelease((__int64 *)&a5);
    return (unsigned int)v12;
  }
  return 0LL;
}
