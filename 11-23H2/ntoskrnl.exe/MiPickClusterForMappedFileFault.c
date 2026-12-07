/*
 * XREFs of MiPickClusterForMappedFileFault
 * Callers:
 *     MiResolveMappedFileFault
 * Callees:
 *     MI_READ_PTE_LOCK_FREE
 *     MiObtainFaultCharges
 *     MiStartingOffset
 *     MiSufficientAvailablePages
 */

unsigned __int64 __fastcall MiPickClusterForMappedFileFault(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int a5,
        __int64 a6,
        unsigned __int64 *a7,
        unsigned __int64 *a8)
{
  __int64 v8; // r15
  unsigned __int64 v9; // rdi
  __int64 v10; // rbx
  char v11; // r12
  unsigned __int64 v12; // rsi
  __int64 v13; // r13
  struct _KTHREAD *CurrentThread; // rax
  int v15; // r14d
  __int64 v16; // r8
  __int64 v17; // rdx
  unsigned __int64 v18; // r10
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rax
  unsigned __int64 v21; // r15
  unsigned int v22; // r11d
  unsigned __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rcx
  unsigned __int64 v27; // rdi
  unsigned __int64 i; // r14
  unsigned __int64 v29; // rdx
  unsigned __int64 result; // rax
  __int64 v31; // rdx
  int v32; // ecx
  unsigned __int64 v33; // rdx
  struct _LIST_ENTRY *Flink; // r9
  __int64 v35; // rax
  __int64 v36; // r9
  struct _KTHREAD *v37; // [rsp+20h] [rbp-58h]
  __int64 v38; // [rsp+20h] [rbp-58h]
  __int64 v39; // [rsp+28h] [rbp-50h]
  __int64 v40; // [rsp+30h] [rbp-48h]
  __int64 v44; // [rsp+98h] [rbp+20h]

  v44 = a4;
  v8 = *(_QWORD *)(a2 + 208);
  v9 = 0LL;
  v10 = *(_QWORD *)(a2 + 168);
  v11 = 1;
  v12 = *(_QWORD *)(a2 + 232);
  v13 = 1LL;
  CurrentThread = KeGetCurrentThread();
  v40 = *(_QWORD *)v8;
  v39 = v8;
  v37 = CurrentThread;
  if ( (v10 & 0x400) == 0 )
  {
    goto LABEL_46;
  }
  if ( BYTE5(CurrentThread[1].Queue) )
  {
    goto LABEL_46;
  }
  v15 = *(_DWORD *)(*(_QWORD *)v8 + 56LL);
  if ( (v15 & 8) != 0 || a1[2160] < 160 )
  {
    goto LABEL_46;
  }
  if ( dword_140C69718 )
  {
    --dword_140C69718;
LABEL_46:
    i = v12;
    v21 = v12;
    goto LABEL_33;
  }
  if ( !(unsigned int)MiSufficientAvailablePages((__int64)a1, 0x140uLL) )
  {
    goto LABEL_46;
  }
  v16 = a2;
  v17 = *(unsigned int *)(a2 + 184);
  if ( (_DWORD)v17 == 1 )
  {
    goto LABEL_46;
  }
  v18 = v44;
  a4 = a3;
  v19 = v44 - 8 + 8 * (*(unsigned int *)(v8 + 44) - (unsigned __int64)(*(_DWORD *)(v8 + 52) & 0x3FFFFFFF));
  if ( a3 )
  {
    goto LABEL_11;
  }
  if ( (v15 & 0x20) != 0 )
  {
    LODWORD(v17) = 4;
    if ( (*(_BYTE *)(v8 + 32) & 4) == 0 )
    {
LABEL_11:
      v38 = 8LL * (unsigned int)v17;
      v20 = v38 + v12 - 8;
      if ( v19 <= v20 )
      {
        v20 = v44 - 8 + 8 * (*(unsigned int *)(v8 + 44) - (unsigned __int64)(*(_DWORD *)(v8 + 52) & 0x3FFFFFFF));
      }
      v21 = v20;
      if ( a3 )
      {
        goto LABEL_15;
      }
      goto LABEL_14;
    }
    v20 = v12 + 56;
    v38 = 64LL;
    if ( v19 <= v12 + 56 )
    {
      v20 = v44 - 8 + 8 * (*(unsigned int *)(v8 + 44) - (unsigned __int64)(*(_DWORD *)(v8 + 52) & 0x3FFFFFFF));
    }
    v21 = v20;
  }
  else
  {
    if ( !(_DWORD)v17 )
    {
      v17 = (unsigned int)(LODWORD(v37[1].WaitListEntry.Flink) + 1);
    }
    v31 = 8 * v17;
    v20 = v31 + v12 - 8;
    v38 = v31;
    if ( v19 <= v20 )
    {
      v20 = v44 - 8 + 8 * (*(unsigned int *)(v8 + 44) - (unsigned __int64)(*(_DWORD *)(v8 + 52) & 0x3FFFFFFF));
    }
    v21 = v20;
  }
LABEL_14:
  if ( (v15 & 0x40000000) != 0 )
  {
    v22 = MiStartingOffset(v39, v12, a5);
    v16 = a2;
    a4 = a3;
    v18 = v44;
    v32 = v22 & (dword_140C697A0 - 1);
    if ( v21 > v12 + 8 * (((unsigned __int64)(unsigned int)(dword_140C697A0 - v32) >> 12) - 1) )
    {
      v21 = v12 + 8 * (((unsigned __int64)(unsigned int)(dword_140C697A0 - v32) >> 12) - 1);
    }
    goto LABEL_16;
  }
LABEL_15:
  v22 = 0;
  v21 = v20;
LABEL_16:
  if ( v21 > (v12 & 0xFFFFFFFFFFFFF000uLL | 0xFF8) )
  {
    v21 = v12 & 0xFFFFFFFFFFFFF000uLL | 0xFF8;
  }
  v23 = v21;
  if ( v21 > v12 )
  {
    do
    {
      v24 = *(_QWORD *)v23;
      if ( v23 >= 0xFFFFF6FB7DBED000uLL
        && v23 <= 0xFFFFF6FB7DBED7F8uLL
        && (MiFlags & 0x600000) != 0
        && KeGetCurrentThread()->ApcState.Process->AddressPolicy != 1
        && (v24 & 1) != 0
        && ((v24 & 0x20) == 0 || (v24 & 0x42) == 0) )
      {
        Flink = KeGetCurrentThread()->ApcState.Process[1].ProcessListEntry.Flink;
        if ( Flink )
        {
          v35 = *((_QWORD *)&Flink->Flink + ((v23 >> 3) & 0x1FF));
          v36 = v24 | 0x20;
          if ( (v35 & 0x20) == 0 )
          {
            v36 = *(_QWORD *)v23;
          }
          v24 = v36;
          if ( (v35 & 0x42) != 0 )
          {
            v24 = v36 | 0x42;
          }
        }
      }
      if ( v24 == v10 )
      {
        ++v13;
      }
      else if ( v23 == v21 )
      {
        v21 -= 8LL;
      }
      v23 -= 8LL;
    }
    while ( v23 > v12 );
    v16 = a2;
    a4 = a3;
  }
  v25 = v21 - v38 + 8;
  if ( v25 < v18 )
  {
    v25 = v18;
  }
  v26 = v12 & 0xFFFFFFFFFFFFF000uLL;
  if ( v25 >= (v12 & 0xFFFFFFFFFFFFF000uLL) )
  {
    v26 = v25;
  }
  if ( a4 || (*(_DWORD *)(v16 + 192) & 0x40) != 0 )
  {
    v27 = v12;
  }
  else
  {
    v27 = v26;
    if ( (*(_DWORD *)(v40 + 56) & 0x40000000) != 0 )
    {
      v33 = ((unsigned __int64)v22 >> 12) & ((unsigned __int64)(unsigned int)(dword_140C697A0 - 1) >> 12);
      if ( v26 < v12 - 8 * v33 )
      {
        v27 = v12 - 8 * v33;
      }
    }
  }
  for ( i = v27; v27 < v12; v27 += 8LL )
  {
    if ( MI_READ_PTE_LOCK_FREE(v27) == v10 )
    {
      ++v13;
    }
    else if ( v27 == i )
    {
      i += 8LL;
    }
  }
  v9 = 0LL;
LABEL_33:
  v29 = v13 - 1;
  if ( a6 == -1 )
  {
    v29 = v13;
  }
  if ( v29 )
  {
    if ( a6 == -1 )
    {
      v11 = 3;
    }
    v9 = MiObtainFaultCharges(a1, v29, v11, a4);
  }
  result = v9 + 1;
  if ( a6 == -1 )
  {
    result = v9;
  }
  *a7 = i;
  *a8 = v21;
  return result;
}
