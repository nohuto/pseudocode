/*
 * XREFs of ?ProcessChanges@CObservableItemCollectionSink@@QEAAXXZ @ 0x1804DCDEC
 * Callers:
 *     CDispatchNotification__lambda_fbc298754eb7256a143bd2fe6002cc58___::Dispatch @ 0x1804D9C70 (CDispatchNotification__lambda_fbc298754eb7256a143bd2fe6002cc58___--Dispatch.c)
 * Callees:
 *     ??4?$ComPtr@UIItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180024060 (--4-$ComPtr@UIItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800473BC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     memmove_0 @ 0x1801690C4 (memmove_0.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 *     ??_GCollectionChangeArgs@@QEAAPEAXI@Z @ 0x1804D8A9C (--_GCollectionChangeArgs@@QEAAPEAXI@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V?$CTPolicyLocalMem@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardCompareHelper@UCollectionChangeArgs@@@@V?$CSimpleArrayStandardMergeHelper@UCollectionChangeArgs@@@@@@QEAAXXZ @ 0x1804DDF3C (-RemoveAll@-$CTSimpleArray@UCollectionChangeArgs@@$0PPPPPPPO@V-$CTPolicyLocalMem@UCollectionChan.c)
 */

// Hidden C++ exception states: #wind=4
void __fastcall CObservableItemCollectionSink::ProcessChanges(CObservableItemCollectionSink *this)
{
  __int64 v2; // rbx
  RTL_SRWLOCK *v3; // rbx
  unsigned int v4; // r14d
  int v5; // edi
  unsigned int v6; // r15d
  unsigned int v7; // r12d
  __int64 *v8; // rdi
  int v9; // edi
  int v10; // edi
  int v11; // edi
  int v12; // eax
  __int64 v13; // [rsp+30h] [rbp-20h]
  unsigned int v14; // [rsp+38h] [rbp-18h]
  unsigned int v15; // [rsp+3Ch] [rbp-14h]
  __int128 v16; // [rsp+40h] [rbp-10h] BYREF

  v2 = *((_QWORD *)this + 6);
  if ( !v2 )
  {
    v3 = (RTL_SRWLOCK *)((char *)this + 96);
    AcquireSRWLockExclusive((PSRWLOCK)this + 12);
    CTSimpleArray<CollectionChangeArgs,4294967294,CTPolicyLocalMem<CollectionChangeArgs>,CSimpleArrayStandardCompareHelper<CollectionChangeArgs>,CSimpleArrayStandardMergeHelper<CollectionChangeArgs>>::RemoveAll((char *)this + 64);
    if ( v3 )
      ReleaseSRWLockExclusive(v3);
    return;
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  if ( *((int *)this + 26) < 0 )
    goto LABEL_27;
  while ( 1 )
  {
    v4 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v16 = 0LL;
    AcquireSRWLockExclusive((PSRWLOCK)this + 12);
    if ( *((_QWORD *)this + 9) )
    {
      v8 = (__int64 *)*((_QWORD *)this + 8);
      v13 = *v8;
      v14 = *((_DWORD *)v8 + 2);
      v15 = *((_DWORD *)v8 + 3);
      Microsoft::WRL::ComPtr<IItem>::operator=((__int64 *)&v16, v8 + 2);
      Microsoft::WRL::ComPtr<IItem>::operator=((__int64 *)&v16 + 1, v8 + 3);
      if ( *((_QWORD *)this + 9) )
      {
        CollectionChangeArgs::`scalar deleting destructor'(*((CollectionChangeArgs **)this + 8));
        if ( *((_QWORD *)this + 9) != 1LL )
          memmove_0(
            *((void **)this + 8),
            (const void *)(*((_QWORD *)this + 8) + 32LL),
            32 * (*((_QWORD *)this + 9) - 1LL));
        --*((_QWORD *)this + 9);
      }
      v5 = HIDWORD(v13);
      v7 = v15;
      v6 = v14;
      v4 = v13;
      if ( HIDWORD(v13) == 1 )
        *((_BYTE *)this + 108) = 0;
    }
    if ( this != (CObservableItemCollectionSink *)-96LL )
      ReleaseSRWLockExclusive((PSRWLOCK)this + 12);
    if ( !v5 )
      break;
    v9 = v5 - 1;
    if ( !v9 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v2 + 24LL))(v2, v4, 0LL);
      goto LABEL_24;
    }
    v10 = v9 - 1;
    if ( !v10 )
    {
      (*(void (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v2 + 48LL))(v2, v4, v6, v7, 0);
      goto LABEL_24;
    }
    v11 = v10 - 1;
    if ( !v11 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD, _DWORD))(*(_QWORD *)v2 + 56LL))(
              v2,
              v4,
              v6,
              v7,
              0);
      goto LABEL_21;
    }
    if ( v11 == 1 )
    {
      v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v2 + 64LL))(v2, v16, *((_QWORD *)&v16 + 1));
LABEL_21:
      *((_DWORD *)this + 26) = v12;
    }
LABEL_24:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16 + 1);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
    if ( *((int *)this + 26) < 0 )
      goto LABEL_27;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16 + 1);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v16);
LABEL_27:
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
}
