/*
 * XREFs of SegLibPvtDeferredCopyMdlChainData
 * Callers:
 *     SegLibCreateMultiNbNblClone
 *     SegLibCreateMultiNbNblUsoClone
 * Callees:
 *     _guard_dispatch_icall_nop
 *     BLFlushBatchOpContextEx
 *     memmove
 *     SegLibPvtReduceMdlChain
 */

__int64 __fastcall SegLibPvtDeferredCopyMdlChainData(__int64 a1, _MDL *a2, unsigned int a3, ULONG a4, char *a5)
{
  unsigned int v5; // ebx
  ULONG v6; // r12d
  PMDL v8; // rsi
  char *MappedSystemVa; // rbp
  ULONG ByteCount; // ecx
  char *v11; // r13
  char *v12; // rbp
  ULONG v13; // r15d
  __int64 v14; // rcx
  __int64 v15; // r8
  __int64 v16; // rax
  __int64 v17; // rdx
  __int64 v18; // rcx
  unsigned int v19; // eax
  __int64 v20; // r14
  _DWORD *v21; // r8
  unsigned int v22; // r14d
  _DWORD *v23; // rax
  int v24; // ecx
  __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // rax
  __int64 v28; // rdx
  __int64 v29; // r9
  volatile signed __int32 *v30; // rcx
  __int64 v31; // rdx
  __int64 v32; // rcx
  __int64 v33; // r9
  __int64 v34; // rax
  __int64 v35; // rdx
  __int64 v36; // r9
  __int64 v37; // rcx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rdx
  PMDL MemoryDescriptorList; // [rsp+78h] [rbp+10h] BYREF
  unsigned int v43; // [rsp+80h] [rbp+18h] BYREF

  v43 = a3;
  MemoryDescriptorList = a2;
  v5 = 0;
  v6 = a4;
  if ( a4 )
  {
    SegLibPvtReduceMdlChain((__int64 **)&MemoryDescriptorList, &v43);
    v8 = MemoryDescriptorList;
    if ( (MemoryDescriptorList->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = (char *)MemoryDescriptorList->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(MemoryDescriptorList, 0, MmCached, 0LL, 0, 0x40000000u);
    }
    if ( MappedSystemVa )
    {
      ByteCount = v8->ByteCount - v43;
      v11 = a5;
      v12 = &MappedSystemVa[v43];
      do
      {
        v13 = v6;
        if ( ByteCount <= v6 )
        {
          v13 = ByteCount;
        }
        if ( !a1 )
        {
          goto LABEL_43;
        }
        v14 = *(_QWORD *)(a1 + 80);
        if ( *(_BYTE *)(v14 + 1) == 1 && !*(_BYTE *)(a1 + 4) )
        {
          v15 = *(unsigned int *)(a1 + 12);
          v16 = 0LL;
          *(_BYTE *)(a1 + 4) = 1;
          if ( (_DWORD)v15 != -1 )
          {
            v17 = *(_QWORD *)(v14 + 24);
            if ( v17 )
            {
              v16 = v17 + 20 * v15;
            }
          }
          _InterlockedAdd16((volatile signed __int16 *)(v16 + 16), 1u);
        }
        v18 = *(_QWORD *)(a1 + 80);
        v19 = *(_DWORD *)(v18 + 4);
        if ( v19 )
        {
          v21 = *(_DWORD **)(a1 + 32);
          v22 = v21[2];
          if ( v22 >= v21[3] )
          {
            v22 = 0;
            if ( *(_DWORD *)(a1 + 16) < v19
              && (v23 = ExAllocateFromNPagedLookasideList((PNPAGED_LOOKASIDE_LIST)(v18 + 64)), (v21 = v23) != 0LL) )
            {
              *(_QWORD *)v23 = 0LL;
              v23[2] = 0;
              v24 = *(_DWORD *)(*(_QWORD *)(a1 + 80) + 8LL);
              *((_QWORD *)v23 + 2) = v23 + 6;
              v23[3] = v24;
              **(_QWORD **)(a1 + 32) = v23;
              v25 = *(_QWORD *)(a1 + 80);
              ++*(_DWORD *)(a1 + 16);
              *(_QWORD *)(a1 + 32) = v23;
              if ( *(_BYTE *)(v25 + 1) == 1 )
              {
                v26 = *(unsigned int *)(a1 + 12);
                v27 = 0LL;
                if ( (_DWORD)v26 != -1 )
                {
                  v28 = *(_QWORD *)(v25 + 24);
                  if ( v28 )
                  {
                    v27 = v28 + 20 * v26;
                  }
                }
                _InterlockedAdd16((volatile signed __int16 *)(v27 + 12), 1u);
                v29 = *(unsigned int *)(a1 + 12);
                v30 = 0LL;
                if ( (_DWORD)v29 != -1 )
                {
                  v31 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
                  if ( v31 )
                  {
                    v30 = (volatile signed __int32 *)(v31 + 20 * v29);
                  }
                }
                _InterlockedAdd(v30, 1u);
              }
            }
            else
            {
              BLFlushBatchOpContextEx(a1, 1, 0LL);
              v21 = (_DWORD *)(a1 + 56);
            }
          }
          ++*(_DWORD *)(a1 + 20);
          ++v21[2];
          v32 = *(_QWORD *)(a1 + 80);
          if ( *(_BYTE *)(v32 + 1) == 1 )
          {
            v33 = *(unsigned int *)(a1 + 12);
            v34 = 0LL;
            if ( (_DWORD)v33 != -1 )
            {
              v35 = *(_QWORD *)(v32 + 24);
              if ( v35 )
              {
                v34 = v35 + 20 * v33;
              }
            }
            _InterlockedAdd16((volatile signed __int16 *)(v34 + 14), 1u);
            v36 = *(unsigned int *)(a1 + 12);
            v37 = 0LL;
            if ( (_DWORD)v36 != -1 )
            {
              v38 = *(_QWORD *)(*(_QWORD *)(a1 + 80) + 24LL);
              if ( v38 )
              {
                v37 = v38 + 20 * v36;
              }
            }
            _InterlockedAdd((volatile signed __int32 *)(v37 + 4), 1u);
          }
          v39 = *((_QWORD *)v21 + 2);
          v40 = 3LL * v22;
          *(_QWORD *)(v39 + 8 * v40) = v11;
          *(_QWORD *)(v39 + 8 * v40 + 8) = v12;
          *(_DWORD *)(v39 + 8 * v40 + 16) = (16 * v13) | 1;
          v20 = v13;
          goto LABEL_44;
        }
        if ( *(_DWORD *)(a1 + 20) )
        {
          BLFlushBatchOpContextEx(a1, 1, 0LL);
        }
        if ( (*(_BYTE *)(a1 + 8) & 5) == 5 || (*(_BYTE *)(a1 + 8) & 6) == 6 )
        {
          v20 = v13;
          (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 32LL))();
          memmove(v11, v12, v13);
          (*(void (**)(void))(*(_QWORD *)(a1 + 80) + 40LL))();
        }
        else
        {
LABEL_43:
          v20 = v13;
          memmove(v11, v12, v13);
        }
LABEL_44:
        v11 += v20;
        v6 -= v13;
        if ( !v6 )
        {
          return v5;
        }
        v8 = v8->Next;
        if ( (v8->MdlFlags & 5) != 0 )
        {
          v12 = (char *)v8->MappedSystemVa;
        }
        else
        {
          v12 = (char *)MmMapLockedPagesSpecifyCache(v8, 0, MmCached, 0LL, 0, 0x40000000u);
        }
        ByteCount = v8->ByteCount;
      }
      while ( v12 );
    }
    v5 = -1073741670;
    BLFlushBatchOpContextEx(a1, 0, 1LL);
  }
  return v5;
}
