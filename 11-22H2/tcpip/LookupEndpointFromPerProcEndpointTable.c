/*
 * XREFs of LookupEndpointFromPerProcEndpointTable @ 0x1C013F4B8
 * Callers:
 *     TcpMatchReceive @ 0x1C0006C10 (TcpMatchReceive.c)
 *     UdpReceiveControlMessages @ 0x1C005DDA8 (UdpReceiveControlMessages.c)
 *     UdpReceiveDatagrams @ 0x1C005EFB0 (UdpReceiveDatagrams.c)
 *     FindAndReferenceEndpointInAssignment @ 0x1C013E274 (FindAndReferenceEndpointInAssignment.c)
 * Callees:
 *     ComputePerProcHash @ 0x1C013E20C (ComputePerProcHash.c)
 */

__int64 __fastcall LookupEndpointFromPerProcEndpointTable(__int64 a1, __int16 a2, __int64 a3, int a4)
{
  __int64 v5; // rbx
  unsigned int v9; // eax
  _RTL_DYNAMIC_HASH_TABLE *v10; // rcx
  PRTL_DYNAMIC_HASH_TABLE_ENTRY i; // rax
  PRTL_DYNAMIC_HASH_TABLE_ENTRY v12; // rcx
  _RTL_DYNAMIC_HASH_TABLE_CONTEXT Context; // [rsp+20h] [rbp-28h] BYREF

  v5 = 0LL;
  v9 = ComputePerProcHash(a4, a2, a3);
  v10 = *(_RTL_DYNAMIC_HASH_TABLE **)(a1 + 24);
  memset(&Context, 0, sizeof(Context));
  for ( i = RtlLookupEntryHashTable(v10, v9, &Context);
        i;
        i = RtlGetNextEntryHashTable(*(PRTL_DYNAMIC_HASH_TABLE *)(a1 + 24), &Context) )
  {
    v12 = i - 1;
    if ( WORD1(i[1].Linkage.Flink) == a4
      && HIWORD(v12[2].Linkage.Flink) == a2
      && v12[2].Linkage.Blink == (_LIST_ENTRY *)a3 )
    {
      return (unsigned __int64)v12 | 1;
    }
  }
  return v5;
}
