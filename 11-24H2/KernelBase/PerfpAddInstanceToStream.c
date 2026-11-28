/*
 * XREFs of PerfpAddInstanceToStream @ 0x180098A20
 * Callers:
 *     PerfpAddQueryItemToStream @ 0x180098658 (PerfpAddQueryItemToStream.c)
 * Callees:
 *     PerfpAddCounterToStream @ 0x180097B00 (PerfpAddCounterToStream.c)
 *     StmAlignSize @ 0x180098E30 (StmAlignSize.c)
 *     StmpStreamAllocateNewChunk @ 0x18009914C (StmpStreamAllocateNewChunk.c)
 *     memcpy_0 @ 0x180199DC7 (memcpy_0.c)
 */

ULONG __fastcall PerfpAddInstanceToStream(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  __int64 v4; // r12
  __int64 v6; // r13
  unsigned __int64 v8; // rax
  ULONG result; // eax
  unsigned int v10; // esi
  _DWORD *v11; // rbx
  __int64 v12; // rcx
  bool v13; // cf
  __int64 v14; // r15
  __int64 v15; // rcx
  __int64 v16; // rax
  __int64 v17; // rdx
  char *v18; // r13
  unsigned int v19; // edi
  _DWORD *v20; // r8
  NTSTATUS v21; // eax
  __int64 v22; // r8
  unsigned int i; // r14d
  unsigned int v24; // eax
  __int64 v25; // rdi
  __int64 v26; // rax
  int *v27; // r15
  __int64 v28; // rcx
  __int64 v29; // rax
  __int64 v30; // rdx
  unsigned int v31; // esi
  int *v32; // r13
  int v33; // ecx
  __int64 v34; // rax
  __int64 v35; // rcx
  unsigned int v36; // edi
  int v37; // eax
  unsigned int v38; // esi
  _QWORD *p_Src; // r15
  __int64 v40; // rax
  __int64 v41; // rcx
  unsigned int v42; // edi
  NTSTATUS v43; // ecx
  NTSTATUS v44; // ecx
  _DWORD *Src; // [rsp+70h] [rbp+18h] BYREF
  int v47; // [rsp+78h] [rbp+20h] BYREF

  v4 = *(_QWORD *)(a3 + 16);
  v6 = a2;
  if ( !a4 )
    goto LABEL_19;
  v8 = -1LL;
  do
    ++v8;
  while ( *(_WORD *)(*(_QWORD *)(a2 + 40) + 2 * v8) );
  if ( v8 > 0x7FFFFFFE )
    return 534;
  v10 = 2 * v8 + 2;
  v11 = (_DWORD *)(a1 + 28);
  if ( *(_DWORD *)(a1 + 28) >= 0xFFFFFFF8 )
    goto LABEL_53;
  v12 = *(_QWORD *)(a1 + 16);
  if ( !v12 || (v13 = *(_DWORD *)(v12 + 16) < 8u, v14 = a1 + 16, Src = v11, v13) )
  {
    if ( !(unsigned __int8)StmpStreamAllocateNewChunk(a1) )
    {
LABEL_60:
      v44 = -1073741801;
      return RtlNtStatusToDosError(v44);
    }
    Src = (_DWORD *)(a1 + 28);
    v14 = a1 + 16;
  }
  v15 = *(_QWORD *)(a1 + 16);
  v16 = *(unsigned int *)(v15 + 20);
  v17 = v16 + v15;
  *(_DWORD *)(v15 + 20) = v16 + 8;
  *(_DWORD *)(*(_QWORD *)(a1 + 16) + 16LL) -= 8;
  *v11 += 8;
  *(_DWORD *)(v17 + 28) = *(_DWORD *)(v6 + 76);
  *(_DWORD *)(v17 + 24) = ((v10 + 7) & 0xFFFFFFF8) + 8;
  if ( v10 + *v11 < v10 )
  {
LABEL_53:
    v44 = -1073741675;
    return RtlNtStatusToDosError(v44);
  }
  v18 = *(char **)(v6 + 40);
  while ( v10 )
  {
    if ( (!*(_QWORD *)v14 || !*(_DWORD *)(*(_QWORD *)v14 + 16LL)) && !(unsigned __int8)StmpStreamAllocateNewChunk(a1) )
      goto LABEL_60;
    v19 = *(_DWORD *)(*(_QWORD *)v14 + 16LL);
    if ( v10 < v19 )
      v19 = v10;
    memcpy_0((void *)(*(unsigned int *)(*(_QWORD *)v14 + 20LL) + 24LL + *(_QWORD *)v14), v18, v19);
    v18 += v19;
    v20 = Src;
    v10 -= v19;
    *(_DWORD *)(*(_QWORD *)v14 + 20LL) += v19;
    *(_DWORD *)(*(_QWORD *)v14 + 16LL) -= v19;
    *v20 += v19;
  }
  v21 = StmAlignSize(a1);
  if ( v21 < 0 )
    return RtlNtStatusToDosError(v21);
  v6 = a2;
LABEL_19:
  v22 = *(_QWORD *)(a3 + 32);
  if ( !v22 )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= *(_DWORD *)(v4 + 224) )
        return 0;
      v24 = *(_DWORD *)(a1 + 28) + 8;
      v25 = v4 + 32LL * i;
      v47 = 0;
      if ( v24 < 8 )
      {
        v43 = -1073741675;
      }
      else
      {
        v26 = *(_QWORD *)(a1 + 16);
        if ( !v26 || (v27 = (int *)(a1 + 28), *(_DWORD *)(v26 + 16) < 8u) )
        {
          if ( !(unsigned __int8)StmpStreamAllocateNewChunk(a1) )
          {
LABEL_50:
            v43 = -1073741801;
            goto LABEL_44;
          }
          v27 = (int *)(a1 + 28);
        }
        v28 = *(_QWORD *)(a1 + 16);
        v29 = *(unsigned int *)(v28 + 20);
        v30 = v29 + v28;
        *(_DWORD *)(v28 + 20) = v29 + 8;
        *(_DWORD *)(*(_QWORD *)(a1 + 16) + 16LL) -= 8;
        *(_DWORD *)(a1 + 28) += 8;
        *(_DWORD *)(v30 + 24) = *(_DWORD *)(v25 + 248);
        *(_DWORD *)(v30 + 28) = ((*(_DWORD *)(v25 + 248) + 7) & 0xFFFFFFF8) + 8;
        v31 = *(_DWORD *)(v25 + 248);
        v32 = (int *)(*(unsigned int *)(v25 + 260) + v6 + 56);
        if ( (*(_BYTE *)(v25 + 240) & 1) != 0 )
        {
          v32 = *(int **)v32;
          if ( !v32 )
          {
            v31 = 4;
            v32 = &v47;
            v27 = (int *)(a1 + 28);
          }
        }
        v33 = *v27;
        if ( *v27 + v31 < v31 )
        {
          v43 = -1073741675;
        }
        else
        {
          while ( v31 )
          {
            v34 = *(_QWORD *)(a1 + 16);
            if ( (!v34 || !*(_DWORD *)(v34 + 16)) && !(unsigned __int8)StmpStreamAllocateNewChunk(a1) )
              goto LABEL_50;
            v35 = *(_QWORD *)(a1 + 16);
            v36 = *(_DWORD *)(v35 + 16);
            if ( v31 < v36 )
              v36 = v31;
            memcpy_0((void *)(*(unsigned int *)(v35 + 20) + v35 + 24), v32, v36);
            v32 = (int *)((char *)v32 + v36);
            v31 -= v36;
            *(_DWORD *)(*(_QWORD *)(a1 + 16) + 20LL) += v36;
            *(_DWORD *)(*(_QWORD *)(a1 + 16) + 16LL) -= v36;
            *v27 += v36;
            v33 = *v27;
          }
          v37 = v33 & 7;
          if ( (v33 & 7) == 0 )
            goto LABEL_34;
          Src = 0LL;
          v38 = 8 - v37;
          if ( v33 + 8 - v37 >= (unsigned int)(8 - v37) )
          {
            p_Src = &Src;
            while ( v38 )
            {
              v40 = *(_QWORD *)(a1 + 16);
              if ( (!v40 || !*(_DWORD *)(v40 + 16)) && !(unsigned __int8)StmpStreamAllocateNewChunk(a1) )
                goto LABEL_50;
              v41 = *(_QWORD *)(a1 + 16);
              v42 = *(_DWORD *)(v41 + 16);
              if ( v38 < v42 )
                v42 = v38;
              memcpy_0((void *)(*(unsigned int *)(v41 + 20) + v41 + 24), p_Src, v42);
              p_Src = (_QWORD *)((char *)p_Src + v42);
              v38 -= v42;
              *(_DWORD *)(*(_QWORD *)(a1 + 16) + 20LL) += v42;
              *(_DWORD *)(*(_QWORD *)(a1 + 16) + 16LL) -= v42;
              *(_DWORD *)(a1 + 28) += v42;
            }
            goto LABEL_34;
          }
          v43 = -1073741675;
        }
      }
LABEL_44:
      result = RtlNtStatusToDosError(v43);
      if ( result )
        return result;
LABEL_34:
      v6 = a2;
    }
  }
  return PerfpAddCounterToStream(a1, v6, v22);
}
