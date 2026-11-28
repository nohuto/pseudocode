/*
 * XREFs of ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z @ 0x1801D8698
 * Callers:
 *     _lambda_08dcb6601af1a7513701b4ad78028994_::operator() @ 0x1801B5404 (_lambda_08dcb6601af1a7513701b4ad78028994_--operator().c)
 *     _lambda_2230a1ba8b4785c4a6830156f3b487a5_::operator() @ 0x1801B5610 (_lambda_2230a1ba8b4785c4a6830156f3b487a5_--operator().c)
 *     _lambda_361cfa3d5e5cea750b9169f07fba8378_::operator() @ 0x1801B58C4 (_lambda_361cfa3d5e5cea750b9169f07fba8378_--operator().c)
 *     _lambda_69087fb770e945906c609f47b2396c0c_::operator() @ 0x1801B6288 (_lambda_69087fb770e945906c609f47b2396c0c_--operator().c)
 *     _lambda_8810f743cb6386bf85de5eda4cada026_::operator() @ 0x1801B6610 (_lambda_8810f743cb6386bf85de5eda4cada026_--operator().c)
 *     _lambda_987352001cf07d1dc9566ad6f3b2d2eb_::operator() @ 0x1801B675C (_lambda_987352001cf07d1dc9566ad6f3b2d2eb_--operator().c)
 *     _lambda_a7c34c2cb40c1f86baa5750523166594_::operator() @ 0x1801B6A80 (_lambda_a7c34c2cb40c1f86baa5750523166594_--operator().c)
 *     _lambda_b0742af1ec53caab66900cd93656325e_::operator() @ 0x1801B6D30 (_lambda_b0742af1ec53caab66900cd93656325e_--operator().c)
 *     _lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2_::operator() @ 0x1801B6DC8 (_lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2_--operator().c)
 *     _lambda_bf8fba1ed9badfe4626257f193e20cdf_::operator() @ 0x1801B713C (_lambda_bf8fba1ed9badfe4626257f193e20cdf_--operator().c)
 *     _lambda_deeaa8ff0e3dab22cb197727c862402d_::operator() @ 0x1801B771C (_lambda_deeaa8ff0e3dab22cb197727c862402d_--operator().c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C860 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F92C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A968 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180100480 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??_GXLS_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x1801D77A0 (--_GXLS_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x1801D846C (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x1801D8B28 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 */

__int64 __fastcall CUploadQueueManager::_EnqueueRegularXLSEvent(RTL_SRWLOCK *a1, __int64 a2, __int64 a3, int a4)
{
  XLS_QUEUE_ENTRY *v8; // rax
  __int64 v9; // r9
  XLS_QUEUE_ENTRY *v10; // rbx
  int v11; // esi
  __int64 v12; // r9
  XLS_QUEUE_ENTRY *v13; // rdi
  void *v14; // r8
  PVOID Ptr; // rdx
  XLS_QUEUE_ENTRY **v16; // rdx
  RTL_SRWLOCK *v18; // [rsp+20h] [rbp-18h] BYREF

  v8 = (XLS_QUEUE_ENTRY *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v8;
  if ( v8 )
  {
    *(_QWORD *)v8 = 0LL;
    *((_QWORD *)v8 + 1) = 0LL;
    *((_QWORD *)v8 + 2) = 0LL;
    *((_QWORD *)v8 + 3) = 0LL;
    *((_QWORD *)v8 + 4) = 0LL;
    *((_QWORD *)v8 + 5) = 0LL;
    *((_DWORD *)v8 + 12) = a4;
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v8,
            a2,
            0xFFFFFFFFFFFFFFFFuLL,
            v9);
    v13 = v10;
    if ( v11 < 0 )
      goto LABEL_13;
    v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v10 + 24,
            a3,
            0xFFFFFFFFFFFFFFFFuLL,
            v12);
    if ( v11 < 0 )
      goto LABEL_13;
    AcquireSRWLockExclusive(a1 + 15);
    v18 = a1 + 15;
    v11 = 0;
    Ptr = a1[17].Ptr;
    if ( Ptr != a1[19].Ptr
      || (v11 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                  (__int64)&a1[16],
                  (unsigned __int64)Ptr + 1,
                  v14),
          v11 >= 0) )
    {
      v16 = (XLS_QUEUE_ENTRY **)((char *)a1[16].Ptr + 8 * (__int64)a1[17].Ptr++);
      if ( v16 )
        *v16 = v10;
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v18);
    v13 = 0LL;
    if ( v11 >= 0 )
    {
      if ( CUploadQueueManager::_CanUploadNow(a1) )
        v11 = CUploadQueueManager::_FlushAndUploadUserEvents((CUploadQueueManager *)a1);
    }
    else
    {
      v13 = v10;
    }
    if ( v13 )
LABEL_13:
      XLS_QUEUE_ENTRY::`scalar deleting destructor'(v13);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v11;
}
