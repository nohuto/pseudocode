/*
 * XREFs of ?EnqueueSuggestionLayoutEvent@CUploadQueueManager@@QEAAJPEBG00W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2523032462d1e91cfaeb4f9eaa5116b4___::Run
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?SerializeAndAddLocalSuggestionLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArray@@0PEAUIJsonArray@Json@Data@Windows@@@Z
 */

__int64 __fastcall CUploadQueueManager::EnqueueSuggestionLayoutEvent(
        __int64 a1,
        const WCHAR *a2,
        const unsigned __int16 *a3,
        LoggerHelpers *a4,
        __int64 a5,
        __int64 *a6)
{
  RTL_SRWLOCK *v6; // rbx
  __int64 i; // rbx
  unsigned int v12; // r8d
  int EmptyJsonArray; // edi
  __int64 *v14; // rax
  __int64 *v15; // rbx
  LAYOUT_QUEUE_ENTRY *v16; // rcx
  CJsonSerializer *v17; // rcx
  unsigned int v18; // r8d
  void *v19; // r8
  __int64 v20; // rdx
  __int64 **v21; // rdx
  RTL_SRWLOCK *v23; // [rsp+50h] [rbp+8h] BYREF

  v6 = (RTL_SRWLOCK *)(a1 + 80);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 80));
  v23 = v6;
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
  v15 = v14;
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
                       0xFFFFFFFFFFFFFFFFuLL);
    v16 = (LAYOUT_QUEUE_ENTRY *)v15;
    if ( EmptyJsonArray < 0 )
    {
      goto LABEL_15;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v15 + 3);
    EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v17, (struct Windows::Data::Json::IJsonArray **)v15 + 3);
    v16 = (LAYOUT_QUEUE_ENTRY *)v15;
    if ( EmptyJsonArray < 0 )
    {
      goto LABEL_15;
    }
    EmptyJsonArray = CJsonSerializer::SerializeAndAddLocalSuggestionLayoutToArray(
                       *(CJsonSerializer **)(a1 + 176),
                       a3,
                       v18,
                       a6,
                       a4,
                       (struct Windows::Data::Json::IJsonArray *)v15[3]);
    v16 = (LAYOUT_QUEUE_ENTRY *)v15;
    if ( EmptyJsonArray < 0 )
    {
      goto LABEL_15;
    }
    v20 = *(_QWORD *)(a1 + 96);
    EmptyJsonArray = 0;
    if ( v20 != *(_QWORD *)(a1 + 112)
      || (EmptyJsonArray = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                             a1 + 88,
                             v20 + 1,
                             v19),
          EmptyJsonArray >= 0) )
    {
      v21 = (__int64 **)(*(_QWORD *)(a1 + 88) + 8 * (*(_QWORD *)(a1 + 96))++);
      if ( v21 )
      {
        *v21 = v15;
      }
    }
    v16 = (LAYOUT_QUEUE_ENTRY *)v15;
    if ( EmptyJsonArray < 0 )
    {
LABEL_15:
      LAYOUT_QUEUE_ENTRY::`scalar deleting destructor'(v16);
    }
  }
  else
  {
    EmptyJsonArray = -2147024882;
  }
LABEL_17:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v23);
  if ( EmptyJsonArray >= 0 && CUploadQueueManager::_CanUploadNow((RTL_SRWLOCK *)a1) )
  {
    return (unsigned int)CUploadQueueManager::_FlushAndUploadUserEvents((RTL_SRWLOCK *)a1);
  }
  return (unsigned int)EmptyJsonArray;
}
