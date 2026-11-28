/*
 * XREFs of ?_QueueNotification@CInputHostLayout@@AEAAJPEBUIHM_NOTIFICATION_DATA@@@Z @ 0x1800A3C9C
 * Callers:
 *     ?InputHostShowing@CInputHostLayout@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z @ 0x1800A3B90 (-InputHostShowing@CInputHostLayout@@UEAAJPEAUHWND__@@PEAUtagRECT@@W4IHM_DISPLAY_MODE@@11@Z.c)
 *     ?InputHostHiding@CInputHostLayout@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z @ 0x180294B60 (-InputHostHiding@CInputHostLayout@@UEAAJPEAUHWND__@@W4IHM_DISPLAY_MODE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x180009D78 (-InternalRelease@-$ComPtr@UIShellTargetingTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIImmersiveLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18000B598 (--4-$ComPtr@UIImmersiveLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000D6AC (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x18006C3E0 (-SafeUnknownIncrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?CPerWindowNotificationQueue_CreateInstance@@YAJPEAUHWND__@@PEAPEAUIPerWindowNotificationQueue@@@Z @ 0x1800A3EFC (-CPerWindowNotificationQueue_CreateInstance@@YAJPEAUHWND__@@PEAPEAUIPerWindowNotificationQueue@@.c)
 *     ??$FindEx@VCPerWindowNotificationQueueFinder@@@?$CTSimpleFixedArray@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@@@@@QEBAJAEBVCPerWindowNotificationQueueFinder@@AEBV?$ComPtr@UIPerWindowNotificationQueue@@@WRL@Microsoft@@PEA_K_K@Z @ 0x1800A475C (--$FindEx@VCPerWindowNotificationQueueFinder@@@-$CTSimpleFixedArray@V-$ComPtr@UIPerWindowNotific.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UIHM_NOTIFICATION_DATA@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardCompareHelper@UIHM_NOTIFICATION_DATA@@@@V?$CSimpleArrayStandardMergeHelper@UIHM_NOTIFICATION_DATA@@@@@@QEAAJ_K0@Z @ 0x1800A7774 (-_EnsureCapacity@-$CTSimpleArray@UIHM_NOTIFICATION_DATA@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@UIHM_NO.c)
 *     __security_check_cookie @ 0x1800A8B90 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x1800BAF90 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall CInputHostLayout::_QueueNotification(CInputHostLayout *this, const RECT *a2)
{
  RTL_SRWLOCK *v2; // r13
  __int64 v5; // rax
  _QWORD *v6; // rdi
  __int64 v7; // r8
  int v8; // ebx
  void *v9; // r8
  __int64 v10; // rdx
  struct IPerWindowNotificationQueue **v11; // rdx
  struct IPerWindowNotificationQueue *v12; // rcx
  __int64 v13; // rdx
  RECT *v14; // rdx
  volatile int *v15; // rdx
  unsigned __int64 v17; // r15
  unsigned __int64 i; // r12
  struct IPerWindowNotificationQueue *v19; // [rsp+30h] [rbp-39h] BYREF
  __int64 v20; // [rsp+38h] [rbp-31h] BYREF
  __int64 v21; // [rsp+40h] [rbp-29h] BYREF
  __int64 v22; // [rsp+48h] [rbp-21h] BYREF
  LONG bottom; // [rsp+50h] [rbp-19h] BYREF
  tagRECT rcDst; // [rsp+54h] [rbp-15h] BYREF
  tagRECT v25; // [rsp+64h] [rbp-5h] BYREF
  tagRECT v26; // [rsp+74h] [rbp+Bh] BYREF
  LONG right; // [rsp+84h] [rbp+1Bh]

  v2 = (RTL_SRWLOCK *)((char *)this + 256);
  AcquireSRWLockExclusive((PSRWLOCK)this + 32);
  v5 = *(_QWORD *)&a2->left;
  v6 = (_QWORD *)((char *)this + 264);
  v19 = 0LL;
  v21 = 0LL;
  v20 = v5;
  v8 = CTSimpleFixedArray<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IPerWindowNotificationQueue>>>::FindEx<CPerWindowNotificationQueueFinder>(
         (char *)this + 264,
         &v20,
         v7,
         &v22);
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease(&v21);
  if ( v8 >= 0 )
  {
    Microsoft::WRL::ComPtr<IImmersiveLayout>::operator=((__int64 *)&v19, (__int64 *)(*v6 + 8 * v22));
LABEL_9:
    bottom = a2->bottom;
    right = a2->right;
    CopyRect(&rcDst, a2 + 1);
    CopyRect(&v25, a2 + 2);
    CopyRect(&v26, a2 + 3);
    if ( a2->bottom == 1 )
    {
      v8 = (*(__int64 (__fastcall **)(struct IPerWindowNotificationQueue *, LONG *))(*(_QWORD *)v19 + 40LL))(
             v19,
             &bottom);
    }
    else
    {
      v17 = *((_QWORD *)this + 34);
      for ( i = 0LL; i < v17; ++i )
        (*(void (__fastcall **)(_QWORD, LONG *))(**(_QWORD **)(*v6 + 8 * i) + 40LL))(*(_QWORD *)(*v6 + 8 * i), &bottom);
    }
    goto LABEL_11;
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v19);
  v8 = CPerWindowNotificationQueue_CreateInstance(*(HWND *)&a2->left, &v19);
  if ( v8 >= 0 )
  {
    v10 = *((_QWORD *)this + 34);
    v8 = 0;
    if ( v10 != *((_QWORD *)this + 36)
      || (v8 = CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                 (__int64)this + 264,
                 v10 + 1,
                 v9),
          v8 >= 0) )
    {
      v11 = (struct IPerWindowNotificationQueue **)(*((_QWORD *)this + 33) + 8 * (*((_QWORD *)this + 34))++);
      if ( v11 )
      {
        v12 = v19;
        *v11 = v19;
        if ( v12 )
          (*(void (__fastcall **)(struct IPerWindowNotificationQueue *))(*(_QWORD *)v12 + 8LL))(v12);
      }
    }
    if ( v8 >= 0 )
      goto LABEL_9;
  }
LABEL_11:
  ReleaseSRWLockExclusive(v2);
  if ( v8 >= 0 )
  {
    AcquireSRWLockExclusive((PSRWLOCK)this + 37);
    v8 = 0;
    v13 = *((_QWORD *)this + 39);
    if ( v13 != *((_QWORD *)this + 41)
      || (v8 = CTSimpleArray<IHM_NOTIFICATION_DATA,4294967294,CTPolicyCoTaskMem<IHM_NOTIFICATION_DATA>,CSimpleArrayStandardCompareHelper<IHM_NOTIFICATION_DATA>,CSimpleArrayStandardMergeHelper<IHM_NOTIFICATION_DATA>>::_EnsureCapacity(
                 (char *)this + 304,
                 v13 + 1),
          v8 >= 0) )
    {
      v14 = (RECT *)((++*((_QWORD *)this + 39) << 6) + *((_QWORD *)this + 38) - 64LL);
      if ( v14 )
      {
        *v14 = *a2;
        v14[1] = a2[1];
        v14[2] = a2[2];
        v14[3] = a2[3];
      }
    }
    ReleaseSRWLockExclusive((PSRWLOCK)this + 37);
    if ( v8 >= 0 )
    {
      Microsoft::WRL::Details::SafeUnknownIncrementReference((CInputHostLayout *)((char *)this + 156), v15);
      SubmitThreadpoolWork(*((PTP_WORK *)this + 42));
    }
  }
  Microsoft::WRL::ComPtr<IShellTargetingTracker>::InternalRelease((__int64 *)&v19);
  return (unsigned int)v8;
}
