/*
 * XREFs of PageUpdateAnalysis @ 0x1C024FEEC
 * Callers:
 *     AnalysisPass @ 0x1C024EEFC (AnalysisPass.c)
 * Callees:
 *     NtfsAllocateRestartTableIndex @ 0x1C001A7D0 (NtfsAllocateRestartTableIndex.c)
 *     __security_check_cookie @ 0x1C0037950 (__security_check_cookie.c)
 *     memset @ 0x1C0038780 (memset.c)
 *     NtfsGetNextRestartTable @ 0x1C0117000 (NtfsGetNextRestartTable.c)
 *     NtfsGetFirstRestartTable @ 0x1C011947C (NtfsGetFirstRestartTable.c)
 *     NtfsFreeRestartTable @ 0x1C011A660 (NtfsFreeRestartTable.c)
 *     NtfsInitializeRestartTable @ 0x1C011A6C8 (NtfsInitializeRestartTable.c)
 *     FindDirtyPage @ 0x1C024F7F8 (FindDirtyPage.c)
 */

__int64 __fastcall PageUpdateAnalysis(__int64 a1, _DWORD *a2, __int64 a3, struct _ERESOURCE *a4, __int64 a5)
{
  __int64 v8; // r14
  unsigned int v9; // esi
  _LIST_ENTRY *Flink; // rax
  unsigned int v11; // edi
  unsigned int v12; // eax
  _DWORD *i; // r14
  unsigned int RestartTableIndex; // eax
  __int64 v15; // rdx
  unsigned int j; // r8d
  unsigned int v17; // eax
  _LIST_ENTRY *v18; // r8
  __int64 v19; // rdx
  __int64 result; // rax
  __int64 v21; // [rsp+30h] [rbp-148h]
  _BYTE Resource[224]; // [rsp+50h] [rbp-128h] BYREF

  v8 = a1;
  v9 = 0;
  v21 = 0LL;
  memset(Resource, 0, sizeof(Resource));
  Flink = a4[2].SystemResourcesList.Flink;
  if ( Flink )
  {
    v11 = (((unsigned __int64)LOWORD(Flink->Flink) - 40) >> 3) + 1;
  }
  else
  {
    v11 = a2[101];
    NtfsInitializeRestartTable(8 * v11 + 32, 0x20u, a2[1219] >= 2u, 0, a4);
  }
  v12 = *(unsigned __int16 *)(a5 + 14);
  if ( v12 > v11 )
  {
    v11 = *(unsigned __int16 *)(a5 + 14);
    NtfsInitializeRestartTable(
      8 * v12 + 32,
      WORD1(a4[2].SystemResourcesList.Flink->Flink),
      a2[1219] >= 2u,
      0,
      (PERESOURCE)Resource);
    ExAcquireResourceExclusiveLite((PERESOURCE)Resource, 1u);
    for ( i = NtfsGetFirstRestartTable((__int64)a4); i; i = NtfsGetNextRestartTable((__int64)a4, (__int64)i) )
    {
      RestartTableIndex = NtfsAllocateRestartTableIndex(a1, (__int64)Resource);
      if ( (*(_BYTE *)(*(_QWORD *)&Resource[208] + 6LL) & 1) != 0 )
        v15 = (RestartTableIndex - 1) * (unsigned __int16)**(_WORD **)&Resource[208] + *(_QWORD *)&Resource[208] + 24LL;
      else
        v15 = *(_QWORD *)&Resource[208] + RestartTableIndex;
      v21 = v15;
      *(_DWORD *)(v15 + 4) = i[1];
      *(_DWORD *)(v15 + 8) = v11 << a2[122];
      *(_DWORD *)(v15 + 12) = v11;
      *(_QWORD *)(v15 + 16) = -v11 & *((_QWORD *)i + 2);
      *(_QWORD *)(v15 + 24) = *((_QWORD *)i + 3);
      for ( j = 0; j < i[3]; ++j )
        *(_QWORD *)(v15 + 8LL * j + 32) = *(_QWORD *)&i[2 * j + 8];
    }
    ExReleaseResourceLite((PERESOURCE)Resource);
    ExFreePoolWithTag(a4[2].SystemResourcesList.Flink, 0);
    a4[2].SystemResourcesList.Flink = *(_LIST_ENTRY **)&Resource[208];
    *(_QWORD *)&Resource[208] = 0LL;
    NtfsFreeRestartTable((PERESOURCE)Resource);
    v8 = a1;
  }
  if ( !FindDirtyPage((__int64)a4, *(unsigned __int16 *)(a5 + 12), *(_QWORD *)(a5 + 24)) )
  {
    v17 = NtfsAllocateRestartTableIndex(v8, (__int64)a4);
    v18 = a4[2].SystemResourcesList.Flink;
    if ( (BYTE6(v18->Flink) & 1) != 0 )
      v19 = (__int64)&v18[1].Blink + (v17 - 1) * LOWORD(v18->Flink);
    else
      v19 = (__int64)v18 + v17;
    v21 = v19;
    *(_DWORD *)(v19 + 4) = *(unsigned __int16 *)(a5 + 12);
    *(_DWORD *)(v19 + 8) = v11 << a2[122];
    *(_DWORD *)(v19 + 12) = v11;
    *(_QWORD *)(v19 + 16) = *(_QWORD *)(a5 + 24) & -v11;
    *(_QWORD *)(v19 + 24) = a3;
  }
  while ( 1 )
  {
    result = *(unsigned __int16 *)(a5 + 14);
    if ( v9 >= (unsigned int)result )
      break;
    *(_QWORD *)(v21 + 8LL * (v9 + *(_DWORD *)(a5 + 24) - *(_DWORD *)(v21 + 16)) + 32) = *(_QWORD *)(a5 + 8LL * v9 + 32);
    ++v9;
  }
  return result;
}
