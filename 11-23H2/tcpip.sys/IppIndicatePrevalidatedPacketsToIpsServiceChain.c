/*
 * XREFs of IppIndicatePrevalidatedPacketsToIpsServiceChain
 * Callers:
 *     IpFlcReceivePreValidatedPackets
 * Callees:
 *     IppIndicatePacketsToIpsServiceChain
 *     IppRssCountActivity
 *     NetioAdvanceNetBuffer
 *     NetioRetreatNetBuffer
 */

void __fastcall IppIndicatePrevalidatedPacketsToIpsServiceChain(__int64 a1, NET_BUFFER_LIST **a2)
{
  NET_BUFFER_LIST **v2; // r14
  __int64 v4; // r15
  __int64 v5; // r12
  unsigned __int64 v6; // r13
  KIRQL CurrentIrql; // di
  char v8; // bp
  unsigned int LockArray_high; // eax
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  NET_BUFFER_LIST *Alignment; // rbx
  __int64 v14; // r8
  _QWORD *v15; // rsi
  NET_BUFFER *FirstNetBuffer; // rax
  NET_BUFFER_LIST *i; // rbx
  NET_BUFFER *v18; // rdi
  MDL *CurrentMdl; // rcx
  char *MappedSystemVa; // rax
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
  Alignment = *v2;
  v25 = v10;
  v14 = *(_QWORD *)(v12 + 8 * v11);
  v21 = v14;
  v15 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)v10 + 40LL) + 20232LL) + 192 * v11);
  if ( *v2 )
  {
    do
    {
      if ( ((__int64)Alignment->NetBufferListInfo[9] & 0xFFFF00) != 0 )
      {
        IppRssCountActivity((char)Alignment->NetBufferListInfo[8], (int)Alignment->NetBufferListInfo[16], v24);
      }
      Alignment->Scratch = 0LL;
      NetioAdvanceNetBuffer(Alignment->FirstNetBuffer, *(unsigned __int8 *)(*(_QWORD *)(v25 + 48) + 8LL));
      FirstNetBuffer = Alignment->FirstNetBuffer;
      v6 = (unsigned __int64)Alignment;
      Alignment = (NET_BUFFER_LIST *)Alignment->Link.Alignment;
      ++v5;
      v4 += FirstNetBuffer->DataLength;
    }
    while ( Alignment );
    v2 = a2;
    v14 = v21;
  }
  *(_QWORD *)(v14 + 48) += v5;
  *(_QWORD *)(v14 + 56) += v4;
  *v15 += v5;
  v15[1] += v4;
  IppIndicatePacketsToIpsServiceChain(a1, v2, v6, 0LL, 1, 0);
  if ( !v8 )
  {
    KeLowerIrql(CurrentIrql);
  }
  for ( i = *v2; i; i = (NET_BUFFER_LIST *)i->Link.Alignment )
  {
    v18 = i->FirstNetBuffer;
    CurrentMdl = v18->CurrentMdl;
    if ( (CurrentMdl->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
    }
    else
    {
      MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
    }
    i->Scratch = &MappedSystemVa[v18->CurrentMdlOffset];
    NetioRetreatNetBuffer(i->FirstNetBuffer, *(unsigned __int8 *)(*(_QWORD *)(v25 + 48) + 8LL), 0);
  }
}
