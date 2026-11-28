/*
 * XREFs of ?EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QEAAJPEBG00W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z @ 0x1801D78E4
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2523032462d1e91cfaeb4f9eaa5116b4___::Run @ 0x1801BEC10 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2523032462d1e91cfaeb4f9eaa5116b4___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000F954 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18003C840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F81C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009A818 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1800FFE00 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1801B8104 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801D02C0 (-GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ?SerializeAndAddLocalSuggestionLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArray@@0PEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801D05FC (-SerializeAndAddLocalSuggestionLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUI.c)
 *     ??_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x1801D7200 (--_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x1801D7EFC (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x1801D85B8 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 */

__int64 __fastcall CUploadQueueManager::EnqueueSuggestionLayoutEvent(
        __int64 a1,
        const WCHAR *a2,
        __int64 a3,
        LoggerHelpers *a4,
        __int64 a5,
        __int64 *a6)
{
  RTL_SRWLOCK *v6; // rbx
  __int64 i; // rbx
  unsigned int v12; // r8d
  int EmptyJsonArray; // edi
  __int64 *v14; // rax
  __int64 v15; // r9
  __int64 *v16; // rbx
  LAYOUT_QUEUE_ENTRY *v17; // rcx
  CJsonSerializer *v18; // rcx
  unsigned int v19; // r8d
  void *v20; // r8
  __int64 v21; // rdx
  __int64 **v22; // rdx
  RTL_SRWLOCK *v24; // [rsp+50h] [rbp+8h] BYREF

  v6 = (RTL_SRWLOCK *)(a1 + 80);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 80));
  v24 = v6;
  for ( i = 0LL; (unsigned __int64)(unsigned int)i < *(_QWORD *)(a1 + 96); i = (unsigned int)(i + 1) )
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           *(const WCHAR ***)(*(_QWORD *)(a1 + 88) + 8 * i),
           a2,
           -1) == 2 )
    {
      EmptyJsonArray = CJsonSerializer::SerializeAndAddLocalSuggestionLayoutToArray(
                         *(CJsonSerializer **)(a1 + 176),
                         a3,
                         v12,
                         a6,
                         a4,
                         *(struct Windows::Data::Json::IJsonArray **)(*(_QWORD *)(*(_QWORD *)(a1 + 88) + 8 * i) + 24LL));
      goto LABEL_17;
    }
  }
  v14 = (__int64 *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v16 = v14;
  if ( v14 )
  {
    *v14 = 0LL;
    v14[1] = 0LL;
    v14[2] = 0LL;
    v14[3] = 0LL;
    v14[4] = 0LL;
    v14[5] = 0LL;
    v14[6] = 0LL;
    v14[7] = 0LL;
    EmptyJsonArray = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (__int64)v14,
                       (__int64)a2,
                       0xFFFFFFFFFFFFFFFFuLL,
                       v15);
    v17 = (LAYOUT_QUEUE_ENTRY *)v16;
    if ( EmptyJsonArray < 0 )
      goto LABEL_15;
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v16 + 3);
    EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v18, (struct Windows::Data::Json::IJsonArray **)v16 + 3);
    v17 = (LAYOUT_QUEUE_ENTRY *)v16;
    if ( EmptyJsonArray < 0 )
      goto LABEL_15;
    EmptyJsonArray = CJsonSerializer::SerializeAndAddLocalSuggestionLayoutToArray(
                       *(CJsonSerializer **)(a1 + 176),
                       a3,
                       v19,
                       a6,
                       a4,
                       (struct Windows::Data::Json::IJsonArray *)v16[3]);
    v17 = (LAYOUT_QUEUE_ENTRY *)v16;
    if ( EmptyJsonArray < 0 )
      goto LABEL_15;
    v21 = *(_QWORD *)(a1 + 96);
    EmptyJsonArray = 0;
    if ( v21 != *(_QWORD *)(a1 + 112)
      || (EmptyJsonArray = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                             a1 + 88,
                             v21 + 1,
                             v20),
          EmptyJsonArray >= 0) )
    {
      v22 = (__int64 **)(*(_QWORD *)(a1 + 88) + 8 * (*(_QWORD *)(a1 + 96))++);
      if ( v22 )
        *v22 = v16;
    }
    v17 = (LAYOUT_QUEUE_ENTRY *)v16;
    if ( EmptyJsonArray < 0 )
LABEL_15:
      LAYOUT_QUEUE_ENTRY::`scalar deleting destructor'(v17);
  }
  else
  {
    EmptyJsonArray = -2147024882;
  }
LABEL_17:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v24);
  if ( EmptyJsonArray >= 0 && CUploadQueueManager::_CanUploadNow((CUploadQueueManager *)a1) )
    return (unsigned int)CUploadQueueManager::_FlushAndUploadUserEvents((CUploadQueueManager *)a1);
  return (unsigned int)EmptyJsonArray;
}
