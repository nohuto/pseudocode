/*
 * XREFs of TxfFsctlListTransLockedFiles
 * Callers:
 *     TxfFsctl
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     NtfsAcquireExclusiveVcb
 *     NtfsAcquireSharedVcb
 *     NtfsBuildNormalizedNameWithTxfIsolation
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     TxfCreateAndAcquireFcb
 *     TxfDereferenceTransaction
 *     TxfReferenceTransaction
 */

__int64 __fastcall TxfFsctlListTransLockedFiles(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        GUID *a4,
        unsigned int a5,
        _IRP *a6,
        unsigned int *a7)
{
  __int64 v10; // r13
  unsigned __int64 v11; // rdi
  unsigned int v12; // ebx
  __int64 v13; // rdx
  _QWORD *Buffer; // rcx
  _QWORD *v15; // rbx
  _LIST_ENTRY **p_Blink; // rsi
  _LIST_ENTRY **v17; // r13
  _QWORD *PoolWithTag; // rax
  ULONG *v19; // rcx
  ULONG *v20; // rbx
  unsigned int v21; // r12d
  __int64 v22; // r12
  int v23; // ecx
  const void **v24; // rbx
  int v25; // ecx
  _QWORD *v26; // rdx
  void *v27; // rcx
  __int64 v28; // rax
  char v30; // [rsp+52h] [rbp-E6h] BYREF
  char v31; // [rsp+53h] [rbp-E5h]
  CLFS_WRITE_ENTRY v32; // [rsp+58h] [rbp-E0h] BYREF
  ULONG *p_ByteLength; // [rsp+68h] [rbp-D0h]
  __int64 v34; // [rsp+70h] [rbp-C8h]
  __int128 v35; // [rsp+78h] [rbp-C0h] BYREF
  __int64 v36; // [rsp+88h] [rbp-B0h]
  _QWORD *v37; // [rsp+90h] [rbp-A8h]
  __int64 v38; // [rsp+98h] [rbp-A0h]
  __int64 v39; // [rsp+A0h] [rbp-98h]
  __int64 v40; // [rsp+A8h] [rbp-90h]
  __int128 *v41; // [rsp+B0h] [rbp-88h]
  _QWORD *v42; // [rsp+B8h] [rbp-80h]
  unsigned int *v43; // [rsp+C0h] [rbp-78h]
  __int64 v44; // [rsp+C8h] [rbp-70h]
  _LIST_ENTRY **v45; // [rsp+D0h] [rbp-68h]
  _LIST_ENTRY **v46; // [rsp+D8h] [rbp-60h]
  GUID v47; // [rsp+E0h] [rbp-58h] BYREF

  v40 = a1;
  v43 = a7;
  v10 = *(_QWORD *)(a2 + 320);
  v44 = v10;
  v32.Buffer = 0LL;
  v37 = 0LL;
  v34 = 0LL;
  v36 = 0LL;
  v47 = 0LL;
  v35 = 0uLL;
  v30 = 0;
  v31 = 0;
  p_ByteLength = &v32.ByteLength;
  *(_QWORD *)&v32.ByteLength = &v32.ByteLength;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x290B4Bu);
  }
  if ( a4 )
  {
    if ( a6 )
    {
      v11 = 40LL;
      if ( a3 >= 0x28 && a5 >= 0x28 )
      {
        v47 = *a4;
        v39 = 0LL;
        v38 = 0LL;
        *(GUID *)&a6->Type = v47;
        *(_QWORD *)&a6->Flags = 0LL;
        a6->AssociatedIrp.MasterIrp = 0LL;
        a6->ThreadListEntry.Flink = 0LL;
        v12 = TxfReferenceTransaction(0LL, v10, &v47, 0LL, 1, 1, 0, 0, (GUID **)&v32);
        if ( v12 )
        {
          goto LABEL_51;
        }
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000001, 0x290B78u);
        }
        v13 = *(_QWORD *)(v10 + 16);
        v36 = v13;
        if ( (*(_DWORD *)(a1 + 12) & 0x100) != 0 )
        {
          NtfsAcquireExclusiveVcb(a1, v13, 1);
        }
        else
        {
          NtfsAcquireSharedVcb(a1, v36, 1);
        }
        v31 = 1;
        ExAcquireResourceExclusiveLite((PERESOURCE)(*((_QWORD *)v32.Buffer + 3) + 80LL), 1u);
        Buffer = v32.Buffer;
        v15 = (_QWORD *)*((_QWORD *)v32.Buffer + 24);
        v38 = 40LL;
        p_Blink = &a6->ThreadListEntry.Blink;
        v46 = &a6->ThreadListEntry.Blink;
        a6->ThreadListEntry.Flink = (_LIST_ENTRY *)40;
        v17 = 0LL;
        v45 = 0LL;
        v42 = v37;
        while ( v15 != Buffer + 24 )
        {
          v42 = v15 - 9;
          PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x20uLL, '0ftN');
          PoolWithTag[2] = *(v15 - 8);
          *((_DWORD *)PoolWithTag + 6) = *((_DWORD *)v15 - 17);
          v19 = p_ByteLength;
          if ( *(CLFS_WRITE_ENTRY **)p_ByteLength != (CLFS_WRITE_ENTRY *)&v32.ByteLength )
          {
            __fastfail(3u);
          }
          *PoolWithTag = &v32.ByteLength;
          PoolWithTag[1] = v19;
          *(_QWORD *)v19 = PoolWithTag;
          p_ByteLength = (ULONG *)PoolWithTag;
          v15 = (_QWORD *)*v15;
          Buffer = v32.Buffer;
        }
        ExReleaseResourceLite((PERESOURCE)(Buffer[3] + 80LL));
        v20 = *(ULONG **)&v32.ByteLength;
        v37 = *(_QWORD **)&v32.ByteLength;
        v21 = a5;
        while ( 1 )
        {
          if ( v20 == &v32.ByteLength )
          {
            if ( v17 )
            {
              *v17 = 0LL;
            }
            else
            {
              a6->ThreadListEntry.Flink = 0LL;
            }
            TxfDereferenceTransaction(&v32, 1);
            *(GUID *)&a6->Type = v47;
            *(_QWORD *)&a6->Flags = v39;
            a6->AssociatedIrp.MasterIrp = (_IRP *)v11;
            if ( v21 >= v11 )
            {
              v12 = 0;
              *v43 = v11;
            }
            else
            {
              *v43 = v21;
              v12 = -2147483643;
            }
            v34 = 0LL;
            goto LABEL_51;
          }
          v22 = TxfCreateAndAcquireFcb(a1, v44, *((_QWORD *)v20 + 2), 0, 0, &v30);
          v34 = v22;
          v23 = v20[6] & 0x200100;
          if ( v23 != 256 )
          {
            if ( v23 == 0x200000 )
            {
              NtfsBuildNormalizedNameWithTxfIsolation(a1, v22, 0LL, 1, 1LL, 0LL, &v35);
              v24 = (const void **)&v35;
              v41 = &v35;
              goto LABEL_26;
            }
            if ( v23 == 2097408 )
            {
              v24 = 0LL;
              v41 = 0LL;
              goto LABEL_26;
            }
          }
          NtfsBuildNormalizedNameWithTxfIsolation(a1, v22, 0LL, 0, 0LL, 0LL, &v35);
          v24 = (const void **)&v35;
          v41 = &v35;
LABEL_26:
          if ( *(_DWORD *)(v22 + 24) )
          {
            NtfsReleaseFcbEx(a1, v22, 0);
          }
          else
          {
            NtfsTeardownStructures(a1, v22, 0LL, 0, 0LL);
          }
          v34 = 0LL;
          v30 = 0;
          ++v39;
          if ( v24 )
          {
            v11 += (*(unsigned __int16 *)v24 + 53LL) & 0xFFFFFFFFFFFFFFF8uLL;
          }
          else
          {
            v11 += 48LL;
          }
          v38 = v11;
          v21 = a5;
          if ( v11 <= a5 )
          {
            if ( v24 )
            {
              memmove(p_Blink + 5, v24[1], *(unsigned __int16 *)v24);
              *((_WORD *)p_Blink + ((unsigned __int64)*(unsigned __int16 *)v24 >> 1) + 20) = 0;
            }
            else
            {
              *((_WORD *)p_Blink + 20) = 0;
            }
            *p_Blink = (_LIST_ENTRY *)v11;
            *((_DWORD *)p_Blink + 2) = 0;
            v25 = 0;
            v26 = v42;
            if ( (*((_DWORD *)v42 + 1) & 0x100) != 0 )
            {
              *((_DWORD *)p_Blink + 2) = 1;
              v25 = 1;
            }
            if ( (*((_DWORD *)v26 + 1) & 0x200000) != 0 )
            {
              *((_DWORD *)p_Blink + 2) = v25 | 2;
            }
            p_Blink[3] = 0LL;
            p_Blink[4] = 0LL;
            p_Blink[2] = (_LIST_ENTRY *)v26[1];
            v17 = p_Blink;
            v45 = p_Blink;
            p_Blink = (_LIST_ENTRY **)((char *)a6 + v11);
            v46 = (_LIST_ENTRY **)((char *)a6 + v11);
          }
          v20 = (ULONG *)*v37;
          v37 = (_QWORD *)*v37;
        }
      }
    }
  }
  v12 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0x290B54u);
  }
LABEL_51:
  if ( v30 )
  {
    if ( *(_DWORD *)(v34 + 24) )
    {
      NtfsReleaseFcbEx(a1, v34, 0);
    }
    else
    {
      NtfsTeardownStructures(a1, v34, 0LL, 0, 0LL);
    }
  }
  if ( v31 )
  {
    NtfsReleaseVcb(a1, v36);
  }
  while ( 1 )
  {
    v27 = *(void **)&v32.ByteLength;
    if ( *(CLFS_WRITE_ENTRY **)&v32.ByteLength == (CLFS_WRITE_ENTRY *)&v32.ByteLength )
    {
      break;
    }
    v28 = **(_QWORD **)&v32.ByteLength;
    if ( *(CLFS_WRITE_ENTRY **)(*(_QWORD *)&v32.ByteLength + 8LL) != (CLFS_WRITE_ENTRY *)&v32.ByteLength
      || *(_QWORD *)(v28 + 8) != *(_QWORD *)&v32.ByteLength )
    {
      __fastfail(3u);
    }
    *(_QWORD *)&v32.ByteLength = **(_QWORD **)&v32.ByteLength;
    *(_QWORD *)(v28 + 8) = &v32.ByteLength;
    ExFreePoolWithTag(v27, 0);
  }
  if ( v32.Buffer )
  {
    TxfDereferenceTransaction(&v32, 1);
  }
  return v12;
}
