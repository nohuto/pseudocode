/*
 * XREFs of ?RequestPointerDeviceNotification@CImmersiveWindowMessageService@@EEAAJPEAUIImmersiveWindowMessageNotification@@W4IMMERSIVE_POINTER_DEVICE_NOTIFICATION_TYPE@@PEAK@Z @ 0x18008D370
 * Callers:
 *     <none>
 * Callees:
 *     ?TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z @ 0x1800477AC (-TryEnterOnCurrentThread@CObjectWithThreadUseDetection@@IEAAJW4ThreadUseFailureResponse@@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x180058F10 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAJ_K0@Z @ 0x18005A7E0 (-_EnsureCapacity@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardComp.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800D75C0 (_guard_xfg_dispatch_icall_nop.c)
 *     ?RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@PEAUIImmersiveWindowMessageNotification@@PEAK@Z @ 0x1803E955C (-RegisterMsgArray@CImmersiveWindowMessageService@@AEAAJPEAV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimp.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CImmersiveWindowMessageService::RequestPointerDeviceNotification(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4)
{
  _RTL_CRITICAL_SECTION *v8; // rsi
  IMalloc *v9; // r8
  int v10; // r14d
  int v11; // ebx
  int v13; // eax
  IMalloc *v14; // r8
  __int64 v15; // rcx
  _DWORD *v16; // rdx
  _DWORD *v17; // rdx
  __int64 v18; // [rsp+40h] [rbp-20h] BYREF
  __int64 v19; // [rsp+48h] [rbp-18h]
  __int64 v20; // [rsp+50h] [rbp-10h]
  __int64 v21; // [rsp+58h] [rbp-8h]

  v8 = (_RTL_CRITICAL_SECTION *)((a1 + 56) & -(__int64)(a1 != 104));
  v10 = CObjectWithThreadUseDetection::TryEnterOnCurrentThread((__int64)v8);
  if ( a3 != 1 )
  {
    v18 = 0LL;
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
    v13 = CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
            (__int64)&v18,
            1uLL,
            v9);
    v15 = v19;
    if ( v13 >= 0 )
    {
      v15 = v19 + 1;
      v19 = v15;
      v16 = (_DWORD *)(v18 - 4 + 4 * v15);
      if ( v16 )
      {
        *v16 = 570;
        v15 = v19;
      }
    }
    if ( v15 == v21 )
    {
      if ( (int)CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::_EnsureCapacity(
                  (__int64)&v18,
                  v15 + 1,
                  v14) < 0 )
      {
LABEL_17:
        v11 = CImmersiveWindowMessageService::RegisterMsgArray(a1 - 104, &v18, a2, a4);
        CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((__int64)&v18);
        goto LABEL_3;
      }
      v15 = v19;
    }
    v19 = v15 + 1;
    v17 = (_DWORD *)(v18 - 4 + 4 * (v15 + 1));
    if ( v17 )
      *v17 = 569;
    goto LABEL_17;
  }
  v11 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64))(*(_QWORD *)a1 + 24LL))(a1, 568LL, a2, a4);
LABEL_3:
  if ( v11 >= 0 && !*(_BYTE *)(a1 + 248) )
    *(_BYTE *)(a1 + 248) = RegisterPointerDeviceNotifications(*(HWND *)(a1 + 144), 1);
  if ( v10 >= 0 )
    LeaveCriticalSection(v8);
  return (unsigned int)v11;
}
