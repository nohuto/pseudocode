/*
 * XREFs of ?_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z @ 0x1804DF1F0
 * Callers:
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z @ 0x1804D9780 (-AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z.c)
 *     ?OnItemMoved@CObservableItemCollectionSink@@UEAAJPEAUIItem@@0@Z @ 0x1804DCD40 (-OnItemMoved@CObservableItemCollectionSink@@UEAAJPEAUIItem@@0@Z.c)
 *     ?OnItemsAdded@CObservableItemCollectionSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1804DD040 (-OnItemsAdded@CObservableItemCollectionSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 *     ?OnItemsDeleted@CObservableItemCollectionSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z @ 0x1804DD280 (-OnItemsDeleted@CObservableItemCollectionSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18006927C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     BeginInvoke__lambda_fbc298754eb7256a143bd2fe6002cc58___ @ 0x1804D5308 (BeginInvoke__lambda_fbc298754eb7256a143bd2fe6002cc58___.c)
 *     ??0CollectionChangeArgs@@QEAA@AEBU0@@Z @ 0x1804D8020 (--0CollectionChangeArgs@@QEAA@AEBU0@@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QEAAXXZ @ 0x1804DE5CC (-RemoveAll@-$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V-$CTPolicyLocalMem@UCollectionChan.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QEAAJ_K0@Z @ 0x1804DFFCC (-_EnsureCapacity@-$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V-$CTPolicyLocalMem@UCollecti.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall CObservableItemCollectionSink::_AppendChange(
        CObservableItemCollectionSink *this,
        const struct CollectionChangeArgs *a2)
{
  RTL_SRWLOCK *v4; // rbp
  char v5; // si
  _QWORD *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  bool v10; // zf
  CollectionChangeArgs *v11; // rcx
  CObservableItemCollectionSink *v12; // [rsp+40h] [rbp+8h] BYREF
  CObservableItemCollectionSink *v13; // [rsp+50h] [rbp+18h] BYREF

  v4 = (RTL_SRWLOCK *)((char *)this + 96);
  AcquireSRWLockExclusive((PSRWLOCK)this + 12);
  v12 = (CObservableItemCollectionSink *)v4;
  if ( *((_DWORD *)this + 26) == -2147483638 || *((_QWORD *)this + 9) )
  {
    v5 = 0;
    if ( *((_QWORD *)this + 9) == 1LL )
    {
      v6 = (_QWORD *)((char *)this + 64);
      if ( *(_DWORD *)(*((_QWORD *)this + 8) + 4LL) == 1 )
        goto LABEL_11;
      goto LABEL_5;
    }
  }
  else
  {
    v5 = 1;
  }
  v6 = (_QWORD *)((char *)this + 64);
LABEL_5:
  if ( *((_DWORD *)a2 + 1) == 1 )
  {
    *((_BYTE *)this + 108) = 1;
    CTSimpleArray<CollectionChangeArgs,4294967294,CTPolicyLocalMem<CollectionChangeArgs>,CSimpleArrayStandardCompareHelper<CollectionChangeArgs>,CSimpleArrayStandardMergeHelper<CollectionChangeArgs>>::RemoveAll((__int64)v6);
  }
  v7 = v6[1];
  if ( v7 != v6[3]
    || (int)CTSimpleArray<CollectionChangeArgs,4294967294,CTPolicyLocalMem<CollectionChangeArgs>,CSimpleArrayStandardCompareHelper<CollectionChangeArgs>,CSimpleArrayStandardMergeHelper<CollectionChangeArgs>>::_EnsureCapacity(
              v6,
              v7 + 1) >= 0 )
  {
    v8 = v6[1];
    v9 = v8 + 1;
    v8 *= 32LL;
    v10 = *v6 + v8 == 0;
    v11 = (CollectionChangeArgs *)(*v6 + v8);
    v6[1] = v9;
    if ( !v10 )
      CollectionChangeArgs::CollectionChangeArgs(v11, a2);
  }
LABEL_11:
  if ( v4 )
    ReleaseSRWLockExclusive(v4);
  if ( v5 )
  {
    v13 = this;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v13);
    v12 = this;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v12);
    BeginInvoke__lambda_fbc298754eb7256a143bd2fe6002cc58_(*((_QWORD *)this + 7));
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  }
}
