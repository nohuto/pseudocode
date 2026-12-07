/*
 * XREFs of FsRtlAddToTunnelCacheEx
 * Callers:
 *     FsRtlAddToTunnelCache
 * Callees:
 *     ExAcquireFastMutex
 *     ExAllocateFromNPagedLookasideList
 *     ExAllocatePool2
 *     ExReleaseFastMutex
 *     FsRtlCompareNodeAndKey
 *     FsRtlEmptyFreePoolList
 *     FsRtlFreeTunnelNode
 *     FsRtlPruneTunnelCache
 *     memmove
 */

void FsRtlAddToTunnelCacheEx(
        TUNNEL *Cache,
        ULONGLONG DirectoryKey,
        UNICODE_STRING *ShortName,
        UNICODE_STRING *LongName,
        ULONG Flags,
        ULONG DataLength,
        void *Data)
{
  __int64 v7; // rbp
  char v8; // al
  ULONG v9; // r14d
  UNICODE_STRING *v10; // r15
  UNICODE_STRING *v11; // r13
  TUNNEL *v12; // rsi
  ULONG v13; // edi
  int v14; // ecx
  unsigned int v15; // edi
  RTL_SPLAY_LINKS *Pool2; // rbx
  PRTL_SPLAY_LINKS *p_Cache; // r12
  __int64 v18; // r14
  PRTL_SPLAY_LINKS *v19; // rdi
  LONG v20; // eax
  __int64 v21; // rax
  struct _LIST_ENTRY *v22; // rdx
  struct _LIST_ENTRY *Blink; // rcx
  unsigned __int16 Length; // ax
  unsigned __int16 v25; // ax
  _RTL_SPLAY_LINKS *v26; // rcx
  _RTL_SPLAY_LINKS *RightChild; // rcx
  _RTL_SPLAY_LINKS *LeftChild; // rcx
  _QWORD *p_Parent; // rcx
  __int64 v30; // r8
  _QWORD *v31; // rdx
  _RTL_SPLAY_LINKS *Parent; // rcx
  char v33; // [rsp+20h] [rbp-68h]
  char v34; // [rsp+28h] [rbp-60h]
  __int64 v35[11]; // [rsp+30h] [rbp-58h] BYREF
  ULONG Flagsa; // [rsp+B0h] [rbp+28h]

  v7 = 0LL;
  v8 = Flags;
  v33 = 0;
  v9 = Flags & 2;
  v10 = LongName;
  v11 = ShortName;
  Flagsa = v9;
  v12 = Cache;
  v34 = v8 & 1;
  if ( !*(_DWORD *)((char *)&NlsMbCodePageTag + 2) )
  {
    return;
  }
  v13 = DataLength + ShortName->Length;
  v14 = LongName->Length + 112;
  v35[1] = (__int64)v35;
  v15 = v14 + v13;
  v35[0] = (__int64)v35;
  if ( v15 > 0xB0 || (Pool2 = (RTL_SPLAY_LINKS *)ExAllocateFromNPagedLookasideList(&TunnelLookasideList)) == 0LL )
  {
    Pool2 = (RTL_SPLAY_LINKS *)ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, v15, 'PnuT');
    if ( !Pool2 )
    {
      return;
    }
    v33 = 1;
  }
  if ( !v9 )
  {
    v11 = v10;
  }
  ExAcquireFastMutex(&v12->Mutex);
  p_Cache = &v12->Cache;
  v18 = (__int64)v12->Cache;
  v19 = &v12->Cache;
  if ( v18 )
  {
    do
    {
      v7 = v18;
      v20 = FsRtlCompareNodeAndKey(v18, DirectoryKey, v11, v34);
      if ( v20 > 0 )
      {
        v21 = 8LL;
      }
      else
      {
        if ( v20 >= 0 )
        {
          break;
        }
        v21 = 16LL;
      }
      v19 = (PRTL_SPLAY_LINKS *)(v18 + v21);
      v18 = *(_QWORD *)(v18 + v21);
    }
    while ( v18 );
    v12 = Cache;
    v10 = LongName;
    p_Cache = &Cache->Cache;
  }
  Pool2->Parent = Pool2;
  Pool2->LeftChild = 0LL;
  Pool2->RightChild = 0LL;
  if ( v7 )
  {
    if ( *v19 )
    {
      Pool2->RightChild = (*v19)->RightChild;
      Pool2->LeftChild = (*v19)->LeftChild;
      RightChild = (*v19)->RightChild;
      if ( RightChild )
      {
        RightChild->Parent = Pool2;
      }
      LeftChild = (*v19)->LeftChild;
      if ( LeftChild )
      {
        LeftChild->Parent = Pool2;
      }
      p_Parent = &(*v19)->Parent->Parent;
      if ( p_Parent == (_QWORD *)*v19 )
      {
        *p_Cache = Pool2;
      }
      else
      {
        Pool2->Parent = (_RTL_SPLAY_LINKS *)p_Parent;
        Parent = (*v19)->Parent;
        if ( Parent->LeftChild == *v19 )
        {
          Parent->LeftChild = Pool2;
        }
        else
        {
          Parent->RightChild = Pool2;
        }
      }
      v30 = *(_QWORD *)(v7 + 24);
      if ( *(_QWORD *)(v30 + 8) != v7 + 24 || (v31 = *(_QWORD **)(v7 + 32), *v31 != v7 + 24) )
      {
LABEL_39:
        __fastfail(3u);
      }
      *v31 = v30;
      *(_QWORD *)(v30 + 8) = v31;
      FsRtlFreeTunnelNode((char *)v7, v35);
      --v12->NumEntries;
    }
    else
    {
      Pool2->Parent = (_RTL_SPLAY_LINKS *)v7;
      *v19 = Pool2;
    }
  }
  else
  {
    *p_Cache = Pool2;
  }
  v22 = (struct _LIST_ENTRY *)&Pool2[1];
  Pool2[1].RightChild = *(_RTL_SPLAY_LINKS **)&SharedUserData.SystemTime.LowPart;
  Blink = v12->TimerQueue.Blink;
  if ( Blink->Flink != &v12->TimerQueue )
  {
    goto LABEL_39;
  }
  v22->Flink = &v12->TimerQueue;
  Pool2[1].LeftChild = (_RTL_SPLAY_LINKS *)Blink;
  Blink->Flink = v22;
  v12->TimerQueue.Blink = v22;
  ++v12->NumEntries;
  Pool2[2].Parent = (_RTL_SPLAY_LINKS *)DirectoryKey;
  LODWORD(Pool2[2].LeftChild) = Flagsa != 0 ? 2 : 0;
  Pool2[3].RightChild = (RTL_SPLAY_LINKS *)((char *)Pool2 + 112);
  Pool2[3].Parent = (RTL_SPLAY_LINKS *)((char *)Pool2 + ShortName->Length + 112);
  Length = ShortName->Length;
  WORD1(Pool2[3].LeftChild) = ShortName->Length;
  LOWORD(Pool2[3].LeftChild) = Length;
  v25 = v10->Length;
  WORD1(Pool2[2].RightChild) = v10->Length;
  LOWORD(Pool2[2].RightChild) = v25;
  if ( ShortName->Length )
  {
    memmove(&Pool2[4].RightChild, ShortName->Buffer, ShortName->Length);
  }
  if ( v10->Length )
  {
    memmove(Pool2[3].Parent, v10->Buffer, v10->Length);
  }
  v26 = (RTL_SPLAY_LINKS *)((char *)Pool2 + ShortName->Length + v10->Length + 112);
  Pool2[4].Parent = v26;
  LODWORD(Pool2[4].LeftChild) = DataLength;
  memmove(v26, Data, DataLength);
  if ( v33 )
  {
    LODWORD(Pool2[2].LeftChild) |= 1u;
  }
  FsRtlPruneTunnelCache((__int64)v12, v35);
  ExReleaseFastMutex(&v12->Mutex);
  FsRtlEmptyFreePoolList((_QWORD **)v35);
}
