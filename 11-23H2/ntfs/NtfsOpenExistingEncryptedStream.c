/*
 * XREFs of NtfsOpenExistingEncryptedStream @ 0x1C004D874
 * Callers:
 *     NtfsEncryptionCreateCallback @ 0x1C01059D0 (NtfsEncryptionCreateCallback.c)
 * Callees:
 *     NtfsRaiseStatusInternal @ 0x1C0015D0C (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0ppwwpidd_EtwWriteTransfer @ 0x1C004C6A4 (McTemplateU0ppwwpidd_EtwWriteTransfer.c)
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

  if ( (dword_1C00A81B8 & 0x80u) == 0 && (*(_DWORD *)(a3 + 176) & 0x10000000) == 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
    {
      v5 = *(_QWORD *)(a3 + 96);
      v6 = *(_QWORD *)(v5 + 248);
      v7 = *(_WORD *)(v6 + 6);
      if ( v7 > 0x40u || (v7 & 1) != 0 )
        v7 = 0;
      v11 = v7 >> 1;
      McTemplateU0ppwwpidd_EtwWriteTransfer(
        v11,
        &create_c21697,
        KeGetCurrentThread(),
        v5,
        *(unsigned __int16 *)(v5 + 7952) >> 1,
        *(_QWORD *)(v5 + 7960),
        v11,
        v6 + 32,
        a3,
        *(_QWORD *)(a3 + 8),
        *(_DWORD *)(a3 + 176),
        dword_1C00A81B8);
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0xA54D0u);
    NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 677072LL);
  }
  if ( (unsigned __int8)*(_WORD *)(a2 + 444) && (*(_DWORD *)(a3 + 176) & 0x10000000) == 0 )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_3d2d318d30b039163fc0c49044ffdb87EnableBits & 0x20) != 0 )
    {
      v8 = *(_QWORD *)(a3 + 96);
      v9 = *(_QWORD *)(v8 + 248);
      v10 = *(_WORD *)(v9 + 6);
      if ( v10 > 0x40u || (v10 & 1) != 0 )
        v10 = 0;
      McTemplateU0ppwwpidd_EtwWriteTransfer(
        v10 >> 1,
        &create_c21725,
        KeGetCurrentThread(),
        v8,
        *(unsigned __int16 *)(v8 + 7952) >> 1,
        *(_QWORD *)(v8 + 7960),
        v10 >> 1,
        v9 + 32,
        a3,
        *(_QWORD *)(a3 + 8),
        *(_DWORD *)(a3 + 176),
        *(unsigned __int16 *)(a2 + 444));
    }
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0xA54ECu);
    NtfsRaiseStatusInternal(a1, -1073741790, 0, 0, 677100LL);
  }
  if ( (*(_DWORD *)(a3 + 176) & 0x10000000) != 0 )
    return 131080LL;
  else
    return (*(_DWORD *)(a3 + 176) & 0x4000 | 0x8000800u) >> 10;
}
