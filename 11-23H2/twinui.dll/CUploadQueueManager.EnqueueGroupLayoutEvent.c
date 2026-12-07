/*
 * XREFs of ?EnqueueGroupLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@PEAUIObjectArray@@@Z
 * Callers:
 *     _lambda_08dcb6601af1a7513701b4ad78028994_::operator()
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
 *     ?SerializeAndAddGroupLayoutToArray@CJsonSerializer@@QEAAJPEBGW4UI_LAYOUT_ACTION@@PEAUIObjectArray@@PEAUIJsonArray@Json@Data@Windows@@@Z
 */

__int64 __fastcall CUploadQueueManager::EnqueueGroupLayoutEvent(
        __int64 a1,
        const WCHAR *a2,
        RTL_SRWLOCK *a3,
        __int64 a4,
        __int64 *a5)
{
  RTL_SRWLOCK *v5; // rbx
  __int64 i; // rbx
  __int64 v9; // r8
  __int64 v10; // rdx
  int EmptyJsonArray; // edi
  __int64 *v12; // rax
  __int64 *v13; // rbx
  LAYOUT_QUEUE_ENTRY *v14; // rcx
  CJsonSerializer *v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  void *v18; // r8
  __int64 v19; // rdx
  __int64 **v20; // rdx
  RTL_SRWLOCK *v22; // [rsp+60h] [rbp+18h] BYREF

  v22 = a3;
  v5 = (RTL_SRWLOCK *)(a1 + 80);
  AcquireSRWLockExclusive((PSRWLOCK)(a1 + 80));
  v22 = v5;
  for ( i = 0LL; (unsigned __int64)(unsigned int)i < *(_QWORD *)(a1 + 96); i = (unsigned int)(i + 1) )
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           *(const WCHAR ***)(*(_QWORD *)(a1 + 88) + 8 * i),
           a2,
           -1) == 2 )
    {
      v10 = *(_QWORD *)(*(_QWORD *)(a1 + 88) + 8 * i);
      EmptyJsonArray = CJsonSerializer::SerializeAndAddGroupLayoutToArray(
                         *(CJsonSerializer **)(a1 + 176),
                         v10,
                         v9,
                         a5,
                         *(__int64 (__fastcall ****)(struct Windows::Data::Json::IJsonArray *, GUID *, CJsonSerializer **))(v10 + 24));
      goto LABEL_17;
    }
  }
  v12 = (__int64 *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v12;
  if ( v12 )
  {
    *v12 = 0LL;
    v12[1] = 0LL;
    v12[2] = 0LL;
    v12[3] = 0LL;
    v12[4] = 0LL;
    v12[5] = 0LL;
    v12[6] = 0LL;
    v12[7] = 0LL;
    EmptyJsonArray = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                       (__int64)v12,
                       (__int64)a2,
                       0xFFFFFFFFFFFFFFFFuLL);
    v14 = (LAYOUT_QUEUE_ENTRY *)v13;
    if ( EmptyJsonArray < 0 )
    {
      goto LABEL_15;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v13 + 3);
    EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v15, (struct Windows::Data::Json::IJsonArray **)v13 + 3);
    v14 = (LAYOUT_QUEUE_ENTRY *)v13;
    if ( EmptyJsonArray < 0 )
    {
      goto LABEL_15;
    }
    EmptyJsonArray = CJsonSerializer::SerializeAndAddGroupLayoutToArray(
                       *(CJsonSerializer **)(a1 + 176),
                       v16,
                       v17,
                       a5,
                       (__int64 (__fastcall ***)(struct Windows::Data::Json::IJsonArray *, GUID *, CJsonSerializer **))v13[3]);
    v14 = (LAYOUT_QUEUE_ENTRY *)v13;
    if ( EmptyJsonArray < 0 )
    {
      goto LABEL_15;
    }
    v19 = *(_QWORD *)(a1 + 96);
    EmptyJsonArray = 0;
    if ( v19 != *(_QWORD *)(a1 + 112)
      || (EmptyJsonArray = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                             a1 + 88,
                             v19 + 1,
                             v18),
          EmptyJsonArray >= 0) )
    {
      v20 = (__int64 **)(*(_QWORD *)(a1 + 88) + 8 * (*(_QWORD *)(a1 + 96))++);
      if ( v20 )
      {
        *v20 = v13;
      }
    }
    v14 = (LAYOUT_QUEUE_ENTRY *)v13;
    if ( EmptyJsonArray < 0 )
    {
LABEL_15:
      LAYOUT_QUEUE_ENTRY::`scalar deleting destructor'(v14);
    }
  }
  else
  {
    EmptyJsonArray = -2147024882;
  }
LABEL_17:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v22);
  if ( EmptyJsonArray >= 0 && CUploadQueueManager::_CanUploadNow((RTL_SRWLOCK *)a1) )
  {
    return (unsigned int)CUploadQueueManager::_FlushAndUploadUserEvents((RTL_SRWLOCK *)a1);
  }
  return (unsigned int)EmptyJsonArray;
}
