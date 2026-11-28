/*
 * XREFs of ?EnqueueLayoutEvent@CUploadQueueManager@@QEAAJPEBG0W4UI_LAYOUT_ACTION@@_N@Z @ 0x1801BB528
 * Callers:
 *     _lambda_38f607472c04bd923cb6ce614d3e8351_::operator() @ 0x180199DAC (_lambda_38f607472c04bd923cb6ce614d3e8351_--operator().c)
 *     _lambda_dd7e14fbb78489d9c0e6a6386988f5e5_::operator() @ 0x18019B9BC (_lambda_dd7e14fbb78489d9c0e6a6386988f5e5_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2eb1a44dd607e45e44b9daa357571e6e___::Run @ 0x1801A34B0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_2eb1a44dd607e45e44b9daa357571e6e___--Run.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_48c02f0fb1e66467e25833e8a74c919e___::Run @ 0x1801A3530 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_48c02f0fb1e66467e25833e8a74c919e___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000B7D0 (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180060B40 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18007679C (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800A8E78 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x180127C9C (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18019C9A4 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 *     ?GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z @ 0x1801B4810 (-GetEmptyJsonArray@CJsonSerializer@@QEAAJPEAPEAUIJsonArray@Json@Data@Windows@@@Z.c)
 *     ??_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z @ 0x1801BB040 (--_GLAYOUT_QUEUE_ENTRY@@QEAAPEAXI@Z.c)
 *     ?_AddLayoutEventToEntry@CUploadQueueManager@@AEAAJPEAULAYOUT_QUEUE_ENTRY@@PEBGW4UI_LAYOUT_ACTION@@_N@Z @ 0x1801BBC20 (-_AddLayoutEventToEntry@CUploadQueueManager@@AEAAJPEAULAYOUT_QUEUE_ENTRY@@PEBGW4UI_LAYOUT_ACTION.c)
 *     ?_CanUploadNow@CUploadQueueManager@@AEAA_NXZ @ 0x1801BBD3C (-_CanUploadNow@CUploadQueueManager@@AEAA_NXZ.c)
 *     ?_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ @ 0x1801BC400 (-_FlushAndUploadUserEvents@CUploadQueueManager@@AEAAJXZ.c)
 */

__int64 __fastcall CUploadQueueManager::EnqueueLayoutEvent(
        RTL_SRWLOCK *a1,
        const unsigned __int16 *a2,
        const WCHAR *a3,
        unsigned int a4,
        char a5)
{
  RTL_SRWLOCK *v5; // rbx
  int EmptyJsonArray; // edi
  __int64 i; // rbx
  __int64 v12; // rsi
  char v13; // r14
  __int64 j; // rbx
  __int64 v15; // rcx
  __int64 *v16; // rax
  __int64 *v17; // rsi
  LAYOUT_QUEUE_ENTRY *v18; // rcx
  CJsonSerializer *v19; // rcx
  void *v20; // r8
  PVOID Ptr; // rdx
  __int64 **v22; // rdx
  BOOL bIgnoreCase; // [rsp+20h] [rbp-38h]
  RTL_SRWLOCK *v25; // [rsp+60h] [rbp+8h] BYREF

  v5 = a1 + 10;
  EmptyJsonArray = 0;
  AcquireSRWLockExclusive(a1 + 10);
  v25 = v5;
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v12 = (unsigned int)i;
    if ( (PVOID)(unsigned int)i >= a1[12].Ptr )
    {
      v16 = (__int64 *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
      v17 = v16;
      if ( v16 )
      {
        *v16 = 0LL;
        v16[1] = 0LL;
        v16[2] = 0LL;
        v16[3] = 0LL;
        v16[4] = 0LL;
        v16[5] = 0LL;
        v16[6] = 0LL;
        v16[7] = 0LL;
        EmptyJsonArray = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                           (__int64)v16,
                           a2,
                           0xFFFFFFFFFFFFFFFFuLL);
        v18 = (LAYOUT_QUEUE_ENTRY *)v17;
        if ( EmptyJsonArray < 0 )
          goto LABEL_20;
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(v17 + 3);
        EmptyJsonArray = CJsonSerializer::GetEmptyJsonArray(v19, (struct Windows::Data::Json::IJsonArray **)v17 + 3);
        v18 = (LAYOUT_QUEUE_ENTRY *)v17;
        if ( EmptyJsonArray < 0 )
          goto LABEL_20;
        EmptyJsonArray = CUploadQueueManager::_AddLayoutEventToEntry(a1, v17, a3, a4, a5);
        v18 = (LAYOUT_QUEUE_ENTRY *)v17;
        if ( EmptyJsonArray < 0 )
          goto LABEL_20;
        Ptr = a1[12].Ptr;
        EmptyJsonArray = 0;
        if ( Ptr != a1[14].Ptr
          || (EmptyJsonArray = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
                                 (__int64)&a1[11],
                                 (unsigned __int64)Ptr + 1,
                                 v20),
              EmptyJsonArray >= 0) )
        {
          v22 = (__int64 **)((char *)a1[11].Ptr + 8 * (__int64)a1[12].Ptr++);
          if ( v22 )
            *v22 = v17;
        }
        v18 = (LAYOUT_QUEUE_ENTRY *)v17;
        if ( EmptyJsonArray < 0 )
LABEL_20:
          LAYOUT_QUEUE_ENTRY::`scalar deleting destructor'(v18);
      }
      else
      {
        EmptyJsonArray = -2147024882;
      }
      goto LABEL_22;
    }
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
           *((const WCHAR ***)a1[11].Ptr + i),
           (const WCHAR *)a2,
           -1) == 2 )
      break;
  }
  v13 = a5;
  if ( a5 )
  {
    for ( j = 0LL; ; j = (unsigned int)(j + 1) )
    {
      v15 = *((_QWORD *)a1[11].Ptr + v12);
      if ( (unsigned __int64)(unsigned int)j >= *(_QWORD *)(v15 + 40) )
        break;
      if ( CompareStringOrdinal(*(LPCWCH *)(*(_QWORD *)(v15 + 32) + 8 * j), -1, a3, -1, 1) == 2 )
        goto LABEL_22;
    }
  }
  LOBYTE(bIgnoreCase) = v13;
  EmptyJsonArray = CUploadQueueManager::_AddLayoutEventToEntry(a1, *((_QWORD *)a1[11].Ptr + v12), a3, a4, bIgnoreCase);
LABEL_22:
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v25);
  if ( EmptyJsonArray >= 0 && CUploadQueueManager::_CanUploadNow((CUploadQueueManager *)a1) )
    return (unsigned int)CUploadQueueManager::_FlushAndUploadUserEvents((CUploadQueueManager *)a1);
  return (unsigned int)EmptyJsonArray;
}
