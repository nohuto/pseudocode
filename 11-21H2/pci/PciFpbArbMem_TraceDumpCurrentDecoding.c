/*
 * XREFs of PciFpbArbMem_TraceDumpCurrentDecoding @ 0x1C006D828
 * Callers:
 *     PciMemoryArbiter_CommitAllocation @ 0x1C0049A30 (PciMemoryArbiter_CommitAllocation.c)
 *     PciMemoryArbiter_TestAllocation @ 0x1C004E680 (PciMemoryArbiter_TestAllocation.c)
 *     PciBus_Start @ 0x1C0053D50 (PciBus_Start.c)
 *     PciFpbArbMem_FreeAvailableRangesUpstream @ 0x1C006D610 (PciFpbArbMem_FreeAvailableRangesUpstream.c)
 *     PciFpbArbMem_ValidateDecodingUpstream @ 0x1C006D974 (PciFpbArbMem_ValidateDecodingUpstream.c)
 *     PciFpbArbMempAddResource @ 0x1C006DB60 (PciFpbArbMempAddResource.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     PciFpbGetFirstMemoryRange @ 0x1C0021B18 (PciFpbGetFirstMemoryRange.c)
 *     PciFpbGetNextMemoryRange @ 0x1C0021B30 (PciFpbGetNextMemoryRange.c)
 *     PciArbiterTrace @ 0x1C004E8DC (PciArbiterTrace.c)
 */

void __fastcall PciFpbArbMem_TraceDumpCurrentDecoding(__int64 a1, size_t *a2, __int64 a3)
{
  unsigned int i; // edi
  const char *v7; // rax
  char v8; // r14
  __int64 v9; // r11
  __int64 v10; // rbx
  _QWORD v11[5]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v12; // [rsp+78h] [rbp+20h] BYREF

  v11[0] = 0LL;
  v12 = 0LL;
  if ( WPP_MAIN_CB.ActiveThreadCount == 1 )
  {
    for ( i = 0; i < 2; ++i )
    {
      v7 = "MemoryLow";
      if ( i )
        v7 = "MemoryHigh";
      PciArbiterTrace(a1, 4uLL, a2, "  Dump FPB %s decoding:", v7);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD *))(a3 + 224))(
        *(_QWORD *)(a3 + 200),
        (unsigned int)(i != 0) + 2,
        v11);
      v8 = 0;
      PciFpbGetFirstMemoryRange((_QWORD *)(v11[0] + 8LL), &v12);
      v10 = v12;
      if ( !v12 )
        goto LABEL_10;
      do
      {
        if ( *(_BYTE *)(v10 + 16) )
        {
          v8 = 1;
          PciArbiterTrace(a1, 4uLL, a2, "    0x%I64x - 0x%I64x", *(_QWORD *)(v10 + 24), *(_QWORD *)(v10 + 32));
          v9 = v11[0];
        }
        PciFpbGetNextMemoryRange(v9 + 8, (__int64 *)v10, &v12, 0);
        v10 = v12;
      }
      while ( v12 );
      if ( !v8 )
LABEL_10:
        PciArbiterTrace(a1, 4uLL, a2, "    <None>");
    }
  }
}
