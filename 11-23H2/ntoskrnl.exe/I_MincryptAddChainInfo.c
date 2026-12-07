/*
 * XREFs of I_MincryptAddChainInfo
 * Callers:
 *     MinCryptVerifyCertificateWithPolicy2
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     RtlUIntAdd
 */

NTSTATUS __fastcall I_MincryptAddChainInfo(
        __int64 a1,
        UINT a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int a5,
        int a6,
        _DWORD *a7,
        const void **a8,
        void *Src,
        unsigned int *a10)
{
  unsigned int v10; // r13d
  unsigned int v11; // r15d
  __int64 v12; // r14
  __int64 v13; // rbp
  unsigned int v14; // r12d
  void *v15; // rcx
  NTSTATUS result; // eax
  UINT v17; // ebx
  _DWORD *Pool2; // rax
  _DWORD *v19; // rsi
  char *v20; // rcx
  char *v21; // rdi
  __int64 v22; // rax
  _DWORD *v23; // r12
  __int64 v24; // r15
  __int64 v25; // r13
  __int64 v26; // rbp
  char *v27; // rbx
  __int64 v28; // rax
  const void **v29; // rbx
  unsigned int v30; // r13d
  __int64 v31; // rcx
  __int64 v32; // rax
  _DWORD *v33; // rbx
  char *v34; // r15
  __int64 v35; // r12
  void *v36; // rdx
  char *v37; // rdi
  __int64 v38; // r14
  const void **v39; // rbx
  char *v40; // r15
  unsigned int v41; // eax
  void *v42; // rcx
  _DWORD *v43; // [rsp+20h] [rbp-48h]
  UINT puResult; // [rsp+80h] [rbp+18h] BYREF
  unsigned int v46; // [rsp+88h] [rbp+20h]

  v46 = a4;
  v10 = a5;
  v11 = a4;
  v12 = a3;
  puResult = 0;
  v13 = a1;
  v14 = a3 + a4;
  if ( a3 + a4 + a5 )
  {
    result = RtlUIntAdd(a2, 0x68u, &puResult);
    if ( result < 0 )
    {
      return result;
    }
    v17 = puResult;
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_PAGED, puResult, 'rcIC');
    v19 = Pool2;
    if ( !Pool2 )
    {
      return STATUS_NO_MEMORY;
    }
    *Pool2 = v17;
    v20 = (char *)(Pool2 + 26);
    Pool2[13] = a6;
    *((_QWORD *)Pool2 + 3) = Pool2 + 26;
    v21 = (char *)&Pool2[4 * v14 + 26];
    v22 = 0LL;
    v43 = v19 + 26;
    v19[8] = v12;
    if ( (_DWORD)v12 )
    {
      v23 = a7;
      v24 = v12;
      v25 = (char *)a7 - v20;
      v26 = v20 - (char *)a7;
      do
      {
        v27 = (char *)v23 + v26;
        memmove(v21, *(const void **)((char *)v23 + v26 + v25 + 8), (unsigned int)*v23);
        *((_QWORD *)v27 + 1) = v21;
        *(_DWORD *)v27 = *v23;
        v28 = (unsigned int)*v23;
        v23 += 4;
        v21 += (v28 + 3) & 0xFFFFFFFFFFFFFFFCuLL;
        --v24;
      }
      while ( v24 );
      v13 = a1;
      v22 = v12;
      v11 = v46;
      v10 = a5;
      v20 = (char *)(v19 + 26);
    }
    v46 = 0;
    v19[4] = v11;
    *((_QWORD *)v19 + 1) = &v20[16 * v22];
    if ( v11 )
    {
      v29 = a8;
      v30 = v46;
      do
      {
        memmove(v21, v29[1], *(unsigned int *)v29);
        v31 = (unsigned int)v12 + v30++;
        v31 *= 2LL;
        *(_QWORD *)&v43[2 * v31 + 2] = v21;
        v43[2 * v31] = *(_DWORD *)v29;
        v32 = *(unsigned int *)v29;
        v29 += 2;
        v21 += (v32 + 3) & 0xFFFFFFFFFFFFFFFCuLL;
      }
      while ( v30 < v11 );
      v10 = a5;
    }
    v33 = a10;
    if ( a10 )
    {
      memmove(v21, *((const void **)a10 + 1), *a10);
      *((_QWORD *)v19 + 8) = v21;
      v19[14] = *v33;
      v21 += ((unsigned int)*v33 + 3LL) & 0xFFFFFFFFFFFFFFFCuLL;
    }
    else
    {
      *(_OWORD *)(v19 + 14) = 0LL;
    }
    v34 = (char *)Src;
    v35 = v10;
    v36 = Src;
    *((_QWORD *)v19 + 5) = v21;
    v19[12] = v10;
    memmove(v21, v36, 120LL * v10);
    v37 = &v21[120 * v10];
    if ( v10 )
    {
      v38 = -80LL - (_QWORD)v34;
      v39 = (const void **)(v34 + 80);
      do
      {
        if ( *(_WORD *)v39 )
        {
          memmove(v37, *(v39 - 1), *(unsigned __int16 *)v39);
          v40 = (char *)v39 + v38;
          *(const void **)((char *)v39 + v38 + *((_QWORD *)v19 + 5) + 72) = v37;
          v37 += *(unsigned __int16 *)v39;
        }
        else
        {
          v40 = (char *)v39 + v38;
        }
        if ( *((_WORD *)v39 + 8) )
        {
          memmove(v37, v39[1], *((unsigned __int16 *)v39 + 8));
          *(_QWORD *)&v40[*((_QWORD *)v19 + 5) + 88] = v37;
          v37 += *((unsigned __int16 *)v39 + 8);
        }
        v41 = *((_DWORD *)v39 + 6);
        if ( v41 )
        {
          memmove(v37, v39[4], v41);
          *(_QWORD *)&v40[*((_QWORD *)v19 + 5) + 112] = v37;
          v37 += *((unsigned int *)v39 + 6);
        }
        v39 += 15;
        --v35;
      }
      while ( v35 );
    }
    v42 = *(void **)(v13 + 16);
    if ( v42 )
    {
      ExFreePoolWithTag(v42, 'rcIC');
    }
    *(_QWORD *)(v13 + 16) = v19;
  }
  else
  {
    v15 = *(void **)(a1 + 16);
    if ( v15 )
    {
      ExFreePoolWithTag(v15, 'rcIC');
    }
    *(_QWORD *)(v13 + 16) = 0LL;
  }
  return 0;
}
