/*
 * XREFs of IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C00E06A6
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1C00AD3A0 (IpFlcReceivePreValidatedPackets.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0017A00 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0017D10 (NetioRetreatNetBuffer.c)
 *     IppRssCountActivity @ 0x1C00DFCC4 (IppRssCountActivity.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C00E0452 (IppIndicatePacketsToIpsServiceChain.c)
 */

void __fastcall IppIndicatePrevalidatedPacketsToIpsServiceChain(__int64 a1, __int64 *a2)
{
  __int64 *v2; // r14
  __int64 v4; // r15
  __int64 v5; // r12
  unsigned __int64 v6; // r13
  KIRQL CurrentIrql; // di
  char v8; // bp
  unsigned int LockArray_high; // eax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v14; // r8
  _QWORD *v15; // rsi
  __int64 v16; // rax
  __int64 i; // rbx
  __int64 v18; // rdi
  __int64 v19; // rcx
  char *v20; // rax
  __int64 v21; // [rsp+38h] [rbp-50h]
  unsigned int v24; // [rsp+A0h] [rbp+18h]
  __int64 v25; // [rsp+A8h] [rbp+20h]

  v2 = a2;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql < 2u )
  {
    v8 = 0;
    CurrentIrql = KfRaiseIrql(2u);
  }
  else
  {
    v8 = 1;
  }
  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v10 = *(_QWORD *)(a1 + 8);
  v11 = LockArray_high;
  v24 = LockArray_high;
  v12 = *(_QWORD *)(a1 + 96);
  v13 = *v2;
  v25 = v10;
  v14 = *(_QWORD *)(v12 + 8 * v11);
  v21 = v14;
  v15 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v10 + 40LL) + 20232LL) + 192 * v11);
  if ( *v2 )
  {
    do
    {
      if ( (*(_DWORD *)(v13 + 216) & 0xFFFF00) != 0 )
        IppRssCountActivity(*(_DWORD *)(v13 + 208), *(_DWORD *)(v13 + 272), v24);
      *(_QWORD *)(v13 + 112) = 0LL;
      NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(v13 + 8), *(unsigned __int8 *)(*(_QWORD *)(v25 + 48) + 8LL));
      v16 = *(_QWORD *)(v13 + 8);
      v6 = v13;
      v13 = *(_QWORD *)v13;
      ++v5;
      v4 += *(unsigned int *)(v16 + 24);
    }
    while ( v13 );
    v2 = a2;
    v14 = v21;
  }
  *(_QWORD *)(v14 + 48) += v5;
  *(_QWORD *)(v14 + 56) += v4;
  *v15 += v5;
  v15[1] += v4;
  IppIndicatePacketsToIpsServiceChain(a1, v2, v6, 0LL, 1, 0);
  if ( !v8 )
    KeLowerIrql(CurrentIrql);
  for ( i = *v2; i; i = *(_QWORD *)i )
  {
    v18 = *(_QWORD *)(i + 8);
    v19 = *(_QWORD *)(v18 + 8);
    if ( (*(_BYTE *)(v19 + 10) & 5) != 0 )
      v20 = *(char **)(v19 + 24);
    else
      v20 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v19, 0, MmCached, 0LL, 0, 0x40000000u);
    *(_QWORD *)(i + 112) = &v20[*(unsigned int *)(v18 + 16)];
    NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(i + 8), *(unsigned __int8 *)(*(_QWORD *)(v25 + 48) + 8LL), 0);
  }
}
