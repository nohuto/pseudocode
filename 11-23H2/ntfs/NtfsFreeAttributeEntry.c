/*
 * XREFs of NtfsFreeAttributeEntry @ 0x1C0028500
 * Callers:
 *     NtfsFlushLsnStreamsReal @ 0x1C002C500 (NtfsFlushLsnStreamsReal.c)
 *     NtfsWriteLog @ 0x1C012D830 (NtfsWriteLog.c)
 *     NtfsCheckpointVolume @ 0x1C014A560 (NtfsCheckpointVolume.c)
 *     AnalysisPass @ 0x1C0256A38 (AnalysisPass.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C000CEA0 (ClearFlagInterlocked.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001AF50 (NtfsFreeRestartTableIndex.c)
 *     NtfsFreeScbAttributeName @ 0x1C001BE68 (NtfsFreeScbAttributeName.c)
 */

__int64 __fastcall NtfsFreeAttributeEntry(__int64 a1, __int64 a2, __int64 a3)
{
  PVOID *v3; // rsi
  __int64 v5; // rcx
  int v6; // ebx
  __int64 v8; // rdx
  _DWORD *v9; // r9
  unsigned __int16 *v10; // rcx
  unsigned int v11; // ebx
  _QWORD *v12; // rax
  PVOID *v13; // rdx
  PVOID *v14; // rcx

  v3 = (PVOID *)(a3 + 32);
  v5 = *(_QWORD *)(a3 + 32);
  v6 = a3;
  if ( *(_BYTE *)(v5 + 20) )
    NtfsFreeScbAttributeName(*(wchar_t **)(v5 + 40));
  v8 = *((_QWORD *)*v3 + 3);
  if ( v8 )
  {
    v9 = (_DWORD *)(v8 + 192);
    *(_DWORD *)(*(_QWORD *)(v8 + 280) + 8LL) = 0;
    *(_DWORD *)(*(_QWORD *)(v8 + 280) + 4LL) = 0;
    if ( (*(_DWORD *)(v8 + 192) & 0x800) != 0 )
      ClearFlagInterlocked(v9, 2048);
    if ( (*v9 & 0x1000) != 0 )
      ClearFlagInterlocked(v9, 4096);
  }
  v10 = *(unsigned __int16 **)(a2 + 1040);
  v11 = v6 - (_DWORD)v10;
  if ( (v10[3] & 1) != 0 )
    v11 = (v11 - 24) / *v10 + 1;
  if ( !*(_DWORD *)(a2 + 4892) )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4920), 1u);
    NtfsFreeRestartTableIndex(a1, *(_QWORD *)(a2 + 4920), *((_DWORD *)*v3 + 4));
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 4920));
  }
  v12 = *v3;
  v13 = *(PVOID **)*v3;
  if ( v13[1] != *v3 || (v14 = (PVOID *)v12[1], *v14 != v12) )
    __fastfail(3u);
  *v14 = v13;
  v13[1] = v14;
  ExFreePoolWithTag(*v3, 0);
  *v3 = 0LL;
  return NtfsFreeRestartTableIndex(a1, a2 + 832, v11);
}
