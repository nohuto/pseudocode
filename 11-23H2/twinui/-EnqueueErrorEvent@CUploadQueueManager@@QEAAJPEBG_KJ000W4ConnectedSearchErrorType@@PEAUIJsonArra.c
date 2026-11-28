/*
 * XREFs of ?EnqueueErrorEvent@CUploadQueueManager@@QEAAJPEBG_KJ000W4ConnectedSearchErrorType@@PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801D726C
 * Callers:
 *     _lambda_78d7c14e4434c261fdd2046853500839_::operator() @ 0x1801B5E54 (_lambda_78d7c14e4434c261fdd2046853500839_--operator().c)
 *     _lambda_a8386584d987c4e11d10bbffdbac2b47_::operator() @ 0x1801B6664 (_lambda_a8386584d987c4e11d10bbffdbac2b47_--operator().c)
 *     _lambda_c2a160b05f5ca89958184f2148a4ae63_::operator() @ 0x1801B6D20 (_lambda_c2a160b05f5ca89958184f2148a4ae63_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x1800127E4 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F81C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memmove_0 @ 0x18009C77B (memmove_0.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1800FFE00 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ??_GERROR_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x1801D71D0 (--_GERROR_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x1801D7EFC (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_ClearTimer@CUploadQueueManager@@AEAAX_N@Z @ 0x1801D8080 (-_ClearTimer@CUploadQueueManager@@AEAAX_N@Z.c)
 *     ?_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ @ 0x1801D8278 (-_FlushAndUploadErrors@CUploadQueueManager@@AEAAJXZ.c)
 *     McTemplateU0zxqzz_EventWriteTransfer @ 0x1801D90F4 (McTemplateU0zxqzz_EventWriteTransfer.c)
 */

__int64 __fastcall CUploadQueueManager::EnqueueErrorEvent(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        __int64 a9)
{
  _QWORD *v13; // rax
  __int64 v14; // r9
  __int64 v15; // rbx
  int v16; // ebp
  __int64 v17; // r9
  ERROR_QUEUE_ENTRY *v18; // rdi
  __int64 v19; // r9
  __int64 v20; // r9
  __int64 *v21; // rcx
  void *v22; // r8
  bool v23; // cf
  __int64 **v24; // rdi
  __int64 v25; // r8
  __int64 v26; // rsi
  __int64 v27; // rdx
  __int64 *v28; // rdx
  __int64 v30; // [rsp+40h] [rbp-48h] BYREF
  RTL_SRWLOCK *v31; // [rsp+48h] [rbp-40h] BYREF
  int v32; // [rsp+A0h] [rbp+18h]
  char v33; // [rsp+A8h] [rbp+20h]

  v33 = a4;
  v32 = a3;
  v13 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  v15 = (__int64)v13;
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
  *((_DWORD *)v13 + 26) = a4;
  v13[6] = a3;
  *((_DWORD *)v13 + 27) = a8;
  if ( v13[14] != a9 )
  {
    v30 = a9;
    Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(&v30);
    v30 = *(_QWORD *)(v15 + 112);
    *(_QWORD *)(v15 + 112) = a9;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v30);
  }
  v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          v15,
          a2,
          0xFFFFFFFFFFFFFFFFuLL,
          v14);
  v18 = (ERROR_QUEUE_ENTRY *)v15;
  if ( v16 < 0 )
    goto LABEL_30;
  v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          v15 + 24,
          a7,
          0xFFFFFFFFFFFFFFFFuLL,
          v17);
  if ( v16 < 0 )
    goto LABEL_30;
  v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          v15 + 56,
          a5,
          0xFFFFFFFFFFFFFFFFuLL,
          v19);
  if ( v16 < 0 )
    goto LABEL_30;
  v16 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          v15 + 80,
          a6,
          0x17318uLL,
          v20);
  if ( v16 < 0 )
    goto LABEL_30;
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 40));
  v23 = *(_QWORD *)(a1 + 56) < 0x19uLL;
  v31 = (RTL_SRWLOCK *)(a1 + 40);
  v24 = (__int64 **)(a1 + 48);
  if ( v23 )
  {
    v26 = 0LL;
  }
  else
  {
    v21 = *v24;
    v25 = *(_QWORD *)(a1 + 56);
    v26 = **v24;
    if ( !v25 )
    {
      v16 = -2147316575;
      v26 = 0LL;
      v18 = (ERROR_QUEUE_ENTRY *)v15;
      goto LABEL_24;
    }
    v22 = (void *)(v25 - 1);
    if ( v22 )
      memmove_0(v21, v21 + 1, 8LL * (_QWORD)v22);
    --*(_QWORD *)(a1 + 56);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 0x100000) != 0 )
      McTemplateU0zxqzz_EventWriteTransfer(
        (_DWORD)v21,
        (unsigned int)&ConnectedSearch_ErrorInstDroppedOverflow,
        *(_QWORD *)v26,
        *(_QWORD *)(v26 + 48),
        *(_DWORD *)(v26 + 104),
        *(_QWORD *)(v26 + 56),
        *(_QWORD *)(v26 + 80));
  }
  v27 = *(_QWORD *)(a1 + 56);
  v16 = 0;
  if ( v27 != *(_QWORD *)(a1 + 72)
    || (v16 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                a1 + 48,
                v27 + 1,
                v22),
        v16 >= 0) )
  {
    v28 = (__int64 *)(*(_QWORD *)(a1 + 48) + 8 * (*(_QWORD *)(a1 + 56))++);
    if ( v28 )
      *v28 = v15;
  }
  v18 = 0LL;
  if ( v16 < 0 )
    v18 = (ERROR_QUEUE_ENTRY *)v15;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    McTemplateU0zxqzz_EventWriteTransfer(
      (_DWORD)v21,
      (unsigned int)&ConnectedSearch_UploadEventEnqueued,
      a2,
      v32,
      v33,
      a5,
      a6);
LABEL_24:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v31);
  if ( v26 )
    ERROR_QUEUE_ENTRY::`scalar deleting destructor'((ERROR_QUEUE_ENTRY *)v26);
  if ( v16 >= 0 && CUploadQueueManager::_CanUploadNow((CUploadQueueManager *)a1) )
  {
    CUploadQueueManager::_ClearTimer((CUploadQueueManager *)a1, 1);
    _InterlockedExchange((volatile __int32 *)(a1 + 216), 0);
    v16 = CUploadQueueManager::_FlushAndUploadErrors((CUploadQueueManager *)a1);
  }
  if ( v18 )
LABEL_30:
    ERROR_QUEUE_ENTRY::`scalar deleting destructor'(v18);
  return (unsigned int)v16;
}
