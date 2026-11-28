/*
 * XREFs of NtfsOpenExistingEncryptedStream @ 0x1C004AA64
 * Callers:
 *     NtfsEncryptionCreateCallback @ 0x1C00D7130 (NtfsEncryptionCreateCallback.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x1C001CCC4 (NtfsRaiseStatusInternal.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x1C0037B04 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
 */

__int64 __fastcall NtfsOpenExistingEncryptedStream(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // r11
  __int64 v6; // rdx
  unsigned __int16 v7; // ax
  __int64 v8; // r11
  __int64 v9; // r10
  unsigned __int16 v10; // cx
  unsigned int v11; // [rsp+30h] [rbp-38h]

  if ( (dword_1C00A41D0 & 0x80u) == 0 && (*(_DWORD *)(a3 + 176) & 0x10000000) == 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      v5 = *(_QWORD *)(a3 + 96);
      v6 = *(_QWORD *)(v5 + 248);
      v7 = *(_WORD *)(v6 + 6);
      if ( v7 > 0x40u || (v7 & 1) != 0 )
        v7 = 0;
      v11 = v7 >> 1;
      McTemplateU0ppwwpidd_EtwWriteTransfer(
        v11,
        &create_c21865,
        KeGetCurrentThread(),
        v5,
        *(unsigned __int16 *)(v5 + 7936) >> 1,
        *(_QWORD *)(v5 + 7944),
        v11,
        v6 + 32,
        a3,
        *(_QWORD *)(a3 + 8),
        *(_DWORD *)(a3 + 176),
        dword_1C00A41D0);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0xA5578u);
    NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 677240LL);
  }
  if ( (unsigned __int8)*(_WORD *)(a2 + 444) && (*(_DWORD *)(a3 + 176) & 0x10000000) == 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      v8 = *(_QWORD *)(a3 + 96);
      v9 = *(_QWORD *)(v8 + 248);
      v10 = *(_WORD *)(v9 + 6);
      if ( v10 > 0x40u || (v10 & 1) != 0 )
        v10 = 0;
      McTemplateU0ppwwpidd_EtwWriteTransfer(
        v10 >> 1,
        &create_c21893,
        KeGetCurrentThread(),
        v8,
        *(unsigned __int16 *)(v8 + 7936) >> 1,
        *(_QWORD *)(v8 + 7944),
        v10 >> 1,
        v9 + 32,
        a3,
        *(_QWORD *)(a3 + 8),
        *(_DWORD *)(a3 + 176),
        *(unsigned __int16 *)(a2 + 444));
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0xA5594u);
    NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 677268LL);
  }
  if ( (*(_DWORD *)(a3 + 176) & 0x10000000) != 0 )
    return 131080LL;
  else
    return (*(_DWORD *)(a3 + 176) & 0x4000 | 0x8000800u) >> 10;
}
