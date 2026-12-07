/*
 * XREFs of NtfsQueryCaseSensitiveInfo
 * Callers:
 *     NtfsCommonCreate
 *     NtfsCommonQueryInformation
 *     NtfsQueryInformationForQueryOpen
 * Callees:
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer
 *     NtfsEffectiveMode
 *     NtfsStatusTraceAndDebugInternal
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
    {
      return v10;
    }
    v11 = 986528;
LABEL_4:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
    return v10;
  }
  if ( NtfsEffectiveMode(a2) && (!a5 || *(char *)(a5 + 104) >= 0) && (!a4 || (*(_DWORD *)(a4 + 44) & 0x80u) == 0) )
  {
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_d5233b3b23e234c335855731ff196a09EnableBits & 0x20) != 0 )
    {
      McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
        *(unsigned __int16 *)(a3 + 256) >> 1,
        &fileinfo_c3497,
        KeGetCurrentThread());
    }
    v10 = -1073741790;
    if ( !NtfsStatusDebugFlags )
    {
      return v10;
    }
    v11 = 986555;
    goto LABEL_4;
  }
  *a6 = 0;
  if ( (unsigned __int16)(*(_WORD *)a3 - 1795) <= 1u && (*(_DWORD *)(*(_QWORD *)(a3 + 176) + 16LL) & 0x400) != 0 )
  {
    *a6 = 1;
  }
  *a7 -= 4;
  return 0LL;
}
