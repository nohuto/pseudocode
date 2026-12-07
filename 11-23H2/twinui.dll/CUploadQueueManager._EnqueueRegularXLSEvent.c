/*
 * XREFs of ?_EnqueueRegularXLSEvent@CUploadQueueManager@@AEAAJPEBG0W4XLSEventType@XMLSerializer@@@Z
 * Callers:
 *     _lambda_08dcb6601af1a7513701b4ad78028994_::operator()
 *     _lambda_2230a1ba8b4785c4a6830156f3b487a5_::operator()
 *     _lambda_361cfa3d5e5cea750b9169f07fba8378_::operator()
 *     _lambda_69087fb770e945906c609f47b2396c0c_::operator()
 *     _lambda_8810f743cb6386bf85de5eda4cada026_::operator()
 *     _lambda_987352001cf07d1dc9566ad6f3b2d2eb_::operator()
 *     _lambda_a7c34c2cb40c1f86baa5750523166594_::operator()
 *     _lambda_b0742af1ec53caab66900cd93656325e_::operator()
 *     _lambda_b5a07c3f9b28d5bd3cf20ccc5c0b3ce2_::operator()
 *     _lambda_bf8fba1ed9badfe4626257f193e20cdf_::operator()
 *     _lambda_deeaa8ff0e3dab22cb197727c862402d_::operator()
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GXLS_QUEUE_ENTRY@@QEAAPEAXI@Z
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 */

__int64 __fastcall CUploadQueueManager::_EnqueueRegularXLSEvent(RTL_SRWLOCK *a1, __int64 a2, __int64 a3, int a4)
{
  XLS_QUEUE_ENTRY *v8; // rax
  XLS_QUEUE_ENTRY *v9; // rbx
  int v10; // esi
  XLS_QUEUE_ENTRY *v11; // rdi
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
    {
      goto LABEL_13;
    }
    v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v9 + 24,
            a3,
            0xFFFFFFFFFFFFFFFFuLL);
    if ( v10 < 0 )
    {
      goto LABEL_13;
    }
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
      {
        *v14 = v9;
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v16);
    v11 = 0LL;
    if ( v10 >= 0 )
    {
      if ( CUploadQueueManager::_CanUploadNow(a1) )
      {
        v10 = CUploadQueueManager::_FlushAndUploadUserEvents(a1);
      }
    }
    else
    {
      v11 = v9;
    }
    if ( v11 )
    {
LABEL_13:
      XLS_QUEUE_ENTRY::`scalar deleting destructor'(v11);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v10;
}
