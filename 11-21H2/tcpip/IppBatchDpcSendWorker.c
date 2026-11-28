/*
 * XREFs of IppBatchDpcSendWorker @ 0x1C01834E0
 * Callers:
 *     IppBatchDpcWorker @ 0x1C01835A0 (IppBatchDpcWorker.c)
 *     IppBatchSendPacket @ 0x1C018373C (IppBatchSendPacket.c)
 * Callees:
 *     IppPacketizeDatagrams @ 0x1C00332E0 (IppPacketizeDatagrams.c)
 *     IppFragmentPackets @ 0x1C0034300 (IppFragmentPackets.c)
 */

void __fastcall IppBatchDpcSendWorker(__int64 a1)
{
  unsigned int **v1; // rsi
  __int64 v2; // r12
  unsigned int *v3; // rbx
  unsigned int *v4; // rdi
  unsigned int *v5; // r14
  unsigned int v6; // ebp
  int v7; // eax

  v1 = (unsigned int **)(a1 + 80);
  v2 = 2LL;
  do
  {
    v3 = *v1;
    if ( **v1 )
    {
      v4 = 0LL;
      v5 = 0LL;
      v6 = 0;
      do
      {
        v7 = IppPacketizeDatagrams((__int64)&v3[82 * v6 + 2], 1);
        if ( v7 >= 0 && v7 != 259 )
        {
          if ( v5 )
            *(_QWORD *)v5 = &v3[82 * v6 + 2];
          else
            v4 = &v3[82 * v6 + 2];
          v5 = &v3[82 * v6 + 2];
        }
        ++v6;
      }
      while ( v6 < *v3 );
      if ( v4 )
        IppFragmentPackets(*(_QWORD *)(*((_QWORD *)v4 + 24) + 40LL), v4);
      *v3 = 0;
    }
    ++v1;
    --v2;
  }
  while ( v2 );
}
