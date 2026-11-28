/*
 * XREFs of NtfsQueryCaseSensitiveInfo @ 0x1C0154ECC
 * Callers:
 *     NtfsCommonQueryInformation @ 0x1C00F4B00 (NtfsCommonQueryInformation.c)
 *     NtfsCommonCreate @ 0x1C00F8D10 (NtfsCommonCreate.c)
 *     NtfsQueryInformationForQueryOpen @ 0x1C021C130 (NtfsQueryInformationForQueryOpen.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0008580 (NtfsStatusTraceAndDebugInternal.c)
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer @ 0x1C004A730 (McTemplateU0ppwwpipdwdd_EtwWriteTransfer.c)
 *     NtfsEffectiveMode @ 0x1C00E6870 (NtfsEffectiveMode.c)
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
    v11 = 986524;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
    return v10;
  }
  if ( NtfsEffectiveMode(a2) && (!a5 || *(char *)(a5 + 104) >= 0) && (!a4 || (*(_DWORD *)(a4 + 44) & 0x80u) == 0) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_f3f7f150f8c930538bcecce31446d699EnableBits & 0x20) != 0 )
    {
      McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
        *(unsigned __int16 *)(a3 + 256) >> 1,
        &fileinfo_c3493,
        KeGetCurrentThread());
    }
    v10 = -1073741790;
    if ( !NtfsStatusDebugFlags )
      return v10;
    v11 = 986551;
    goto LABEL_4;
  }
  *a6 = 0;
  if ( (unsigned __int16)(*(_WORD *)a3 - 1795) <= 1u && (*(_DWORD *)(*(_QWORD *)(a3 + 176) + 16LL) & 0x400) != 0 )
    *a6 = 1;
  *a7 -= 4;
  return 0LL;
}
