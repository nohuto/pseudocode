/*
 * XREFs of ?GetAvailableMiracastDevices@ProjectCharmSession@@UEAAJPEAV?$CCoSimpleArray@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UDeviceDisplayItem@@@WRL@Microsoft@@@@@@@Z @ 0x180384B20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180074344 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUIGestureClient@@@@V?$CSimpleArrayStandardCompareHelper@PEAUIGestureClient@@@@V?$CSimpleArrayStandardMergeHelper@PEAUIGestureClient@@@@@@QEAAJ_K0@Z @ 0x1800FFE00 (-_EnsureCapacity@-$CTSimpleArray@PEAUIGestureClient@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUIGestur.c)
 */

__int64 __fastcall ProjectCharmSession::GetAvailableMiracastDevices(__int64 a1, _QWORD *a2)
{
  _RTL_CRITICAL_SECTION *v2; // rbx
  int v5; // edi
  void *v6; // r8
  unsigned __int64 v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // r14
  int v10; // eax
  __int64 v11; // rcx
  __int64 v12; // rdx
  _QWORD *v13; // rdx
  __int64 v14; // rax
  _RTL_CRITICAL_SECTION *v16; // [rsp+40h] [rbp+8h] BYREF

  v2 = (_RTL_CRITICAL_SECTION *)(a1 + 72);
  v5 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 72));
  v16 = v2;
  v7 = 0LL;
  while ( v7 < *(_QWORD *)(a1 + 152) )
  {
    if ( v5 < 0 )
      break;
    v8 = a2[1];
    v5 = 0;
    v9 = *(_QWORD *)(a1 + 144);
    if ( v8 == a2[3] )
    {
      v10 = CTSimpleArray<IGestureClient *,4294967294,CTPolicyCoTaskMem<IGestureClient *>,CSimpleArrayStandardCompareHelper<IGestureClient *>,CSimpleArrayStandardMergeHelper<IGestureClient *>>::_EnsureCapacity(
              (__int64)a2,
              v8 + 1,
              v6);
      v8 = a2[1];
      v5 = v10;
      if ( v10 < 0 )
        continue;
    }
    v11 = v8 + 1;
    v12 = *a2 - 8LL;
    a2[1] = v11;
    v13 = (_QWORD *)(v12 + 8 * v11);
    if ( v13 )
    {
      v14 = *(_QWORD *)(v9 + 8 * v7);
      *v13 = v14;
      if ( v14 )
        _InterlockedIncrement((volatile signed __int32 *)(v14 + 5296));
    }
    ++v7;
  }
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(&v16);
  return (unsigned int)v5;
}
