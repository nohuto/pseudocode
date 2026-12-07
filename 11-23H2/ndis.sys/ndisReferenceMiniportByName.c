/*
 * XREFs of ?ndisReferenceMiniportByName@@YAXPEBU_UNICODE_STRING@@PEAPEAU_NDIS_MINIPORT_BLOCK@@EW4_NDIS_MP_REFTAG@@@Z
 * Callers:
 *     ?ndisIMDeleteIfStackEntry@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 *     ?ndisWmiChangeSingleInstance@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@QEAUtagWNODE_SINGLE_INSTANCE@@@Z
 *     ?ndisWmiExecuteMethod@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@PEAUtagWNODE_METHOD_ITEM@@KPEAK@Z
 *     ?ndisWmiQueryAllData@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@PEAU_GUID@@PEAUtagWNODE_ALL_DATA@@KPEAK@Z
 *     ?ndisWmiQuerySingleInstance@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@PEAUtagWNODE_SINGLE_INSTANCE@@KPEAK@Z
 *     NdisEnumerateFilterModules
 *     ndisHandleBindNotification
 *     ndisHandleLegacyBindIoctl
 * Callees:
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisEqualUnicodeStringDispatchLevel@@YA_NPEBU_UNICODE_STRING@@0@Z
 *     ?ndisReferenceMiniport@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_Z
 */

void __fastcall ndisReferenceMiniportByName(
        const struct _UNICODE_STRING *a1,
        struct _NDIS_MINIPORT_BLOCK **a2,
        char a3,
        unsigned __int8 a4)
{
  unsigned int Number; // r14d
  KIRQL v9; // al
  struct _NDIS_M_DRIVER_BLOCK *v10; // rdi
  KIRQL v11; // r15
  struct _NDIS_MINIPORT_BLOCK *MiniportQueue; // rbx
  int v13; // eax
  _NDIS_BIND_PATHS *BindPaths; // rdx
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-38h] BYREF

  DestinationString = 0LL;
  Number = 1;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_Z(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0xAu,
      (LPGUID)&WPP_3046af50312d39676cde585a7c547f92_Traceguids,
      &a1->Length);
  }
  *a2 = 0LL;
  DestinationString.Length = a1->Length;
  DestinationString.MaximumLength = DestinationString.Length + 2;
  DestinationString.Buffer = (wchar_t *)ExAllocatePool2(
                                          POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                                          (unsigned __int16)(DestinationString.Length + 2),
                                          'tsDN');
  if ( DestinationString.Buffer )
  {
    RtlUpcaseUnicodeString(&DestinationString, a1, 0);
    v9 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
    v10 = ndisMiniDriverList;
    v11 = v9;
    if ( !ndisMiniDriverList )
    {
      goto LABEL_16;
    }
    while ( 1 )
    {
      KeAcquireSpinLockAtDpcLevel(&v10->Ref.SpinLock);
      MiniportQueue = v10->MiniportQueue;
      if ( !MiniportQueue )
      {
        goto LABEL_15;
      }
      while ( 1 )
      {
        v13 = MiniportQueue->PnPFlags & 0x2000000;
        if ( a3 )
        {
          break;
        }
        if ( !v13 )
        {
          BindPaths = MiniportQueue->BindPaths;
          if ( BindPaths )
          {
            if ( BindPaths->Number >= Number
              && ndisEqualUnicodeStringDispatchLevel(&DestinationString, BindPaths->Paths) )
            {
              if ( *a2 )
              {
                ndisDereferenceMiniport(*a2, a4);
                *a2 = 0LL;
              }
              Number = MiniportQueue->BindPaths->Number;
              if ( ndisReferenceMiniport(MiniportQueue, a4) )
              {
                goto LABEL_14;
              }
              goto LABEL_15;
            }
          }
        }
LABEL_19:
        MiniportQueue = MiniportQueue->NextMiniport;
        if ( !MiniportQueue )
        {
          goto LABEL_15;
        }
      }
      if ( v13 || !ndisEqualUnicodeStringDispatchLevel(&DestinationString, &MiniportQueue->MiniportName) )
      {
        goto LABEL_19;
      }
      if ( ndisReferenceMiniport(MiniportQueue, a4) )
      {
LABEL_14:
        *a2 = MiniportQueue;
      }
LABEL_15:
      KeReleaseSpinLockFromDpcLevel(&v10->Ref.SpinLock);
      v10 = v10->NextDriver;
      if ( !v10 )
      {
LABEL_16:
        KeReleaseSpinLock(&ndisMiniDriverListLock, v11);
        ExFreePoolWithTag(DestinationString.Buffer, 0);
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0xDu,
            0xBu,
            (LPGUID)&WPP_3046af50312d39676cde585a7c547f92_Traceguids,
            *a2);
        }
        return;
      }
    }
  }
}
