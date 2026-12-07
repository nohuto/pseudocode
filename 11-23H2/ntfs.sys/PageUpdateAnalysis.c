/*
 * XREFs of PageUpdateAnalysis
 * Callers:
 *     AnalysisPass
 * Callees:
 *     __security_check_cookie
 *     Feature_1875072313__private_IsEnabledDeviceUsage
 *     Feature_2590726458__private_IsEnabledDeviceUsage
 *     FindDirtyPage
 *     memset
 *     NtfsAllocateRestartTableIndex
 *     NtfsAttachCorruptionSimple
 *     NtfsAttachRepairInfoPriv
 *     NtfsFreeRestartTable
 *     NtfsGetFirstRestartTable
 *     NtfsGetNextRestartTable
 *     NtfsInitializeRestartTable
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

char __fastcall PageUpdateAnalysis(__int64 a1, __int64 a2, __int64 a3, _ERESOURCE *a4, __int64 a5)
{
  _LIST_ENTRY *Flink; // rax
  unsigned int v10; // esi
  _DWORD *i; // rdi
  unsigned int RestartTableIndex; // eax
  __int64 v13; // rdx
  __int64 j; // r8
  __int64 v15; // rax
  unsigned int v16; // eax
  _LIST_ENTRY *v17; // rdx
  __int64 v18; // rdi
  unsigned int v19; // ebx
  bool k; // cf
  int IsEnabledDeviceUsage; // eax
  __int64 v22; // rdx
  __int64 v24; // [rsp+48h] [rbp-140h] BYREF
  _DWORD *v25; // [rsp+50h] [rbp-138h]
  __int64 v26; // [rsp+58h] [rbp-130h]
  _BYTE Resource[224]; // [rsp+60h] [rbp-128h] BYREF

  v26 = a2;
  v24 = 0LL;
  memset(Resource, 0, sizeof(Resource));
  Flink = a4[2].SystemResourcesList.Flink;
  v25 = (_DWORD *)(a2 + 4892);
  if ( Flink )
  {
    v10 = (((unsigned __int64)LOWORD(Flink->Flink) - 40) >> 3) + 1;
  }
  else
  {
    v10 = *(_DWORD *)(a2 + 404);
    NtfsInitializeRestartTable(8 * v10 + 32, 0x20u, *(_DWORD *)(a2 + 4892) >= 2u, 0, a4);
    v25 = (_DWORD *)(a2 + 4892);
  }
  if ( *(unsigned __int16 *)(a5 + 14) > v10 )
  {
    v10 = *(unsigned __int16 *)(a5 + 14);
    if ( (unsigned int)Feature_2590726458__private_IsEnabledDeviceUsage()
      && WORD1(a4[2].SystemResourcesList.Flink->Flink) < 0x20u )
    {
      *(_DWORD *)(a1 + 448) = 70;
      NtfsAttachCorruptionSimple(a1, 1u, 2050, 0x146001E16F6LL, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x146001E16F6LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E16F6u);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1971958LL);
    }
    NtfsInitializeRestartTable(
      8 * v10 + 32,
      WORD1(a4[2].SystemResourcesList.Flink->Flink),
      *v25 >= 2u,
      0,
      (PERESOURCE)Resource);
    ExAcquireResourceExclusiveLite((PERESOURCE)Resource, 1u);
    for ( i = NtfsGetFirstRestartTable((__int64)a4); i; i = NtfsGetNextRestartTable((__int64)a4, (__int64)i) )
    {
      RestartTableIndex = NtfsAllocateRestartTableIndex((_LIST_ENTRY *)a1, (__int64)Resource);
      if ( (*(_BYTE *)(*(_QWORD *)&Resource[208] + 6LL) & 1) != 0 )
      {
        v13 = (RestartTableIndex - 1) * (unsigned __int16)**(_WORD **)&Resource[208] + *(_QWORD *)&Resource[208] + 24LL;
      }
      else
      {
        v13 = *(_QWORD *)&Resource[208] + RestartTableIndex;
      }
      v24 = v13;
      *(_DWORD *)(v13 + 4) = i[1];
      *(_DWORD *)(v13 + 8) = v10 << *(_DWORD *)(v26 + 488);
      *(_DWORD *)(v13 + 12) = v10;
      *(_QWORD *)(v13 + 16) = -v10 & *((_QWORD *)i + 2);
      *(_QWORD *)(v13 + 24) = *((_QWORD *)i + 3);
      for ( j = 0LL; (unsigned int)j < i[3]; j = (unsigned int)(j + 1) )
      {
        *(_QWORD *)(v13 + 8 * j + 32) = *(_QWORD *)&i[2 * j + 8];
      }
    }
    ExReleaseResourceLite((PERESOURCE)Resource);
    ExFreePoolWithTag(a4[2].SystemResourcesList.Flink, 0);
    a4[2].SystemResourcesList.Flink = *(_LIST_ENTRY **)&Resource[208];
    *(_QWORD *)&Resource[208] = 0LL;
    NtfsFreeRestartTable((PERESOURCE)Resource);
  }
  LOBYTE(v15) = FindDirtyPage((__int64)a4, *(unsigned __int16 *)(a5 + 12), *(_QWORD *)(a5 + 24), (__int64)&v24);
  if ( (_BYTE)v15 )
  {
    v18 = v24;
  }
  else
  {
    v16 = NtfsAllocateRestartTableIndex((_LIST_ENTRY *)a1, (__int64)a4);
    v17 = a4[2].SystemResourcesList.Flink;
    if ( (BYTE6(v17->Flink) & 1) != 0 )
    {
      v18 = (__int64)&v17[1].Blink + (v16 - 1) * LOWORD(v17->Flink);
    }
    else
    {
      v18 = (__int64)v17 + v16;
    }
    *(_DWORD *)(v18 + 4) = *(unsigned __int16 *)(a5 + 12);
    *(_DWORD *)(v18 + 8) = v10 << *(_DWORD *)(v26 + 488);
    *(_DWORD *)(v18 + 12) = v10;
    v15 = *(_QWORD *)(a5 + 24) & -v10;
    *(_QWORD *)(v18 + 16) = v15;
    *(_QWORD *)(v18 + 24) = a3;
  }
  v19 = 0;
  for ( k = *(_WORD *)(a5 + 14) != 0; k; k = v19 < (unsigned int)v15 )
  {
    IsEnabledDeviceUsage = Feature_1875072313__private_IsEnabledDeviceUsage();
    v22 = v19 + *(_DWORD *)(a5 + 24) - *(_DWORD *)(v18 + 16);
    if ( IsEnabledDeviceUsage && (unsigned int)v22 >= *(_DWORD *)(v18 + 12) )
    {
      *(_DWORD *)(a1 + 448) = 70;
      NtfsAttachCorruptionSimple(a1, 1u, 2050, 0x116001E176BLL, 0);
      NtfsAttachRepairInfoPriv(a1, 0, 0LL, (_LIST_ENTRY *)0x116001E176BLL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((_LIST_ENTRY *)a1, 0xC0000032, 0x1E176Bu);
      }
      NtfsRaiseStatusInternal(a1, 0xC0000032, 0LL, 0LL, 1972075LL);
    }
    *(_QWORD *)(v18 + 8 * v22 + 32) = *(_QWORD *)(a5 + 8LL * v19++ + 32);
    LODWORD(v15) = *(unsigned __int16 *)(a5 + 14);
  }
  return v15;
}
