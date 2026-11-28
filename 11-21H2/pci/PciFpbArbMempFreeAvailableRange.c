/*
 * XREFs of PciFpbArbMempFreeAvailableRange @ 0x1C006E1D0
 * Callers:
 *     PciFpbArbMem_FreeAvailableRangesUpstream @ 0x1C006D610 (PciFpbArbMem_FreeAvailableRangesUpstream.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00109F0 (_guard_dispatch_icall_nop.c)
 *     PciFpbVectorSpaceGranularityEncodingToNumericAlignment @ 0x1C0021760 (PciFpbVectorSpaceGranularityEncodingToNumericAlignment.c)
 *     PciFpbArbMem_ValidateDecodingUpstream @ 0x1C006D974 (PciFpbArbMem_ValidateDecodingUpstream.c)
 */

NTSTATUS __fastcall PciFpbArbMempFreeAvailableRange(
        __int64 a1,
        struct _RTL_RANGE_LIST *a2,
        __int64 a3,
        void *a4,
        ULONGLONG Start,
        ULONGLONG End,
        _BYTE *a7)
{
  unsigned int v8; // edx
  unsigned int v12; // ecx
  unsigned int v13; // ebp
  unsigned int v14; // edx
  unsigned __int64 v15; // r8
  __int64 v16; // r10
  _BYTE *v17; // r11
  NTSTATUS result; // eax
  __int64 v19; // r8
  ULONG Flags; // [rsp+20h] [rbp-38h]

  v8 = *(_DWORD *)(a1 + 48);
  *a7 = 0;
  v12 = HIWORD(v8);
  v13 = (End > 0xFFFFFFFF) + 2;
  v14 = HIBYTE(v8);
  if ( End <= 0xFFFFFFFF )
    LOBYTE(v14) = v12;
  v15 = PciFpbVectorSpaceGranularityEncodingToNumericAlignment(v13, v14 & 0xF, 0LL);
  if ( ((v15 - 1) & Start) != 0 )
    return 0;
  if ( (v16 + 1) % v15 )
    return 0;
  *v17 = 1;
  result = RtlAddRange(a2, Start, End, 0, 1u, 0LL, 0LL);
  if ( result >= 0 )
  {
    LOBYTE(Flags) = 0;
    result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, ULONGLONG, ULONGLONG, ULONG))(a1 + 232))(
               *(_QWORD *)(a1 + 200),
               v13,
               Start,
               End,
               Flags);
    if ( result >= 0 )
    {
      LOBYTE(v19) = 1;
      (*(void (__fastcall **)(_QWORD, _QWORD, __int64))(a1 + 240))(*(_QWORD *)(a1 + 200), v13, v19);
      PciFpbArbMem_ValidateDecodingUpstream(*(_QWORD *)(*(_QWORD *)a1 + 680LL), a1);
      result = RtlDeleteRange(*(PRTL_RANGE_LIST *)(a3 + 40), Start, End, a4);
      if ( result >= 0 )
        return 0;
    }
  }
  return result;
}
