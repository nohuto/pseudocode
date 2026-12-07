/*
 * XREFs of ExAllocatePool3
 * Callers:
 *     AstLogDeviceCreated
 *     AstLogDeviceSDDLUpdated
 *     ExAllocateCacheAwarePushLock
 *     ExpSaBinaryArrayInsert
 *     ExpSaInitialize
 *     ExpSaPageGroupDescriptorAllocate
 *     IopAllocateMiniCompletionPacket
 *     IoVerifierCheckForSettingsChange
 *     KeEtwInitializeCpuStarvationProvider
 *     KiAllocateLocalSharedReadyQueue
 *     KiAllocateSchedulerSubNode
 *     KiInitializeThreadCycleTable
 *     VerifierExAllocatePool3
 *     VfFaultsInitPhase0
 *     VfHandlePoolAlloc
 *     VfKeCheckForChanges
 *     VfPendingCheckForChanges
 *     ViIrqlInit
 *     ViPtInitCircularPoolTrace
 * Callees:
 *     ExpAllocatePoolWithQuotaTag
 *     ExpAllocatePoolWithTagFromNode
 *     MmResourcesAvailable
 *     RtlRaiseStatus
 *     VslSecurePoolAllocate
 */

PVOID ExAllocatePool3(
        POOL_FLAGS Flags,
        SIZE_T NumberOfBytes,
        ULONG Tag,
        PCPOOL_EXTENDED_PARAMETER ExtendedParameters,
        ULONG ExtendedParametersCount)
{
  void *v5; // rbx
  char v6; // r15
  int PreferredNode; // esi
  __int64 v11; // r14
  char v12; // dl
  char v13; // r8
  unsigned __int64 v14; // rax
  int v15; // r9d
  int v16; // ecx
  unsigned int v17; // ebp
  ULONG v18; // r10d
  _POOL_EXTENDED_PARAMETER::$0D7FEBA52DB050C323F84C3F92AF5089 *p_Reserved2; // r9
  ULONG64 Reserved2; // rcx
  ULONG64 v21; // rcx
  void *PoolWithQuotaTag; // rax
  unsigned int v24; // ecx
  NTSTATUS v25; // ecx
  unsigned int v26; // eax
  __int64 v27; // rdx
  struct _MDL *v28; // r9
  __int64 v29; // rcx
  int v30; // eax
  void *v31; // rcx
  void *v32; // [rsp+48h] [rbp-30h] BYREF

  v5 = 0LL;
  v6 = 0;
  v32 = 0LL;
  PreferredNode = 16;
  LODWORD(v11) = KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000;
  if ( Tag )
  {
    v12 = 0;
    v13 = 0;
    if ( (Flags & 0xFFFFF810) == 0 )
    {
      v14 = Flags & 0x1C0;
      switch ( v14 )
      {
        case 0x40uLL:
          v15 = 512;
LABEL_5:
          if ( (Flags & 4) != 0 )
          {
            v15 |= 0x20u;
          }
          v16 = v15 | 0x400;
          if ( (Flags & 2) != 0 )
          {
            v16 = v15;
          }
          v17 = v16;
          if ( (Flags & 0x100000629LL) != 0 )
          {
            if ( (Flags & 8) != 0 )
            {
              v17 = v16 | 4;
            }
            if ( (Flags & 0x200) != 0 )
            {
              v17 |= 0x80u;
            }
            if ( (Flags & 0x400) != 0 )
            {
              v17 |= 0x40u;
            }
            v24 = v17;
            if ( (Flags & 1) != 0 )
            {
              v17 |= 8u;
              v12 = 1;
              if ( (Flags & 0x20) != 0 )
              {
                v17 = v24;
              }
            }
            else if ( (Flags & 0x20) != 0 )
            {
              v17 |= 0x10u;
            }
            if ( (Flags & 0x100000000LL) != 0 )
            {
              v13 = 1;
            }
          }
          v18 = 0;
          if ( !ExtendedParametersCount )
          {
LABEL_20:
            if ( v13 )
            {
              PreferredNode |= 8u;
            }
            if ( v12 )
            {
              PoolWithQuotaTag = ExpAllocatePoolWithQuotaTag(v17, NumberOfBytes, Tag, (unsigned int)v11);
            }
            else
            {
              if ( v6
                && PreferredNode != 32
                && !(unsigned int)MmResourcesAvailable(v17 & 0xDF, NumberOfBytes, PreferredNode)
                && NumberOfBytes > 0xFE0 )
              {
                goto LABEL_71;
              }
              PoolWithQuotaTag = (void *)ExpAllocatePoolWithTagFromNode(v17);
            }
            v5 = PoolWithQuotaTag;
            if ( !PoolWithQuotaTag )
            {
              goto LABEL_71;
            }
            return v5;
          }
          p_Reserved2 = (_POOL_EXTENDED_PARAMETER::$0D7FEBA52DB050C323F84C3F92AF5089 *)&ExtendedParameters->Reserved2;
          while ( 1 )
          {
            Reserved2 = p_Reserved2[-1].Reserved2;
            switch ( (unsigned __int8)Reserved2 )
            {
              case 1u:
                if ( v12 )
                {
                  if ( (Reserved2 & 0x100) == 0 )
                  {
                    goto LABEL_49;
                  }
                }
                else
                {
                  PreferredNode = p_Reserved2->PreferredNode;
                  if ( (p_Reserved2->PreferredNode & 0xFFFFFFCF) != 0 || PreferredNode == 48 )
                  {
                    goto LABEL_49;
                  }
                  v6 = 1;
                }
                break;
              case 2u:
                if ( Flags != POOL_FLAG_NON_PAGED )
                {
                  goto LABEL_49;
                }
                v21 = p_Reserved2->Reserved2;
                v32 = (void *)v21;
                if ( !v21 || ExtendedParametersCount != 1 )
                {
                  goto LABEL_49;
                }
                goto LABEL_18;
              case 3u:
                v11 = p_Reserved2->PreferredNode;
                if ( (p_Reserved2->PreferredNode & 0x7FFFFFFF) > (unsigned __int16)KeNumberNodes
                  || v11 != p_Reserved2->Reserved2
                  || (Flags & 0x40) == 0 )
                {
                  goto LABEL_49;
                }
                break;
              default:
                if ( (Reserved2 & 0x100) == 0 )
                {
                  goto LABEL_49;
                }
                break;
            }
            v21 = (ULONG64)v32;
LABEL_18:
            ++v18;
            p_Reserved2 += 2;
            if ( v18 >= ExtendedParametersCount )
            {
              if ( !v21 )
              {
                goto LABEL_20;
              }
              v26 = *(_DWORD *)(v21 + 24);
              v27 = *(_QWORD *)(v21 + 16);
              v28 = *(struct _MDL **)(v21 + 8);
              v29 = *(_QWORD *)v21;
              v32 = 0LL;
              if ( !NumberOfBytes || !v28 || !v29 )
              {
                goto LABEL_71;
              }
              v30 = VslSecurePoolAllocate(v29, Tag, NumberOfBytes, v28, v27, v26, &v32);
              v31 = v32;
              if ( v30 < 0 )
              {
                v31 = 0LL;
              }
              v5 = v31;
              if ( !v31 )
              {
LABEL_71:
                v25 = STATUS_INSUFFICIENT_RESOURCES;
                goto LABEL_72;
              }
              return v5;
            }
          }
        case 0x80uLL:
          v15 = 0;
          goto LABEL_5;
        case 0x100uLL:
          v15 = 1;
          if ( (Flags & 0x10) != 0 )
          {
            v15 = -2147483647;
          }
          goto LABEL_5;
      }
    }
  }
LABEL_49:
  v25 = STATUS_INVALID_PARAMETER;
LABEL_72:
  if ( (Flags & 0x20) != 0 )
  {
    RtlRaiseStatus(v25);
  }
  return v5;
}
