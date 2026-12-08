/*
 * XREFs of ?_AppendChange@CObservableItemCollectionSink@@AEAAXAEBUCollectionChangeArgs@@@Z
 * Callers:
 *     ?AppendResetChange@CObservableItemCollectionSink@@QEAAXH@Z
 *     ?OnItemMoved@CObservableItemCollectionSink@@UEAAJPEAUIItem@@0@Z
 *     ?OnItemsAdded@CObservableItemCollectionSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 *     ?OnItemsDeleted@CObservableItemCollectionSink@@UEAAJIIIW4CHANGE_INDEX_TYPE@@@Z
 * Callees:
 *     ??0CollectionChangeArgs@@QEAA@AEBU0@@Z
 *     ?_EnsureCapacity@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QEAAJ_K0@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     ?RemoveAll@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QEAAXXZ
 *     BeginInvoke__lambda_fbc298754eb7256a143bd2fe6002cc58___
 */

// Hidden C++ exception states: #wind=3
void __fastcall CObservableItemCollectionSink::_AppendChange(
        CObservableItemCollectionSink *this,
        const struct CollectionChangeArgs *a2)
{
  struct IShellItemVtbl *v4; // rbp
  char v5; // si
  _QWORD *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // rax
  bool v10; // zf
  CollectionChangeArgs *v11; // rcx
  struct IShellItem v12; // [rsp+40h] [rbp+8h] BYREF
  struct IShellItem v13; // [rsp+50h] [rbp+18h] BYREF

  v4 = (struct IShellItemVtbl *)((char *)this + 96);
  AcquireSRWLockExclusive((PSRWLOCK)this + 12);
  v12.lpVtbl = v4;
  if ( *((_DWORD *)this + 26) == -2147483638 || *((_QWORD *)this + 9) )
  {
    v5 = 0;
    if ( *((_QWORD *)this + 9) == 1LL )
    {
      v6 = (_QWORD *)((char *)this + 64);
      if ( *(_DWORD *)(*((_QWORD *)this + 8) + 4LL) == 1 )
      {
        goto LABEL_11;
      }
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
              (__int64)v6,
              v7 + 1) >= 0 )
  {
    v8 = v6[1];
    v9 = v8 + 1;
    v8 *= 32LL;
    v10 = *v6 + v8 == 0;
    v11 = (CollectionChangeArgs *)(*v6 + v8);
    v6[1] = v9;
    if ( !v10 )
    {
      CollectionChangeArgs::CollectionChangeArgs(v11, a2);
    }
  }
LABEL_11:
  if ( v4 )
  {
    ReleaseSRWLockExclusive((PSRWLOCK)v4);
  }
  if ( v5 )
  {
    v13.lpVtbl = (struct IShellItemVtbl *)this;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v13);
    v12.lpVtbl = (struct IShellItemVtbl *)this;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v12);
    BeginInvoke__lambda_fbc298754eb7256a143bd2fe6002cc58_(*((_QWORD *)this + 7), &v12);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v12);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v13);
  }
}
