/*
 * XREFs of ?_AddUpdate@CDropFeedbackList@@AEAAJPEAUIDropFeedbackItem@@@Z
 * Callers:
 *     ?Close@CDropFeedbackList@@UEAAJK@Z
 *     ?DragFadeIn@CDropFeedbackList@@UEAAJKPEBUtagRECT@@W4DROP_FEEDBACK_FLAGS@@@Z
 *     ?DragFadeOut@CDropFeedbackList@@UEAAJKW4DROP_FEEDBACK_FLAGS@@@Z
 *     ?Fade@CDropFeedbackList@@UEAAJKMW4DROP_FEEDBACK_FLAGS@@@Z
 *     ?Slide@CDropFeedbackList@@UEAAJKW4DROP_FEEDBACK_TYPE@@PEBUtagRECT@@W4DROP_FEEDBACK_FLAGS@@@Z
 *     ?Zoom@CDropFeedbackList@@UEAAJKPEBUtagRECT@@W4DROP_FEEDBACK_FLAGS@@@Z
 * Callees:
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIPlaceModeButtonAcc@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z
 *     ?InternalAddRef@?$ComPtr@UIGlobalInterfaceTable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CDropFeedbackList::_AddUpdate(CDropFeedbackList *this, struct IDropFeedbackItem *a2)
{
  unsigned __int64 v2; // r12
  __int64 *v3; // rdi
  unsigned int v4; // esi
  unsigned __int64 i; // rbp
  __int64 v8; // rcx
  int v9; // ebx
  __int64 v10; // rbx
  __int64 v11; // rdx
  int v12; // r8d
  _EVENT_DATA_DESCRIPTOR *v13; // rdx
  _EVENT_DATA_DESCRIPTOR v15; // [rsp+50h] [rbp+8h] BYREF

  v2 = *((_QWORD *)this + 3);
  v3 = (__int64 *)((char *)this + 16);
  v4 = 0;
  for ( i = 0LL; ; ++i )
  {
    if ( i >= v2 )
    {
      v15.Ptr = (ULONGLONG)a2;
      Microsoft::WRL::ComPtr<IGlobalInterfaceTable>::InternalAddRef(&v15);
      v11 = v3[1];
      v12 = 0;
      if ( v11 != v3[3]
        || (v12 = CTSimpleArray<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IPlaceModeButtonAcc>>>::_EnsureCapacity(
                    (__int64)v3,
                    v11 + 1,
                    0LL),
            v12 >= 0) )
      {
        v13 = (_EVENT_DATA_DESCRIPTOR *)(*v3 + 8 * v3[1]++);
        if ( v13 )
        {
          v13->Ptr = 0LL;
          if ( v13 != &v15 )
          {
            v13->Ptr = (ULONGLONG)a2;
            v15.Ptr = 0LL;
          }
        }
      }
      v4 = v12;
      goto LABEL_14;
    }
    v3 = (__int64 *)((char *)this + 16);
    v8 = *(_QWORD *)(*((_QWORD *)this + 2) + 8 * i);
    if ( (*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v8 + 88LL))(v8) == 1 )
    {
      v9 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*v3 + 8 * i) + 80LL))(*(_QWORD *)(*v3 + 8 * i));
      if ( v9 == (*(unsigned int (__fastcall **)(struct IDropFeedbackItem *))(*(_QWORD *)a2 + 80LL))(a2) )
      {
        break;
      }
    }
  }
  v10 = *v3;
  if ( *(struct IDropFeedbackItem **)(*v3 + 8 * i) == a2 )
  {
    return v4;
  }
  v15.Ptr = (ULONGLONG)a2;
  Microsoft::WRL::ComPtr<IGlobalInterfaceTable>::InternalAddRef(&v15);
  v15.Ptr = *(_QWORD *)(v10 + 8 * i);
  *(_QWORD *)(v10 + 8 * i) = a2;
LABEL_14:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&v15);
  return v4;
}
