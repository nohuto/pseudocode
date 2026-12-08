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
  char v11; // dl
  char v12; // r8
  unsigned __int64 v13; // rax
  int v14; // r9d
  int v15; // ecx
  unsigned int v16; // ebp
  ULONG v17; // r10d
  _POOL_EXTENDED_PARAMETER::$0D7FEBA52DB050C323F84C3F92AF5089 *p_Reserved2; // r9
  ULONG64 Reserved2; // rcx
  ULONG64 v20; // rcx
  void *PoolWithQuotaTag; // rax
  unsigned int v23; // ecx
  NTSTATUS v24; // ecx
  unsigned int v25; // eax
  __int64 v26; // rdx
  struct _MDL *v27; // r9
  __int64 v28; // rcx
  int v29; // eax
  void *v30; // rcx
  void *v31; // [rsp+48h] [rbp-30h] BYREF

  v5 = 0LL;
  v6 = 0;
  v31 = 0LL;
  PreferredNode = 16;
  if ( Tag )
  {
    v11 = 0;
    v12 = 0;
    if ( (Flags & 0xFFFFF810) == 0 )
    {
      v13 = Flags & 0x1C0;
      switch ( v13 )
      {
        case 0x40uLL:
          v14 = 512;
LABEL_5:
          if ( (Flags & 4) != 0 )
          {
            v14 |= 0x20u;
          }
          v15 = v14 | 0x400;
          if ( (Flags & 2) != 0 )
          {
            v15 = v14;
          }
          v16 = v15;
          if ( (Flags & 0x100000629LL) != 0 )
          {
            if ( (Flags & 8) != 0 )
            {
              v16 = v15 | 4;
            }
            if ( (Flags & 0x200) != 0 )
            {
              v16 |= 0x80u;
            }
            if ( (Flags & 0x400) != 0 )
            {
              v16 |= 0x40u;
            }
            v23 = v16;
            if ( (Flags & 1) != 0 )
            {
              v16 |= 8u;
              v11 = 1;
              if ( (Flags & 0x20) != 0 )
              {
                v16 = v23;
              }
            }
            else if ( (Flags & 0x20) != 0 )
            {
              v16 |= 0x10u;
            }
            if ( (Flags & 0x100000000LL) != 0 )
            {
              v12 = 1;
            }
          }
          v17 = 0;
          if ( !ExtendedParametersCount )
          {
LABEL_20:
            if ( v12 )
            {
              PreferredNode |= 8u;
            }
            if ( v11 )
            {
              PoolWithQuotaTag = ExpAllocatePoolWithQuotaTag(v16, NumberOfBytes, Tag);
            }
            else
            {
              if ( v6
                && PreferredNode != 32
                && !(unsigned int)MmResourcesAvailable(v16 & 0xDF, NumberOfBytes, PreferredNode)
                && NumberOfBytes > 0xFE0 )
              {
                goto LABEL_71;
              }
              PoolWithQuotaTag = (void *)ExpAllocatePoolWithTagFromNode(v16);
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
                if ( v11 )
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
                v20 = p_Reserved2->Reserved2;
                v31 = (void *)v20;
                if ( !v20 || ExtendedParametersCount != 1 )
                {
                  goto LABEL_49;
                }
                goto LABEL_18;
              case 3u:
                if ( (p_Reserved2->PreferredNode & 0x7FFFFFFF) > (unsigned __int16)KeNumberNodes
                  || p_Reserved2->PreferredNode != p_Reserved2->Reserved2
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
            v20 = (ULONG64)v31;
LABEL_18:
            ++v17;
            p_Reserved2 += 2;
            if ( v17 >= ExtendedParametersCount )
            {
              if ( !v20 )
              {
                goto LABEL_20;
              }
              v25 = *(_DWORD *)(v20 + 24);
              v26 = *(_QWORD *)(v20 + 16);
              v27 = *(struct _MDL **)(v20 + 8);
              v28 = *(_QWORD *)v20;
              v31 = 0LL;
              if ( !NumberOfBytes || !v27 || !v28 )
              {
                goto LABEL_71;
              }
              v29 = VslSecurePoolAllocate(v28, Tag, NumberOfBytes, v27, v26, v25, &v31);
              v30 = v31;
              if ( v29 < 0 )
              {
                v30 = 0LL;
              }
              v5 = v30;
              if ( !v30 )
              {
LABEL_71:
                v24 = STATUS_INSUFFICIENT_RESOURCES;
                goto LABEL_72;
              }
              return v5;
            }
          }
        case 0x80uLL:
          v14 = 0;
          goto LABEL_5;
        case 0x100uLL:
          v14 = 1;
          if ( (Flags & 0x10) != 0 )
          {
            v14 = -2147483647;
          }
          goto LABEL_5;
      }
    }
  }
LABEL_49:
  v24 = STATUS_INVALID_PARAMETER;
LABEL_72:
  if ( (Flags & 0x20) != 0 )
  {
    RtlRaiseStatus(v24);
  }
  return v5;
}
