/*
 * XREFs of IopLiveDumpAllocateFromIOSpace
 * Callers:
 *     IopLiveDumpAllocateDumpBuffers
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IopLiveDumpAllocateIoSpaceRanges
 *     IopLiveDumpDiscardVirtualAddressRange
 *     IopLiveDumpFreeIoSpaceRanges
 *     IopLiveDumpQueryIOSpaceRanges
 *     IopLiveDumpUnpackMemoryRun
 *     MmMapLockedPagesSpecifyCache
 *     MmUnmapLockedPages
 */

void __fastcall IopLiveDumpAllocateFromIOSpace(__int64 a1, __int64 a2, __int64 a3, __int64 *a4)
{
  struct _MDL *v6; // rbx
  unsigned int v7; // edi
  unsigned __int64 v8; // r13
  _QWORD *v9; // r14
  unsigned __int64 v10; // rsi
  __int64 v11; // rdx
  unsigned __int64 v12; // r8
  int v13; // eax
  __int64 v14; // rax
  unsigned int v15; // r10d
  unsigned int v16; // r15d
  unsigned int v17; // eax
  unsigned __int64 v18; // r12
  struct _MDL *Pool2; // rax
  struct _MDL *v20; // r10
  __int64 v21; // rdx
  unsigned __int64 v22; // rsi
  __int64 v23; // rax
  bool v24; // zf
  char *v25; // rax
  unsigned int v26; // r11d
  unsigned __int64 v27; // r10
  __int64 v28; // rax
  unsigned __int64 LowPart; // r8
  __int64 v30; // r9
  __int64 v31; // rcx
  unsigned __int64 v32; // rcx
  struct _MDL *Next; // rsi
  unsigned __int64 i; // [rsp+30h] [rbp-50h] BYREF
  unsigned int v35; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int64 v36; // [rsp+40h] [rbp-40h] BYREF
  char *v37; // [rsp+48h] [rbp-38h] BYREF
  _QWORD *v38; // [rsp+50h] [rbp-30h] BYREF
  __int64 v39; // [rsp+58h] [rbp-28h]
  unsigned __int64 v40; // [rsp+60h] [rbp-20h] BYREF
  struct _MDL *v41; // [rsp+68h] [rbp-18h]
  unsigned __int64 v42; // [rsp+70h] [rbp-10h]
  __int64 v43; // [rsp+78h] [rbp-8h]

  v41 = 0LL;
  v6 = 0LL;
  v36 = 0LL;
  v7 = 0;
  v38 = 0LL;
  v8 = 0LL;
  LODWORD(i) = 0;
  v35 = 0;
  v37 = 0LL;
  v40 = 0LL;
  v39 = 0LL;
  v9 = (_QWORD *)(a1 + 680);
  if ( a1 != -680 )
  {
    v43 = *a4;
    v10 = (-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFD8uLL) + 160;
    v42 = v10;
    if ( (int)IopLiveDumpQueryIOSpaceRanges(a2, 0LL, &v36) >= 0 )
    {
      v12 = v36;
      if ( !v36 )
      {
        goto LABEL_32;
      }
      if ( (a3 * (unsigned __int64)BufferChunkSizeInPages + 0x3FFFF) >> 18 < v36 )
      {
        v12 = (a3 * (unsigned __int64)BufferChunkSizeInPages + 0x3FFFF) >> 18;
      }
      v13 = IopLiveDumpAllocateIoSpaceRanges(a2, v11, v12, &v38, &i, &v37);
      v7 = i;
      if ( v13 >= 0 )
      {
        v8 = (unsigned __int64)v37;
        if ( v37 )
        {
          v14 = 0LL;
          LODWORD(v36) = 0;
          if ( (_DWORD)i )
          {
            while ( 2 )
            {
              if ( (int)IopLiveDumpUnpackMemoryRun(v38[v14], &v40, &v35) >= 0 )
              {
                v16 = v35;
                while ( v16 )
                {
                  v17 = v16;
                  if ( v16 > v15 )
                  {
                    v17 = v15;
                  }
                  v16 -= v17;
                  v18 = v17;
                  v35 = v16;
                  LODWORD(i) = 8 * v17 + 48;
                  Pool2 = (struct _MDL *)ExAllocatePool2(POOL_FLAG_NON_PAGED, (unsigned int)i, 'pmdL');
                  v20 = Pool2;
                  if ( !Pool2 )
                  {
                    goto LABEL_33;
                  }
                  Pool2->Next = 0LL;
                  v21 = 0LL;
                  Pool2->Size = i;
                  Pool2->MdlFlags = 2050;
                  Pool2->ByteCount = (_DWORD)v18 << 12;
                  if ( v18 )
                  {
                    v22 = v40;
                    v23 = 0LL;
                    do
                    {
                      *((_QWORD *)&v20[1].Next + v21) = v23 + v22;
                      v21 = (unsigned int)(v21 + 1);
                      v23 = (unsigned int)v21;
                    }
                    while ( (unsigned int)v21 < v18 );
                    v10 = v42;
                  }
                  if ( !v6 )
                  {
                    v6 = v20;
                  }
                  if ( v41 )
                  {
                    v41->Next = v20;
                  }
                  v24 = (v20->MdlFlags & 5) == 0;
                  v41 = v20;
                  v25 = (char *)(v24
                               ? MmMapLockedPagesSpecifyCache(v20, 0, MmCached, 0LL, 0, 0x40000020u)
                               : v20->MappedSystemVa);
                  v37 = v25;
                  if ( !v25 )
                  {
                    goto LABEL_33;
                  }
                  v26 = BufferChunkSizeInPages;
                  v27 = 0LL;
                  for ( i = 0LL; v27 < v18 / BufferChunkSizeInPages; i = v27 )
                  {
                    v28 = v9[9];
                    LowPart = BufferChunkSizeInBytes.LowPart;
                    ++v39;
                    v30 = *a4;
                    *(_QWORD *)(v28 + 8 * v30) = &v37[v27 * BufferChunkSizeInBytes.LowPart];
                    ++v9[8];
                    *v9 += v26;
                    *(_QWORD *)(v9[10] + 8 * v27) = 0LL;
                    IopLiveDumpDiscardVirtualAddressRange(a1, *(char **)(v9[9] + 8 * v30), LowPart);
                    v31 = v39;
                    ++*a4;
                    if ( v31 == a3 )
                    {
                      goto LABEL_32;
                    }
                    v26 = BufferChunkSizeInPages;
                    v27 = i + 1;
                  }
                  v15 = 786432;
                }
                v14 = (unsigned int)(v36 + 1);
                LODWORD(v36) = v14;
                if ( (unsigned int)v14 < v7 )
                {
                  continue;
                }
                goto LABEL_32;
              }
              break;
            }
LABEL_33:
            if ( v6 )
            {
              do
              {
                Next = v6->Next;
                if ( (v6->MdlFlags & 1) != 0 )
                {
                  MmUnmapLockedPages(v6->MappedSystemVa, v6);
                }
                ExFreePoolWithTag(v6, 'pmdL');
                v6 = Next;
              }
              while ( Next );
            }
            goto LABEL_37;
          }
        }
LABEL_32:
        v32 = BufferChunkSizeInPages;
        *(_QWORD *)((char *)v9 + v10) = v43;
        *(_QWORD *)((char *)v9 + v10 + 16) = v6;
        *(_QWORD *)((char *)v9 + v10 + 8) = v8 / v32;
        *(_QWORD *)((char *)v9 + v10 + 24) = v38;
        *(_DWORD *)((char *)v9 + v10 + 32) = v7;
        return;
      }
    }
LABEL_37:
    IopLiveDumpFreeIoSpaceRanges((PVOID *)&v38, v7);
  }
}
