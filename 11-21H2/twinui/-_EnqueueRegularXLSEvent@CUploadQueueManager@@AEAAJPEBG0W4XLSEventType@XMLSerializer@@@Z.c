/*
 * XREFs of ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801BBF64
 * Callers:
 *     _lambda_08dcb6601af1a7513701b4ad78028994_::operator() @ 0x180199790 (_lambda_08dcb6601af1a7513701b4ad78028994_--operator().c)
 *     _lambda_2230a1ba8b4785c4a6830156f3b487a5_::operator() @ 0x18019999C (_lambda_2230a1ba8b4785c4a6830156f3b487a5_--operator().c)
 *     _lambda_361cfa3d5e5cea750b9169f07fba8378_::operator() @ 0x180199C50 (_lambda_361cfa3d5e5cea750b9169f07fba8378_--operator().c)
 *     _lambda_69087fb770e945906c609f47b2396c0c_::operator() @ 0x18019A614 (_lambda_69087fb770e945906c609f47b2396c0c_--operator().c)
 *     _lambda_8810f743cb6386bf85de5eda4cada026_::operator() @ 0x18019A99C (_lambda_8810f743cb6386bf85de5eda4cada026_--operator().c)
 *     _lambda_987352001cf07d1dc9566ad6f3b2d2eb_::operator() @ 0x18019AAE8 (_lambda_987352001cf07d1dc9566ad6f3b2d2eb_--operator().c)
 *     _lambda_a7c34c2cb40c1f86baa5750523166594_::operator() @ 0x18019AE0C (_lambda_a7c34c2cb40c1f86baa5750523166594_--operator().c)
 *     _lambda_b0742af1ec53caab66900cd93656325e_::operator() @ 0x18019B0BC (_lambda_b0742af1ec53caab66900cd93656325e_--operator().c)
 *     _lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2_::operator() @ 0x18019B154 (_lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2_--operator().c)
 *     _lambda_bf8fba1ed9badfe4626257f193e20cdf_::operator() @ 0x18019B4C8 (_lambda_bf8fba1ed9badfe4626257f193e20cdf_--operator().c)
 *     _lambda_deeaa8ff0e3dab22cb197727c862402d_::operator() @ 0x18019BAA8 (_lambda_deeaa8ff0e3dab22cb197727c862402d_--operator().c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180127C9C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??_GXLS_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x1801BB070 (--_GXLS_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x1801BBD3C (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x1801BC400 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 */

__int64 __fastcall CUploadQueueManager::_EnqueueRegularXLSEvent(
        RTL_SRWLOCK *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        int a4)
{
  XLS_QUEUE_ENTRY *v8; // rax
  XLS_QUEUE_ENTRY *v9; // rsi
  int v10; // edi
  XLS_QUEUE_ENTRY *v11; // rbx
  void *v12; // r8
  PVOID Ptr; // rdx
  XLS_QUEUE_ENTRY **v14; // rdx
  RTL_SRWLOCK *v16; // [rsp+20h] [rbp-18h] BYREF

  v8 = (XLS_QUEUE_ENTRY *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *(_QWORD *)v8 = 0LL;
    *((_QWORD *)v8 + 1) = 0LL;
    *((_QWORD *)v8 + 2) = 0LL;
    *((_QWORD *)v8 + 3) = 0LL;
    *((_QWORD *)v8 + 4) = 0LL;
    *((_QWORD *)v8 + 5) = 0LL;
    *((_DWORD *)v8 + 12) = a4;
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v8,
            a2,
            0xFFFFFFFFFFFFFFFFuLL);
    v11 = v9;
    if ( v10 < 0 )
      goto LABEL_13;
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v9 + 24,
            a3,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v10 < 0 )
      goto LABEL_13;
    AcquireSRWLockExclusive(a1 + 15);
    v16 = a1 + 15;
    v10 = 0;
    Ptr = a1[17].Ptr;
    if ( Ptr != a1[19].Ptr
      || (v10 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                  (__int64)&a1[16],
                  (unsigned __int64)Ptr + 1,
                  v12),
          v10 >= 0) )
    {
      v14 = (XLS_QUEUE_ENTRY **)((char *)a1[16].Ptr + 8 * (__int64)a1[17].Ptr++);
      if ( v14 )
        *v14 = v9;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v16);
    v11 = 0LL;
    if ( v10 >= 0 )
    {
      if ( CUploadQueueManager::_CanUploadNow(a1) )
        v10 = CUploadQueueManager::_FlushAndUploadUserEvents((CUploadQueueManager *)a1);
    }
    else
    {
      v11 = v9;
    }
    if ( v11 )
LABEL_13:
      XLS_QUEUE_ENTRY::`scalar deleting destructor'(v11);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
