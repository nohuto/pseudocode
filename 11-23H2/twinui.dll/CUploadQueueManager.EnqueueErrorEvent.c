/*
 * XREFs of ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z
 * Callers:
 *     _lambda_78d7c14e4434c261fdd2046853500839_::operator()
 *     _lambda_a8386584d987c4e11d10bbffdbac2b47_::operator()
 *     _lambda_c2a160b05f5ca89958184f2148a4ae63_::operator()
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GERROR_QUEUE_ENTRY@@QEAAPEAXI@Z
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ
 *     ?_ClearTimer@CUploadQueueManager@@AEAAX_N@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     McTemplateU0zxqzz_EventWriteTransfer
 *     memmove_0
 */

__int64 __fastcall CUploadQueueManager::EnqueueErrorEvent(
        __int64 a1,
        const wchar_t *a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        __int64 a9)
{
  _QWORD *v13; // rax
  __int64 v14; // rbx
  int v15; // ebp
  ERROR_QUEUE_ENTRY *v16; // rdi
  __int64 *v17; // rcx
  void *v18; // r8
  bool v19; // cf
  __int64 **v20; // rdi
  __int64 v21; // r8
  __int64 v22; // rsi
  __int64 v23; // rdx
  __int64 *v24; // rdx
  __int64 v26; // [rsp+20h] [rbp-68h]
  __int64 v27; // [rsp+40h] [rbp-48h] BYREF
  RTL_SRWLOCK *v28; // [rsp+48h] [rbp-40h] BYREF

  v13 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = (__int64)v13;
  if ( !v13 )
  {
    return (unsigned int)-2147024882;
  }
  *v13 = 0LL;
  v13[1] = 0LL;
  v13[2] = 0LL;
  v13[3] = 0LL;
  v13[4] = 0LL;
  v13[5] = 0LL;
  v13[7] = 0LL;
  v13[8] = 0LL;
  v13[9] = 0LL;
  v13[10] = 0LL;
  v13[11] = 0LL;
  v13[12] = 0LL;
  v13[14] = 0LL;
  *((_DWORD *)v13 + 26) = a4;
  v13[6] = a3;
  *((_DWORD *)v13 + 27) = a8;
  if ( v13[14] != a9 )
  {
    v27 = a9;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v27);
    v27 = *(_QWORD *)(v14 + 112);
    *(_QWORD *)(v14 + 112) = a9;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v27);
  }
  v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          v14,
          (__int64)a2,
          0xFFFFFFFFFFFFFFFFuLL);
  v16 = (ERROR_QUEUE_ENTRY *)v14;
  if ( v15 < 0 )
  {
    goto LABEL_30;
  }
  v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          v14 + 24,
          a7,
          0xFFFFFFFFFFFFFFFFuLL);
  if ( v15 < 0 )
  {
    goto LABEL_30;
  }
  v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          v14 + 56,
          a5,
          0xFFFFFFFFFFFFFFFFuLL);
  if ( v15 < 0 )
  {
    goto LABEL_30;
  }
  v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          v14 + 80,
          a6,
          0x17318uLL);
  if ( v15 < 0 )
  {
    goto LABEL_30;
  }
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 40));
  v19 = *(_QWORD *)(a1 + 56) < 0x19uLL;
  v28 = (RTL_SRWLOCK *)(a1 + 40);
  v20 = (__int64 **)(a1 + 48);
  if ( v19 )
  {
    v22 = 0LL;
  }
  else
  {
    v17 = *v20;
    v21 = *(_QWORD *)(a1 + 56);
    v22 = **v20;
    if ( !v21 )
    {
      v15 = -2147316575;
      v22 = 0LL;
      v16 = (ERROR_QUEUE_ENTRY *)v14;
      goto LABEL_24;
    }
    v18 = (void *)(v21 - 1);
    if ( v18 )
    {
      memmove_0(v17, v17 + 1, 8LL * (_QWORD)v18);
    }
    --*(_QWORD *)(a1 + 56);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
    {
      McTemplateU0zxqzz_EventWriteTransfer(
        (__int64)v17,
        &ConnectedSearch_ErrorInstDroppedOverflow,
        *(const wchar_t **)v22,
        *(_QWORD *)(v22 + 48),
        *(_DWORD *)(v22 + 104),
        *(_QWORD *)(v22 + 56),
        *(_QWORD *)(v22 + 80));
    }
  }
  v23 = *(_QWORD *)(a1 + 56);
  v15 = 0;
  if ( v23 != *(_QWORD *)(a1 + 72)
    || (v15 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                a1 + 48,
                v23 + 1,
                v18),
        v15 >= 0) )
  {
    v24 = (__int64 *)(*(_QWORD *)(a1 + 48) + 8 * (*(_QWORD *)(a1 + 56))++);
    if ( v24 )
    {
      *v24 = v14;
    }
  }
  v16 = 0LL;
  if ( v15 < 0 )
  {
    v16 = (ERROR_QUEUE_ENTRY *)v14;
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
  {
    LODWORD(v26) = a4;
    McTemplateU0zxqzz_EventWriteTransfer((__int64)v17, &ConnectedSearch_UploadEventEnqueued, a2, a3, v26, a5, a6);
  }
LABEL_24:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v28);
  if ( v22 )
  {
    ERROR_QUEUE_ENTRY::`scalar deleting destructor'((ERROR_QUEUE_ENTRY *)v22);
  }
  if ( v15 >= 0 && CUploadQueueManager::_CanUploadNow((RTL_SRWLOCK *)a1) )
  {
    CUploadQueueManager::_ClearTimer((RTL_SRWLOCK *)a1, 1);
    _InterlockedExchange((volatile __int32 *)(a1 + 216), 0);
    v15 = CUploadQueueManager::_FlushAndUploadErrors((RTL_SRWLOCK *)a1);
  }
  if ( v16 )
  {
LABEL_30:
    ERROR_QUEUE_ENTRY::`scalar deleting destructor'(v16);
  }
  return (unsigned int)v15;
}
