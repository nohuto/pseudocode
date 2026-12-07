/*
 * XREFs of sub_140705FB0
 * Callers:
 *     WbGetHeapExecutedBlock
 * Callees:
 *     ExFreePoolWithTag
 *     ExSystemExceptionFilter
 *     IoAllocateMdl
 *     IoFreeMdl
 *     memmove
 *     memset
 *     MmProbeAndLockPagesPrivate
 *     MmUnlockPages
 *     sub_140705B98
 *     sub_140706914
 *     sub_140707A64
 *     sub_140707CE4
 *     WbAlloc
 *     WbAllocateUserMemory
 *     ZwFlushInstructionCache
 */

__int64 __fastcall sub_140705FB0(__int64 a1, __int64 a2, void **a3)
{
  int v4; // ebx
  _DWORD *v5; // rbx
  char v6; // r14
  int v7; // eax
  unsigned int v8; // r15d
  __int64 v9; // rax
  unsigned __int64 v10; // rcx
  int v11; // eax
  unsigned __int64 v12; // rcx
  __int64 v13; // rax
  int v14; // eax
  void *v15; // r15
  _QWORD *v16; // rbx
  _QWORD *v17; // r10
  _QWORD *v18; // rdx
  PVOID *v19; // r9
  __int64 v20; // rax
  _QWORD *v21; // rbx
  __int64 v22; // rcx
  _KPROCESS *Process; // r8
  __int16 v24; // ax
  int v26; // [rsp+38h] [rbp-B0h]
  int v27; // [rsp+38h] [rbp-B0h]
  void *v28; // [rsp+58h] [rbp-90h] BYREF
  void *Src; // [rsp+60h] [rbp-88h] BYREF
  int v30; // [rsp+68h] [rbp-80h]
  PMDL MemoryDescriptorList; // [rsp+70h] [rbp-78h]
  int v32; // [rsp+78h] [rbp-70h]
  int v33; // [rsp+7Ch] [rbp-6Ch]
  PMDL Mdl; // [rsp+80h] [rbp-68h]
  PMDL v35; // [rsp+88h] [rbp-60h]
  __int64 v36; // [rsp+90h] [rbp-58h] BYREF
  void *v37; // [rsp+98h] [rbp-50h] BYREF
  __int64 v38; // [rsp+A0h] [rbp-48h]
  char v41; // [rsp+108h] [rbp+20h] BYREF

  v28 = 0LL;
  v37 = 0LL;
  v36 = 0LL;
  v41 = 0;
  Src = 0LL;
  MemoryDescriptorList = 0LL;
  Mdl = 0LL;
  v35 = 0LL;
  v30 = 0;
  v32 = 0;
  v33 = 0;
  v38 = (unsigned int)dword_140C70B30;
  v4 = WbAlloc(0x58uLL, &v28);
  if ( v4 >= 0 )
  {
    v5 = v28;
    memset(v28, 0, 0x58uLL);
    v5[4] &= ~1u;
    v6 = 1;
    *((_QWORD *)v5 + 10) = 1LL;
    v7 = *(_DWORD *)(a2 + 8);
    if ( v7 == 1 )
    {
      v8 = 248;
      v4 = sub_140705B98((UCHAR *)(a2 + 16), 0xF8u);
      if ( v4 < 0 )
      {
        goto LABEL_59;
      }
      MemoryDescriptorList = IoAllocateMdl(*(PVOID *)(a2 + 328), 0xF8u, 0, 0, 0LL);
      if ( !MemoryDescriptorList )
      {
        v4 = -1073741801;
        goto LABEL_59;
      }
    }
    else
    {
      if ( v7 )
      {
        v4 = -1073741811;
        goto LABEL_59;
      }
      v8 = 240;
      v4 = sub_140705B98((UCHAR *)(a2 + 16), 0xF0u);
      if ( v4 < 0 )
      {
        goto LABEL_59;
      }
      MemoryDescriptorList = IoAllocateMdl(*(PVOID *)(a2 + 328), 0xF0u, 0, 0, 0LL);
      if ( !MemoryDescriptorList )
      {
        v4 = -1073741801;
        goto LABEL_59;
      }
    }
    MmProbeAndLockPagesPrivate((__int64)MemoryDescriptorList);
    v30 = 1;
    v4 = sub_140707A64(*(PVOID *)(a2 + 328), v8, 1);
    if ( v4 >= 0 )
    {
      v4 = WbAllocateUserMemory(a1, *(_DWORD *)(a2 + 320), (__int64 *)&v37, &v36);
      if ( v4 >= 0 )
      {
        v4 = WbAlloc(*(unsigned int *)(a2 + 320), &Src);
        if ( v4 >= 0 )
        {
          v9 = *(unsigned int *)(a2 + 284);
          if ( (_DWORD)v9 )
          {
            v10 = *(_QWORD *)(a2 + 272);
            if ( v10 + v9 > 0x7FFFFFFF0000LL || v10 + v9 < v10 )
            {
              MEMORY[0x7FFFFFFF0000] = 0;
            }
          }
          memmove((char *)Src + *(unsigned int *)(a2 + 288), *(const void **)(a2 + 272), *(unsigned int *)(a2 + 284));
          v11 = *(_DWORD *)(a2 + 8);
          if ( v11 == 1 )
          {
            if ( *(_DWORD *)(a2 + 284) < 4u )
            {
              v4 = -1073741811;
              goto LABEL_59;
            }
            *(_DWORD *)((char *)Src + *(unsigned int *)(a2 + 288)) = *(_DWORD *)(a2 + 292);
          }
          else if ( v11 )
          {
            v4 = -1073741811;
            goto LABEL_59;
          }
          Mdl = IoAllocateMdl(*(PVOID *)(a2 + 272), *(_DWORD *)(a2 + 284), 0, 0, 0LL);
          if ( !Mdl )
          {
            v4 = -1073741801;
            goto LABEL_59;
          }
          MmProbeAndLockPagesPrivate((__int64)Mdl);
          v32 = 1;
          v4 = sub_140707CE4(
                 0,
                 (char *)Src + *(unsigned int *)(a2 + 288),
                 (char *)Src + *(unsigned int *)(a2 + 288),
                 *(_DWORD *)(a2 + 284),
                 (__int64 *)(a2 + 88),
                 *(_DWORD *)(a2 + 280),
                 (__int128 *)(a2 + 96),
                 v26,
                 &v41);
          if ( v4 >= 0 )
          {
            v4 = sub_140707A64(*(PVOID *)(a2 + 272), *(_DWORD *)(a2 + 284), 1);
            if ( v4 >= 0 )
            {
              v12 = *(_QWORD *)(a2 + 296);
              if ( !v12 )
              {
                goto LABEL_43;
              }
              v13 = *(unsigned int *)(a2 + 308);
              if ( (_DWORD)v13 && (v12 + v13 > 0x7FFFFFFF0000LL || v12 + v13 < v12) )
              {
                MEMORY[0x7FFFFFFF0000] = 0;
              }
              memmove(
                (char *)Src + *(unsigned int *)(a2 + 312),
                *(const void **)(a2 + 296),
                *(unsigned int *)(a2 + 308));
              v14 = *(_DWORD *)(a2 + 8);
              if ( v14 == 1 )
              {
                if ( *(_DWORD *)(a2 + 308) < 4u )
                {
                  v4 = -1073741811;
                  goto LABEL_59;
                }
                *(_DWORD *)((char *)Src + *(unsigned int *)(a2 + 312)) = *(_DWORD *)(a2 + 316);
              }
              else if ( v14 )
              {
                v4 = -1073741811;
                goto LABEL_59;
              }
              v35 = IoAllocateMdl(*(PVOID *)(a2 + 296), *(_DWORD *)(a2 + 308), 0, 0, 0LL);
              if ( !v35 )
              {
                v4 = -1073741801;
                goto LABEL_59;
              }
              MmProbeAndLockPagesPrivate((__int64)v35);
              v33 = 1;
              v4 = sub_140707CE4(
                     0,
                     (char *)Src + *(unsigned int *)(a2 + 312),
                     (char *)Src + *(unsigned int *)(a2 + 312),
                     *(_DWORD *)(a2 + 308),
                     (__int64 *)(a2 + 88),
                     *(_DWORD *)(a2 + 304),
                     (__int128 *)(a2 + 96),
                     v27,
                     &v41);
              if ( v4 >= 0 )
              {
                v4 = sub_140707A64(*(PVOID *)(a2 + 296), *(_DWORD *)(a2 + 308), 1);
                if ( v4 >= 0 )
                {
LABEL_43:
                  v15 = v37;
                  memmove(v37, Src, *(unsigned int *)(a2 + 320));
                  v16 = v28;
                  v17 = (char *)v28 + 64;
                  *((_QWORD *)v28 + 8) = *(_QWORD *)a2;
                  v18 = v16 + 5;
                  v16[5] = v15;
                  v19 = (PVOID *)(v16 + 3);
                  v16[3] = v36 + *(unsigned int *)(a2 + 288);
                  v20 = *(unsigned int *)(a2 + 312);
                  if ( (_DWORD)v20 )
                  {
                    v16[4] = v36 + v20;
                  }
                  else
                  {
                    *((_QWORD *)v28 + 4) = 0LL;
                  }
                  v21 = v28;
                  *((_DWORD *)v28 + 18) = *(_DWORD *)(a2 + 320);
                  v21[6] = *(_QWORD *)(a2 + 272);
                  v22 = *(_QWORD *)(a2 + 272) - (_QWORD)*v19;
                  v21[7] = v22;
                  Process = KeGetCurrentThread()->ApcState.Process;
                  if ( !Process[1].Affinity.StaticBitmap[30] )
                  {
                    goto LABEL_52;
                  }
                  v24 = WORD2(Process[2].Affinity.StaticBitmap[20]);
                  if ( v24 != 332 && v24 != 452 )
                  {
                    v6 = 0;
                  }
                  if ( v6 )
                  {
                    *(_QWORD *)*v18 = *v17;
                  }
                  else
                  {
LABEL_52:
                    *(_QWORD *)*v18 = v22;
                  }
                  *(_QWORD *)(*v18 + 8LL) = v38;
                  v4 = ZwFlushInstructionCache((HANDLE)0xFFFFFFFFFFFFFFFFLL, *v19, *(unsigned int *)(a2 + 284));
                  if ( v4 >= 0 )
                  {
                    if ( !*(_QWORD *)(a2 + 296)
                      || (v4 = ZwFlushInstructionCache(
                                 (HANDLE)0xFFFFFFFFFFFFFFFFLL,
                                 *((PVOID *)v28 + 4),
                                 *(unsigned int *)(a2 + 308)),
                          v4 >= 0) )
                    {
                      if ( a3 )
                      {
                        *a3 = v28;
                        v28 = 0LL;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LABEL_59:
  if ( MemoryDescriptorList )
  {
    if ( v30 )
    {
      MmUnlockPages(MemoryDescriptorList);
    }
    IoFreeMdl(MemoryDescriptorList);
  }
  if ( Mdl )
  {
    if ( v32 )
    {
      MmUnlockPages(Mdl);
    }
    IoFreeMdl(Mdl);
  }
  if ( v35 )
  {
    if ( v33 )
    {
      MmUnlockPages(v35);
    }
    IoFreeMdl(v35);
  }
  sub_140706914(a1, (__int64)v28);
  if ( Src )
  {
    ExFreePoolWithTag(Src, 0);
  }
  return (unsigned int)v4;
}
