/*
 * XREFs of NtfsQueryCaseSensitiveInfo @ 0x1C016730C
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00D8E70 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C00DD9E0 (NtfsCommonCreate.c)
 *     NtfsQueryInformationForQueryOpen @ 0x1C0225944 (NtfsQueryInformationForQueryOpen.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C001C4B0 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer @ 0x1C004D500 (McTemplateU0ppwwpipdwdd_EtwWriteTransfer.c)
 *     NtfsEffectiveMode @ 0x1C0113FA0 (NtfsEffectiveMode.c)
 */

__int64 __fastcall NtfsQueryCaseSensitiveInfo(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6,
        _DWORD *a7)
{
  unsigned int v10; // ebx
  unsigned int v11; // r8d

  if ( *a7 < 4u )
  {
    v10 = -1073741789;
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 986528;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
    return v10;
  }
  if ( NtfsEffectiveMode(a2) && (!a5 || *(char *)(a5 + 104) >= 0) && (!a4 || (*(_DWORD *)(a4 + 44) & 0x80u) == 0) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_55c50fdf5927367bb2cdb9215eb219daEnableBits & 0x20) != 0 )
    {
      McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
        *(unsigned __int16 *)(a3 + 256) >> 1,
        &fileinfo_c3497,
        KeGetCurrentThread());
    }
    v10 = -1073741790;
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 986555;
    goto LABEL_4;
  }
  *a6 = 0;
  if ( (unsigned __int16)(*(_WORD *)a3 - 1795) <= 1u && (*(_DWORD *)(*(_QWORD *)(a3 + 176) + 16LL) & 0x400) != 0 )
    *a6 = 1;
  *a7 -= 4;
  return 0LL;
}
