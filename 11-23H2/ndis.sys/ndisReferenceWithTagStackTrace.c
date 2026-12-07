/*
 * XREFs of ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 * Callers:
 *     ?ndisCreateHandler@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferenceMiniportForNsi@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_NSI_REFTAG@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDeviceControlHandler@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 *     ?ndisDoDirectOidRequest@@YAHPEAU_NDIS_OID_REQUEST@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@2@Z
 *     ?ndisDoOidRequests@@YAXPEAX@Z
 *     ?ndisFOidRequestCompleteInternal@@YAXPEAX@Z
 *     ?ndisIfDereferenceMiniport@@YAXPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MPIF_REFTAG@@@Z
 *     ?ndisMOidRequestCompleteInternal@@YAXPEAXPEAU_NDIS_OID_REQUEST@@H1@Z
 *     ?ndisMTimerDpcX@@YAXPEAU_KDPC@@PEAX11@Z
 *     ?ndisNsiEnumerateAllInterfaceInformation@@YAJPEAU_NM_REQUEST_ENUMERATE_OBJECTS_ALL_PARAMETERS@@@Z
 *     ?ndisNsiGetAllInterfaceInformation@@YAJPEAU_NM_REQUEST_GET_ALL_PARAMETERS@@@Z
 *     ?ndisNsiGetInterfaceInformation@@YAJPEAU_NM_REQUEST_GET_PARAMETER@@@Z
 *     ?ndisOidRequestComplete@@YAXPEAU_NDIS_REQ_TRACKER@@@Z
 *     ?ndisQueuedCheckForHang@@YAXPEAX@Z
 *     ?ndisQueueOidRequest@@YAHPEAU_NDIS_OID_REQUEST@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@2@Z
 *     ?ndisReferenceMiniportByHandleForNsi@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_NSI_REFTAG@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisWmiQuerySingleInstance@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@PEAUtagWNODE_SINGLE_INSTANCE@@KPEAK@Z
 *     NdisDereferenceWithTag
 *     NdisReferenceWithTag
 * Callees:
 *     ?ndisCaptureStackTrace@@YAKK@Z
 *     ?ndisReleaseStackTrace@@YAXK@Z
 */

void __fastcall ndisReferenceWithTagStackTrace(struct _NDIS_REFCOUNT_WITH_STACK *a1, char a2)
{
  int v2; // r8d
  int *v3; // rdi
  int v6; // eax
  unsigned int v7; // esi
  struct _NDIS_REFCOUNT_WITH_STACK *Next; // r9
  unsigned __int64 v9; // r8
  char *v10; // r11
  __int64 v11; // rdx
  int *v12; // r14
  int v13; // ecx
  int v14; // r10d
  _NDIS_REFCOUNT_STACK_BLOCK *Pool2; // rcx

  v2 = *((_DWORD *)a1 + 14);
  v3 = 0LL;
  if ( a2 )
  {
    if ( (v2 & 0xFFFE) == 0x7FFE )
    {
      *((_DWORD *)a1 + 14) = v2 | 1;
      return;
    }
    v6 = v2 ^ (v2 ^ (v2 + 2)) & 0xFFFE;
  }
  else
  {
    if ( (v2 & 0xFFFE0000) == 0x7FFE0000 )
    {
      *((_DWORD *)a1 + 14) = v2 | 0x10000;
      return;
    }
    v6 = v2 + 0x20000;
  }
  *((_DWORD *)a1 + 14) = v6;
  v7 = ndisCaptureStackTrace();
  Next = a1;
  if ( a1 )
  {
    v9 = (-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFE8uLL) + 32;
    while ( 2 )
    {
      v10 = (char *)Next + v9;
      v11 = 0LL;
      v12 = (int *)((char *)Next + v9);
      do
      {
        v13 = *v12;
        v14 = *v12 & 0x3FFFFFF;
        if ( v14 == v7 && (v13 & 0xFC000000) < 0xFC000000 )
        {
          *(_DWORD *)&v10[4 * v11] = v14 | (v13 + 0x4000000) & 0xFC000000;
          goto LABEL_22;
        }
        if ( !v3 && !v14 )
        {
          v3 = (int *)&v10[4 * v11];
        }
        v11 = (unsigned int)(v11 + 1);
        ++v12;
      }
      while ( (unsigned int)v11 < 6 );
      Next = (struct _NDIS_REFCOUNT_WITH_STACK *)Next->Block.Next;
      if ( Next )
      {
        continue;
      }
      break;
    }
    if ( v3 )
    {
      goto LABEL_24;
    }
  }
  Pool2 = (_NDIS_REFCOUNT_STACK_BLOCK *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'xrDN');
  if ( Pool2 )
  {
    Pool2->Next = a1->Block.Next;
    a1->Block.Next = Pool2;
    v3 = (int *)((char *)Pool2->Dereferences + (-(__int64)(a2 != 0) & 0xFFFFFFFFFFFFFFE8uLL));
LABEL_24:
    *v3 = v7 & 0x3FFFFFF | 0x4000000;
    return;
  }
  *((_DWORD *)a1 + 14) |= a2 != 0 ? 1 : 0x10000;
LABEL_22:
  ndisReleaseStackTrace(v7);
}
