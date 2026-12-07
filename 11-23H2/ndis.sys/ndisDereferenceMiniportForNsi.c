/*
 * XREFs of ?ndisDereferenceMiniportForNsi@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_NSI_REFTAG@@W4_NDIS_MP_REFTAG@@@Z
 * Callers:
 *     ?ndisDeviceControlHandler@@YAJPEAU_DEVICE_OBJECT@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_IRP@@@Z
 *     ?ndisIndicateStatusInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@E@Z
 *     ?ndisNsiEnumerateAllInterfaceInformation@@YAJPEAU_NM_REQUEST_ENUMERATE_OBJECTS_ALL_PARAMETERS@@@Z
 *     ?ndisNsiGetAllInterfaceInformation@@YAJPEAU_NM_REQUEST_GET_ALL_PARAMETERS@@@Z
 *     ?ndisNsiGetInterfaceInformation@@YAJPEAU_NM_REQUEST_GET_PARAMETER@@@Z
 *     ?ndisNsiGetTopIfBlockFromMiniport@@YAPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReferenceTopMiniportByNameForNsi@@YAPEAU_NDIS_MINIPORT_BLOCK@@PEAU1@KKEW4_NDIS_NSI_REFTAG@@W4_NDIS_MP_REFTAG@@@Z
 *     ndisIfGetMiniportStatistics
 *     ndisIfQuerySetMiniport
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisFreeRefCountStackChain@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisRefCountBlockFromRefCountHandle@@YAPEAU_NDIS_REFCOUNT_BLOCK@@PEAUNDIS_REFCOUNT_HANDLE__@@@Z
 *     ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 *     NdisDereferenceWithTag
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 */

void __fastcall ndisDereferenceMiniportForNsi(struct _NDIS_MINIPORT_BLOCK *a1, unsigned __int8 a2, unsigned __int8 a3)
{
  ULONG_PTR v4; // rsi
  KIRQL v6; // al
  NDIS_REFCOUNT_HANDLE__ *NsiRefCountTracker; // rcx
  KIRQL v8; // r14
  bool v9; // zf
  _KEVENT *NsiRequestsCompletedEvent; // rcx
  char v11; // bp
  KIRQL v12; // al
  NDIS_REFCOUNT_HANDLE__ *RefCountTracker; // rcx
  KIRQL v14; // r14
  struct _NDIS_REFCOUNT_BLOCK *v15; // rax
  ULONG_PTR v16; // r8
  _NDIS_REFCOUNT_TAGGED_ENTRY *Tags; // r10
  unsigned __int8 NumOverflowTaggedEntries; // r9
  unsigned __int8 v19; // al
  _NDIS_REFCOUNT_TAGGED_ENTRY *v20; // rdx
  unsigned __int8 RefCount; // cl
  ULONG_PTR v22; // r9
  char *v23; // rsi
  unsigned int v24; // edx
  int v25; // ecx
  _KEVENT *RemoveReadyEvent; // rcx

  v4 = a3;
  v6 = KeAcquireSpinLockRaiseToDpc(&a1->Lock);
  NsiRefCountTracker = a1->NsiRefCountTracker;
  v8 = v6;
  a1->MiniportThread = KeGetCurrentThread();
  NdisDereferenceWithTag((ULONG_PTR)NsiRefCountTracker, a2);
  v9 = a1->NsiOpenReferences-- == 1;
  if ( v9 )
  {
    NsiRequestsCompletedEvent = a1->NsiRequestsCompletedEvent;
    if ( NsiRequestsCompletedEvent )
    {
      KeSetEvent(NsiRequestsCompletedEvent, 0, 0);
    }
  }
  a1->MiniportThread = 0LL;
  KeReleaseSpinLock(&a1->Lock, v8);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0x19u,
      (LPGUID)&WPP_57ccdd0fd6ee3fd78554414e6337e6e9_Traceguids,
      a1);
  }
  v11 = 0;
  v12 = KeAcquireSpinLockRaiseToDpc(&a1->Ref.SpinLock);
  RefCountTracker = a1->RefCountTracker;
  v14 = v12;
  if ( RefCountTracker )
  {
    v15 = ndisRefCountBlockFromRefCountHandle((ULONG_PTR)RefCountTracker);
    v16 = (ULONG_PTR)v15;
    if ( v15 )
    {
      if ( (_BYTE)v4 == 0xFF )
      {
        if ( (v15->Flags & 2) == 0 )
        {
          ndisBugCheckEx(0x1EuLL, 0LL, (ULONG_PTR)v15, 0xFFuLL);
        }
        v15->Flags &= ~2u;
      }
      else
      {
        if ( (unsigned __int8)v4 >= v15->NumRefTags )
        {
          ndisBugCheckEx(0x1EuLL, 2uLL, (ULONG_PTR)v15, v4);
        }
        if ( v15->Type )
        {
          if ( v15->Type == 1 )
          {
            v22 = v4;
            v23 = (char *)v15 + 64 * v4;
            v24 = *((_DWORD *)v23 + 16);
            v25 = (unsigned __int16)v24 >> 1;
            if ( v24 >> 17 < 0x3FFE && v25 == (v24 >> 17) + 1 )
            {
              ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(v23 + 8));
              *((_DWORD *)v23 + 16) &= 0x10001u;
            }
            else
            {
              if ( v25 == 0 && (v24 & 1) == 0 )
              {
                ndisBugCheckEx(0x1EuLL, 0LL, (ULONG_PTR)v15, v22);
              }
              ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(v23 + 8), 0);
            }
          }
        }
        else
        {
          Tags = v15->TaggedRefCounts.Tags;
          if ( Tags && (NumOverflowTaggedEntries = v15->NumOverflowTaggedEntries, v19 = 0, NumOverflowTaggedEntries) )
          {
            while ( 1 )
            {
              v20 = &Tags[v19];
              if ( v20->Tag == (_BYTE)v4 )
              {
                RefCount = v20->RefCount;
                if ( RefCount )
                {
                  break;
                }
              }
              if ( ++v19 >= NumOverflowTaggedEntries )
              {
                goto LABEL_15;
              }
            }
            v20->RefCount = RefCount - 1;
          }
          else
          {
LABEL_15:
            if ( !_bittestandreset((signed __int32 *)(v16 + 16), v4) )
            {
              ndisBugCheckEx(0x1EuLL, 0LL, v16, v4);
            }
          }
        }
      }
    }
  }
  v9 = a1->Ref.ReferenceCount-- == 1;
  if ( v9 )
  {
    v11 = 1;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0xEu,
      (LPGUID)&WPP_72d2fa87a3a93fc51dc3e318202acea4_Traceguids,
      a1,
      a1->Ref.ReferenceCount);
  }
  KeReleaseSpinLock(&a1->Ref.SpinLock, v14);
  if ( v11 )
  {
    RemoveReadyEvent = a1->RemoveReadyEvent;
    if ( RemoveReadyEvent )
    {
      KeSetEvent(RemoveReadyEvent, 0, 0);
    }
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x14u,
      0x1Au,
      (LPGUID)&WPP_57ccdd0fd6ee3fd78554414e6337e6e9_Traceguids,
      a1);
  }
}
