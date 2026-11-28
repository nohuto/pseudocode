/*
 * XREFs of NtfsFreeAttributeEntry @ 0x1C002782C
 * Callers:
 *     NtfsFlushLsnStreamsReal @ 0x1C002CF24 (NtfsFlushLsnStreamsReal.c)
 *     NtfsCheckpointVolume @ 0x1C0117050 (NtfsCheckpointVolume.c)
 *     NtfsWriteLog @ 0x1C0120950 (NtfsWriteLog.c)
 *     AnalysisPass @ 0x1C024EEFC (AnalysisPass.c)
 * Callees:
 *     ClearFlagInterlocked @ 0x1C00083C0 (ClearFlagInterlocked.c)
 *     NtfsFreeRestartTableIndex @ 0x1C001A6C0 (NtfsFreeRestartTableIndex.c)
 *     NtfsFreeScbAttributeName @ 0x1C001B1B4 (NtfsFreeScbAttributeName.c)
 */

__int64 __fastcall NtfsFreeAttributeEntry(__int64 a1, __int64 a2, __int64 a3)
{
  PVOID *v3; // rsi
  int v4; // ebx
  wchar_t **v5; // rax
  wchar_t *v8; // r9
  _DWORD *v9; // r10
  int v10; // eax
  unsigned __int16 *v11; // rcx
  unsigned int v12; // ebx
  _QWORD *v13; // rax
  PVOID *v14; // rcx
  PVOID *v15; // rdx
  __int64 v16; // r9
  __int64 v18; // r9
  __int64 v19; // r9

  v3 = (PVOID *)(a3 + 32);
  v4 = a3;
  v5 = *(wchar_t ***)(a3 + 32);
  if ( *((_BYTE *)v5 + 20) )
  {
    NtfsFreeScbAttributeName(v5[5]);
    v5 = (wchar_t **)*v3;
  }
  v8 = v5[3];
  if ( v8 )
  {
    v9 = v8 + 96;
    *(_DWORD *)(*((_QWORD *)v8 + 35) + 8LL) = 0;
    *(_DWORD *)(*((_QWORD *)v8 + 35) + 4LL) = 0;
    v10 = *((_DWORD *)v8 + 48);
    if ( (v10 & 0x800) != 0 )
    {
      ClearFlagInterlocked((_DWORD *)v8 + 48, 2048);
      v10 = *(_DWORD *)(v18 + 192);
    }
    if ( (v10 & 0x1000) != 0 )
      ClearFlagInterlocked(v9, 4096);
  }
  v11 = *(unsigned __int16 **)(a2 + 1040);
  v12 = v4 - (_DWORD)v11;
  if ( (v11[3] & 1) != 0 )
    v12 = (v12 - 24) / *v11 + 1;
  if ( !*(_DWORD *)(a2 + 4876) )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(a2 + 4904), 1u);
    NtfsFreeRestartTableIndex(a1, *(_QWORD *)(a2 + 4904), *((_DWORD *)*v3 + 4), v19);
    ExReleaseResourceLite(*(PERESOURCE *)(a2 + 4904));
  }
  v13 = *v3;
  v14 = *(PVOID **)*v3;
  if ( v14[1] != *v3 || (v15 = (PVOID *)v13[1], *v15 != v13) )
    __fastfail(3u);
  *v15 = v14;
  v14[1] = v15;
  ExFreePoolWithTag(*v3, 0);
  *v3 = 0LL;
  return NtfsFreeRestartTableIndex(a1, a2 + 832, v12, v16);
}
