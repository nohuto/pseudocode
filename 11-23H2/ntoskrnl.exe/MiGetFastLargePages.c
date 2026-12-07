/*
 * XREFs of MiGetFastLargePages
 * Callers:
 *     MiAllocateLargeZeroPages
 * Callees:
 *     MiChangePageAttributeContiguous
 *     MiGetLargePagesDemoteAsNeeded
 *     MiGetPfnPageSizeIndex
 *     MiInitializeLargePfnList
 *     MiProtectionToCacheAttribute
 *     MiTryUnlinkNodeLargePages
 *     MiUpdateLargePageBitMap
 */

void __fastcall MiGetFastLargePages(int *a1, _QWORD *a2)
{
  int v3; // eax
  unsigned __int64 v4; // rbx
  ULONG_PTR v5; // r14
  int v6; // r9d
  __int64 v7; // rdi
  int v8; // r8d
  int v9; // r13d
  int v10; // eax
  unsigned int v11; // edx
  unsigned __int64 v12; // r9
  int v13; // ecx
  __int64 LargePagesDemoteAsNeeded; // rax
  int v15; // edi
  unsigned __int64 *v16; // r12
  __int64 v17; // r14
  __int64 v18; // r15
  __int64 PfnPageSizeIndex; // r9
  __int64 v20; // rbp
  _QWORD *v21; // rdx
  __int64 *v22; // rcx
  unsigned __int64 v23; // rdx
  __int64 v24; // rcx
  unsigned __int64 v25; // r8
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // rdx
  __int64 v28; // rcx
  __int64 v29; // rdx
  __int64 v30; // rcx
  unsigned __int64 v31; // rax
  int v32; // [rsp+38h] [rbp-50h]
  int v33; // [rsp+90h] [rbp+8h]
  int v35; // [rsp+A0h] [rbp+18h] BYREF
  unsigned __int64 *v36; // [rsp+A8h] [rbp+20h]

  MiInitializeLargePfnList(a2);
  v3 = MiProtectionToCacheAttribute(a1[9]);
  v4 = *((_QWORD *)a1 + 2) - *((_QWORD *)a1 + 8);
  v5 = *((_QWORD *)a1 + 5);
  v6 = v3;
  v7 = (unsigned int)a1[12];
  v33 = v3;
  if ( v5 != -1LL )
  {
    v24 = 48 * v5 - 0x220000000000LL;
    if ( (*(_BYTE *)(v24 + 34) & 7u) <= 1 )
    {
      if ( (unsigned int)MiGetPfnPageSizeIndex(v24) == (_DWORD)v7 )
      {
        v25 = MiLargePageSizes[v7];
        v16 = (unsigned __int64 *)(a1 + 14);
        v26 = *((_QWORD *)a1 + 7);
        if ( v26 )
        {
          v27 = ((v26 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
          if ( (unsigned int)v7 < 2 )
          {
            v28 = (unsigned int)(2 - v7);
            do
            {
              v27 = ((v27 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
              --v28;
            }
            while ( v28 );
          }
          v29 = (v27 >> 3) & 0x1FF;
          if ( v4 > v25 * (512 - v29) )
          {
            v4 = v25 * (512 - v29);
          }
        }
        v30 = *((_QWORD *)a1 + 1);
        v36 = (unsigned __int64 *)(a1 + 2);
        v17 = MiTryUnlinkNodeLargePages(v30, v5, v7, v4 / v25, 0, &v35, 0LL);
        if ( v17 )
        {
          v9 = 1;
          v15 = 0;
          do
          {
LABEL_8:
            v18 = *(_QWORD *)v17;
            PfnPageSizeIndex = (unsigned int)MiGetPfnPageSizeIndex(v17);
            v20 = MiLargePageSizes[PfnPageSizeIndex];
            v21 = &a2[3 * PfnPageSizeIndex];
            v22 = (__int64 *)v21[1];
            if ( (_QWORD *)*v22 != v21 )
            {
              __fastfail(3u);
            }
            *(_QWORD *)v17 = v21;
            *(_QWORD *)(v17 + 8) = v22;
            *v22 = v17;
            v21[1] = v17;
            ++v21[2];
            *((_QWORD *)a1 + 8) += v20;
            v23 = *v16;
            if ( *v16 )
            {
              v23 += v20 << 12;
              *v16 = v23;
            }
            if ( v9 )
            {
              v31 = *((_QWORD *)a1 + 5);
              if ( v31 + v20 > v31 )
              {
                if ( v23
                  && (_DWORD)PfnPageSizeIndex
                  && ((v23 >> 12) & MiLargePageSizes[(unsigned int)(PfnPageSizeIndex - 1)]) == 0 )
                {
                  v15 = 1;
                }
              }
              else
              {
                v15 = 1;
              }
              *((_QWORD *)a1 + 5) = v31 + v20;
            }
            if ( *(unsigned __int8 *)(v17 + 34) >> 6 != v33 )
            {
              MiChangePageAttributeContiguous(0xAAAAAAAAAAAAAAABuLL * ((v17 + 0x220000000000LL) >> 4), v20, v33, 0);
            }
            MiUpdateLargePageBitMap(*v36, 0xAAAAAAAAAAAAAAABuLL * ((v17 + 0x220000000000LL) >> 4), v20, 1u, 1u);
            v17 = v18;
          }
          while ( v18 );
          if ( v15 )
          {
            *((_QWORD *)a1 + 5) = -1LL;
          }
          return;
        }
      }
      v6 = v33;
    }
    *((_QWORD *)a1 + 5) = -1LL;
  }
  v8 = *a1;
  v9 = 0;
  v10 = (*a1 & 8) != 0 ? 8 : 4;
  if ( KeGetCurrentIrql() < 2u && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) == 0 )
  {
    v10 |= 0x80u;
  }
  v11 = a1[8];
  v32 = v6;
  v12 = *((_QWORD *)a1 + 3);
  v13 = v10 | 1;
  *((_QWORD *)a1 + 5) = -1LL;
  if ( (v8 & 1) == 0 )
  {
    v13 = v10;
  }
  LargePagesDemoteAsNeeded = MiGetLargePagesDemoteAsNeeded(
                               *((_QWORD *)a1 + 1),
                               v11,
                               *((_QWORD *)a1 + 2) - *((_QWORD *)a1 + 8),
                               v12,
                               *((_QWORD *)a1 + 7),
                               1,
                               v13,
                               v32);
  v15 = 0;
  v36 = (unsigned __int64 *)(a1 + 2);
  v16 = (unsigned __int64 *)(a1 + 14);
  v17 = LargePagesDemoteAsNeeded;
  if ( LargePagesDemoteAsNeeded )
  {
    goto LABEL_8;
  }
}
