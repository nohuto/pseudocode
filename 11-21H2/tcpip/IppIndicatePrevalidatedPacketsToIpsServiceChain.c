/*
 * XREFs of IppIndicatePrevalidatedPacketsToIpsServiceChain @ 0x1C0188340
 * Callers:
 *     IpFlcReceivePreValidatedPackets @ 0x1C006E1C0 (IpFlcReceivePreValidatedPackets.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0041520 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C0045004 (NetioAdvanceNetBuffer.c)
 *     IppRssCountActivity @ 0x1C0182BE8 (IppRssCountActivity.c)
 *     IppIndicatePacketsToIpsServiceChain @ 0x1C01880EC (IppIndicatePacketsToIpsServiceChain.c)
 */

void __fastcall IppIndicatePrevalidatedPacketsToIpsServiceChain(__int64 a1, __int64 *a2)
{
  __int64 *v2; // r14
  __int64 v4; // r15
  __int64 v5; // r12
  unsigned __int64 v6; // r13
  KIRQL CurrentIrql; // di
  char v8; // bp
  __int64 v9; // rbx
  __int64 CurrentProcessorNumber; // rcx
  __int64 v11; // rax
  _QWORD *v12; // rsi
  __int64 v13; // rbx
  __int64 v14; // r14
  __int64 v15; // rax
  _QWORD *i; // rbx
  __int64 v17; // rdi
  __int64 v18; // rcx
  char *v19; // rax
  struct _NET_BUFFER *v20; // rcx
  char *v21; // rdx
  __int64 v22; // rax
  __int64 v23; // [rsp+30h] [rbp-58h]
  _PROCESSOR_NUMBER ProcNumber; // [rsp+A0h] [rbp+18h] BYREF
  __int64 v27; // [rsp+A8h] [rbp+20h]

  ProcNumber = 0;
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
  v27 = *(_QWORD *)(a1 + 8);
  v9 = *(_QWORD *)(*(_QWORD *)v27 + 40LL);
  CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(&ProcNumber);
  v11 = *(_QWORD *)(*(_QWORD *)(a1 + 96) + 8 * CurrentProcessorNumber);
  v12 = (_QWORD *)(*(_QWORD *)(v9 + 20232) + 192 * CurrentProcessorNumber);
  v13 = *v2;
  v23 = v11;
  if ( *v2 )
  {
    v14 = v27;
    do
    {
      if ( (*(_DWORD *)(v13 + 216) & 0xFFFF00) != 0 )
        IppRssCountActivity(*(_DWORD *)(v13 + 208), *(_DWORD *)(v13 + 272), &ProcNumber.Group);
      *(_QWORD *)(v13 + 112) = 0LL;
      NetioAdvanceNetBuffer(*(struct _NET_BUFFER **)(v13 + 8), *(unsigned __int8 *)(*(_QWORD *)(v14 + 48) + 8LL));
      v15 = *(_QWORD *)(v13 + 8);
      v6 = v13;
      v13 = *(_QWORD *)v13;
      ++v5;
      v4 += *(unsigned int *)(v15 + 24);
    }
    while ( v13 );
    v2 = a2;
    v11 = v23;
  }
  *(_QWORD *)(v11 + 48) += v5;
  *(_QWORD *)(v11 + 56) += v4;
  *v12 += v5;
  v12[1] += v4;
  IppIndicatePacketsToIpsServiceChain(a1, v2, v6, 0LL, 1, 0);
  if ( !v8 )
    KeLowerIrql(CurrentIrql);
  for ( i = (_QWORD *)*v2; i; i = (_QWORD *)*i )
  {
    v17 = i[1];
    v18 = *(_QWORD *)(v17 + 8);
    if ( (*(_BYTE *)(v18 + 10) & 5) != 0 )
      v19 = *(char **)(v18 + 24);
    else
      v19 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v18, 0, MmCached, 0LL, 0, 0x40000000u);
    v20 = (struct _NET_BUFFER *)i[1];
    v21 = &v19[*(unsigned int *)(v17 + 16)];
    v22 = v27;
    i[14] = v21;
    NetioRetreatNetBuffer(v20, *(unsigned __int8 *)(*(_QWORD *)(v22 + 48) + 8LL), 0);
  }
}
