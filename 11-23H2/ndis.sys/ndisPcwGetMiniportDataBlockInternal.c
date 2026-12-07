/*
 * XREFs of ?ndisPcwGetMiniportDataBlockInternal@@YAPEAU_NDIS_PCW_DATA_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callers:
 *     ?ndisPcwGetMiniportDataBlock@@YAPEAU_NDIS_PCW_DATA_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPcwGetReferencesForConsumer@@YAJW4_NDIS_COUNTER_SET_ID@@PEAU_PCW_COUNTER_INFORMATION@@PEAU_NDIS_PCW_CONSUMER_BLOCK@@@Z
 * Callees:
 *     ??$WriteRelease@PEAU_NDIS_PCW_DATA_BLOCK@@X@mem@@YAXPECREAU_NDIS_PCW_DATA_BLOCK@@PEAU1@@Z
 *     ?ndisPcwGetInstanceName@@YAJPEAU_NDIS_MINIPORT_BLOCK@@KPEAU_UNICODE_STRING@@@Z
 *     ?ndisPcwGetMiniportInstanceId@@YAKPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisPcwGetPerCpuDataForProcessor@@YAPEAU_NDIS_PCW_PER_CPU_DATA_BLOCK@@PEAU_NDIS_PCW_DATA_BLOCK@@K@Z
 */

wchar_t *__fastcall ndisPcwGetMiniportDataBlockInternal(struct _NDIS_MINIPORT_BLOCK *a1)
{
  wchar_t **p_Buffer; // r14
  _UNICODE_STRING *pModifiedInstanceName; // rax
  unsigned int v5; // esi
  unsigned __int16 v6; // r15
  _QWORD *Pool2; // rax
  __int64 v8; // rbx
  unsigned int v9; // r9d
  char *v10; // rbp
  unsigned int v11; // esi
  int MiniportInstanceId; // eax
  __int64 v13; // r9
  int v14; // r9d
  unsigned int v15; // r10d

  p_Buffer = &a1->Reserved4.Buffer;
  if ( !a1->Reserved4.Buffer )
  {
    pModifiedInstanceName = a1->pModifiedInstanceName;
    v5 = ndisMaxNumberOfProcessors * ndisPcwPerCpuDataStride;
    if ( !pModifiedInstanceName )
    {
      pModifiedInstanceName = a1->pAdapterInstanceName;
    }
    v6 = pModifiedInstanceName->Length + 18;
    Pool2 = ExAllocatePool2(
              POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED,
              v5 + ndisPcwOffsetToPerCpuData + v6 * (ndisMaxNumberOfProcessors + 1),
              'wcDN');
    v8 = (__int64)Pool2;
    if ( Pool2 )
    {
      v9 = ndisMaxNumberOfProcessors;
      Pool2[22] = a1;
      *((_DWORD *)Pool2 + 42) = 2;
      v10 = (char *)Pool2 + ndisPcwOffsetToPerCpuData + v5;
      v11 = 0;
      if ( v9 )
      {
        do
        {
          ndisPcwGetPerCpuDataForProcessor((struct _NDIS_PCW_DATA_BLOCK *)v8, v11);
          MiniportInstanceId = ndisPcwGetMiniportInstanceId(a1, v11);
          *(_DWORD *)(v13 + 408) = MiniportInstanceId;
          *(_WORD *)(v13 + 416) = 0;
          *(_WORD *)(v13 + 418) = v6;
          *(_QWORD *)(v13 + 424) = &v10[v11 * v6];
          if ( (int)ndisPcwGetInstanceName(a1, (const wchar_t *)v11, (struct _UNICODE_STRING *)(v13 + 416)) < 0 )
          {
            goto LABEL_11;
          }
        }
        while ( ++v11 < ndisMaxNumberOfProcessors );
      }
      *(_DWORD *)(v8 + 184) = ndisPcwGetMiniportInstanceId(a1, 4095);
      *(_WORD *)(v8 + 192) = 0;
      *(_WORD *)(v8 + 194) = v6;
      *(_QWORD *)(v8 + 200) = &v10[v14 * v6];
      if ( (int)ndisPcwGetInstanceName(a1, (const wchar_t *)v15, (struct _UNICODE_STRING *)(v8 + 192)) < 0 )
      {
LABEL_11:
        ExFreePoolWithTag((PVOID)v8, 0);
        return *p_Buffer;
      }
      a1->IfBlock->PcwDataBlock = (struct _NDIS_PCW_DATA_BLOCK *)v8;
      mem::WriteRelease<_NDIS_PCW_DATA_BLOCK *,void>(p_Buffer, v8);
      *(_QWORD *)(v8 + 160) = ndisPcwDataBlockList;
      ndisPcwDataBlockList = (PVOID)v8;
    }
  }
  return *p_Buffer;
}
