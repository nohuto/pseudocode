/*
 * XREFs of ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801BB0AC
 * Callers:
 *     _lambda_78d7c14e4434c261fdd2046853500839_::operator() @ 0x18019A750 (_lambda_78d7c14e4434c261fdd2046853500839_--operator().c)
 *     _lambda_a8386584d987c4e11d10bbffdbac2b47_::operator() @ 0x18019AF60 (_lambda_a8386584d987c4e11d10bbffdbac2b47_--operator().c)
 *     _lambda_c2a160b05f5ca89958184f2148a4ae63_::operator() @ 0x18019B61C (_lambda_c2a160b05f5ca89958184f2148a4ae63_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800104F8 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memmove_0 @ 0x1800AADCB (memmove_0.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180127C9C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??_GERROR_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x1801BB010 (--_GERROR_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x1801BBD3C (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_ClearTimer@CUploadQueueManager@@AEAAX_N@Z @ 0x1801BBEBC (-_ClearTimer@CUploadQueueManager@@AEAAX_N@Z.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x1801BC0B4 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     McTemplateU0zxqzz_EventWriteTransfer @ 0x1801BCF44 (McTemplateU0zxqzz_EventWriteTransfer.c)
 */

__int64 __fastcall CUploadQueueManager::EnqueueErrorEvent(
        __int64 a1,
        const unsigned __int16 *a2,
        __int64 a3,
        int a4,
        const unsigned __int16 *a5,
        const unsigned __int16 *a6,
        const unsigned __int16 *a7,
        int a8,
        __int64 a9)
{
  _QWORD *v13; // rax
  __int64 v14; // rsi
  int v15; // ebp
  ERROR_QUEUE_ENTRY *v16; // rbx
  __int64 *v17; // rcx
  void *v18; // r8
  bool v19; // cf
  __int64 v20; // rax
  __int64 v21; // rdi
  __int64 v22; // rdx
  __int64 *v23; // rdx
  __int64 v25; // [rsp+40h] [rbp-48h] BYREF
  RTL_SRWLOCK *v26; // [rsp+48h] [rbp-40h] BYREF
  int v27; // [rsp+98h] [rbp+10h]
  int v28; // [rsp+A0h] [rbp+18h]

  v28 = a3;
  v27 = (int)a2;
  v13 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = (__int64)v13;
  if ( !v13 )
    return (unsigned int)-2147024882;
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
  v13[6] = a3;
  *((_DWORD *)v13 + 26) = a4;
  *((_DWORD *)v13 + 27) = a8;
  if ( v13[14] != a9 )
  {
    v25 = a9;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v25);
    v25 = *(_QWORD *)(v14 + 112);
    *(_QWORD *)(v14 + 112) = a9;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v25);
  }
  v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          v14,
          a2,
          0xFFFFFFFFFFFFFFFFuLL);
  v16 = (ERROR_QUEUE_ENTRY *)v14;
  if ( v15 < 0 )
    goto LABEL_30;
  v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          v14 + 24,
          a7,
          0xFFFFFFFFFFFFFFFFuLL);
  if ( v15 < 0 )
    goto LABEL_30;
  v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          v14 + 56,
          a5,
          0xFFFFFFFFFFFFFFFFuLL);
  if ( v15 < 0 )
    goto LABEL_30;
  v15 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          v14 + 80,
          a6,
          0x17318uLL);
  if ( v15 < 0 )
    goto LABEL_30;
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 40));
  v19 = *(_QWORD *)(a1 + 56) < 0x19uLL;
  v26 = (RTL_SRWLOCK *)(a1 + 40);
  if ( v19 )
  {
    v21 = 0LL;
  }
  else
  {
    v17 = *(__int64 **)(a1 + 48);
    v20 = *(_QWORD *)(a1 + 56);
    v21 = *v17;
    if ( !v20 )
    {
      v15 = -2147316575;
      v21 = 0LL;
      v16 = (ERROR_QUEUE_ENTRY *)v14;
      goto LABEL_24;
    }
    v18 = (void *)(v20 - 1);
    if ( v20 != 1 )
    {
      memmove_0(v17, v17 + 1, 8LL * (_QWORD)v18);
      v20 = *(_QWORD *)(a1 + 56);
    }
    *(_QWORD *)(a1 + 56) = v20 - 1;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
      McTemplateU0zxqzz_EventWriteTransfer(
        (_DWORD)v17,
        (unsigned int)&ConnectedSearch_ErrorInstDroppedOverflow,
        *(_QWORD *)v21,
        *(_QWORD *)(v21 + 48),
        *(_DWORD *)(v21 + 104),
        *(_QWORD *)(v21 + 56),
        *(_QWORD *)(v21 + 80));
  }
  v22 = *(_QWORD *)(a1 + 56);
  v15 = 0;
  if ( v22 != *(_QWORD *)(a1 + 72)
    || (v15 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                a1 + 48,
                v22 + 1,
                v18),
        v15 >= 0) )
  {
    v23 = (__int64 *)(*(_QWORD *)(a1 + 48) + 8 * (*(_QWORD *)(a1 + 56))++);
    if ( v23 )
      *v23 = v14;
  }
  v16 = 0LL;
  if ( v15 < 0 )
    v16 = (ERROR_QUEUE_ENTRY *)v14;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0zxqzz_EventWriteTransfer(
      (_DWORD)v17,
      (unsigned int)&ConnectedSearch_UploadEventEnqueued,
      v27,
      v28,
      a4,
      (__int64)a5,
      (__int64)a6);
LABEL_24:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v26);
  if ( v21 )
    ERROR_QUEUE_ENTRY::`scalar deleting destructor'((ERROR_QUEUE_ENTRY *)v21);
  if ( v15 >= 0 && CUploadQueueManager::_CanUploadNow((CUploadQueueManager *)a1) )
  {
    CUploadQueueManager::_ClearTimer((CUploadQueueManager *)a1, 1);
    _InterlockedExchange((volatile __int32 *)(a1 + 216), 0);
    v15 = CUploadQueueManager::_FlushAndUploadErrors((CUploadQueueManager *)a1);
  }
  if ( v16 )
LABEL_30:
    ERROR_QUEUE_ENTRY::`scalar deleting destructor'(v16);
  return (unsigned int)v15;
}
