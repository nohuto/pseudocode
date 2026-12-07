/*
 * XREFs of ?ndisWmiQuerySingleInstance@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_GUID@@PEAUtagWNODE_SINGLE_INSTANCE@@KPEAK@Z
 * Callers:
 *     NdisWdfQuerySingleInstance
 *     ndisWMIDispatch
 * Callees:
 *     ?ndisBugCheckEx@@YAX_K000@Z
 *     ?ndisDereferenceVcPtr@@YAXPEAU_NDIS_CO_VC_PTR_BLOCK@@@Z
 *     ?ndisFreeRefCountStackChain@@YAXPEAU_NDIS_REFCOUNT_STACK_BLOCK@@@Z
 *     ?ndisReferenceMiniportByName@@YAXPEBU_UNICODE_STRING@@PEAPEAU_NDIS_MINIPORT_BLOCK@@EW4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceVcPtr@@YAEPEAU_NDIS_CO_VC_PTR_BLOCK@@@Z
 *     ?ndisReferenceWithTagStackTrace@@YAXPEAU_NDIS_REFCOUNT_WITH_STACK@@E@Z
 *     NdisMSleep
 *     ndisQueryGuidData
 *     ndisQueryGuidDataSize
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qZ
 */

__int64 __fastcall ndisWmiQuerySingleInstance(
        struct _NDIS_MINIPORT_BLOCK *a1,
        struct _NDIS_GUID *pNdisGuidMap,
        struct tagWNODE_SINGLE_INSTANCE *a3,
        unsigned int a4,
        unsigned int *a5)
{
  signed __int32 v8; // eax
  __int64 v9; // rdx
  __int64 cNdisGuidMap; // r8
  __int64 v11; // r9
  struct _NDIS_CO_VC_PTR_BLOCK *v12; // r15
  __int64 OffsetInstanceName; // rax
  int GuidDataSize; // esi
  struct _NDIS_CO_VC_PTR_BLOCK *v15; // rdi
  _NDIS_BIND_PATHS *BindPaths; // rcx
  GUID *p_Guid; // rdi
  __int64 v19; // rax
  struct _NDIS_MINIPORT_BLOCK *v20; // rbp
  ULONG v21; // r14d
  ULONG v22; // edx
  struct _NDIS_WMI_NDK_CAPABILITIES *v23; // rcx
  char v24; // r14
  KIRQL v25; // al
  ULONG_PTR RefCountTracker; // r8
  KIRQL v27; // r15
  int v28; // ecx
  __int64 v29; // r10
  unsigned __int8 v30; // r9
  _BYTE *v31; // rdx
  _LIST_ENTRY *p_WmiEnabledVcs; // r15
  _LIST_ENTRY *Flink; // r14
  unsigned __int16 v35; // r9
  unsigned int v36; // eax
  ULONG_PTR v37; // rdi
  unsigned int v38; // edx
  int v39; // ecx
  char v40; // al
  _KEVENT *RemoveReadyEvent; // rcx
  char v42[8]; // [rsp+30h] [rbp-68h]
  struct _NDIS_MINIPORT_BLOCK *v43; // [rsp+30h] [rbp-68h]
  struct _NDIS_MINIPORT_BLOCK *v44; // [rsp+40h] [rbp-58h] BYREF
  UNICODE_STRING String2; // [rsp+48h] [rbp-50h] BYREF
  unsigned int v46; // [rsp+B0h] [rbp+18h] BYREF
  unsigned int v47; // [rsp+B8h] [rbp+20h]

  v47 = a4;
  v46 = 0;
  v44 = 0LL;
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x2Bu,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1);
  }
  v8 = _InterlockedIncrement((volatile signed __int32 *)&ndisPkgs);
  if ( !ImageSectionHandle )
  {
    if ( v8 == 1 )
    {
      ImageSectionHandle = MmLockPagableDataSection(AddressWithinSection);
      MmUnlockPagableImageSection(ImageSectionHandle);
    }
    else
    {
      do
      {
        NdisMSleep(0x32u);
      }
      while ( !ImageSectionHandle );
    }
  }
  MmLockPagableSectionByHandle(ImageSectionHandle);
  v12 = 0LL;
  *a5 = 0;
  if ( (a3->WnodeHeader.Flags & 0x80u) != 0 )
  {
    goto LABEL_21;
  }
  OffsetInstanceName = a3->OffsetInstanceName;
  v9 = (__int64)&a3->WnodeHeader.BufferSize + OffsetInstanceName + 2;
  *(_DWORD *)(&String2.MaximumLength + 1) = 0;
  GuidDataSize = 0;
  String2.Buffer = (wchar_t *)v9;
  v15 = 0LL;
  String2.MaximumLength = *(_WORD *)((char *)&a3->WnodeHeader.BufferSize + OffsetInstanceName);
  String2.Length = String2.MaximumLength;
  if ( String2.MaximumLength < 0x30u )
  {
    goto LABEL_107;
  }
  if ( v9 && *(_WORD *)(v9 + 10) == 58 )
  {
    p_WmiEnabledVcs = &a1->WmiEnabledVcs;
    Flink = a1->WmiEnabledVcs.Flink;
    if ( Flink == &a1->WmiEnabledVcs )
    {
      goto LABEL_67;
    }
    while ( 1 )
    {
      v15 = (struct _NDIS_CO_VC_PTR_BLOCK *)&Flink[-20];
      if ( RtlEqualUnicodeString((PCUNICODE_STRING)&Flink[-2].Blink, &String2, 1u) )
      {
        break;
      }
      Flink = Flink->Flink;
      v15 = 0LL;
      if ( Flink == p_WmiEnabledVcs )
      {
        goto LABEL_67;
      }
    }
    if ( !ndisReferenceVcPtr((struct _NDIS_CO_VC_PTR_BLOCK *)&Flink[-20], v9, cNdisGuidMap) )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x12u,
          0xAu,
          (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
          a1);
      }
      GuidDataSize = -1073741823;
    }
    if ( Flink == p_WmiEnabledVcs )
    {
LABEL_67:
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_qZ(
          WPP_GLOBAL_Control->AutoLogContext,
          v9,
          0x12u,
          0xBu,
          (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
          (char)a1,
          &String2.Length);
      }
      GuidDataSize = -1073741162;
    }
    v12 = v15;
    if ( GuidDataSize < 0 )
    {
      v12 = 0LL;
    }
  }
  else
  {
LABEL_107:
    if ( !RtlEqualUnicodeString(a1->pAdapterInstanceName, &String2, 1u) )
    {
      if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0x12u,
          0xCu,
          (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
          a1);
      }
      GuidDataSize = -1073741162;
      goto LABEL_15;
    }
  }
  if ( GuidDataSize < 0 )
  {
LABEL_15:
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x12u,
        0x2Cu,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        a1);
    }
    goto LABEL_17;
  }
  if ( !v12 )
  {
LABEL_21:
    BindPaths = a1->BindPaths;
    if ( BindPaths )
    {
      ndisReferenceMiniportByName(BindPaths->Paths, &v44, 0, 0x61u);
    }
  }
  p_Guid = &a3->WnodeHeader.Guid;
  if ( !pNdisGuidMap )
  {
    pNdisGuidMap = a1->pNdisGuidMap;
    if ( pNdisGuidMap )
    {
      cNdisGuidMap = a1->cNdisGuidMap;
      v9 = 0LL;
      if ( a1->cNdisGuidMap )
      {
        do
        {
          if ( a3 == (struct tagWNODE_SINGLE_INSTANCE *)-24LL )
          {
            if ( (pNdisGuidMap->Flags & 2) != 0 && !pNdisGuidMap->Oid )
            {
              goto LABEL_32;
            }
          }
          else
          {
            v19 = *(_QWORD *)&pNdisGuidMap->Guid.Data1 - *(_QWORD *)&p_Guid->Data1;
            if ( *(_QWORD *)&pNdisGuidMap->Guid.Data1 == *(_QWORD *)&p_Guid->Data1 )
            {
              v19 = *(_QWORD *)pNdisGuidMap->Guid.Data4 - *(_QWORD *)a3->WnodeHeader.Guid.Data4;
            }
            if ( !v19 )
            {
              goto LABEL_32;
            }
          }
          v9 = (unsigned int)(v9 + 1);
          ++pNdisGuidMap;
        }
        while ( (unsigned int)v9 < (unsigned int)cNdisGuidMap );
      }
    }
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0x12u,
        0x2Du,
        (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
        a1);
    }
    v20 = v44;
    GuidDataSize = -1073741811;
    goto LABEL_37;
  }
LABEL_32:
  v20 = v44;
  GuidDataSize = ndisQueryGuidDataSize((int *)&v46, a1, pNdisGuidMap, v12, &a3->WnodeHeader.Guid, v44);
  if ( GuidDataSize < 0 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED == &WPP_RECORDER_INITIALIZED )
    {
      goto LABEL_37;
    }
    v35 = 46;
    goto LABEL_84;
  }
  v21 = v46 + a3->DataBlockOffset;
  if ( v21 < v46 )
  {
    GuidDataSize = -1073741823;
    goto LABEL_37;
  }
  if ( v47 < v21 )
  {
    if ( v47 >= 0x38 )
    {
      a3->WnodeHeader.Flags |= 0x20u;
      v36 = 56;
      a3->WnodeHeader.BufferSize = 56;
      GuidDataSize = 0;
      a3->OffsetInstanceName = v21;
    }
    else
    {
      GuidDataSize = -1073741789;
      v36 = 4;
    }
    *a5 = v36;
    goto LABEL_37;
  }
  v22 = v46;
  v23 = (struct _NDIS_WMI_NDK_CAPABILITIES *)((char *)a3 + a3->DataBlockOffset);
  v20 = v44;
  v43 = v44;
  a3->WnodeHeader.TimeStamp.QuadPart = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  a3->WnodeHeader.BufferSize = v21;
  a3->SizeDataBlock = v22;
  GuidDataSize = ndisQueryGuidData(v23, v22, a1, pNdisGuidMap, v12, &a3->WnodeHeader.Guid, v43);
  if ( GuidDataSize >= 0 )
  {
    GuidDataSize = 0;
    *a5 = v21;
    goto LABEL_37;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    v35 = 47;
LABEL_84:
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      0x12u,
      v35,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1);
  }
LABEL_37:
  if ( v12 )
  {
    ndisDereferenceVcPtr(v12, v9, cNdisGuidMap, v11);
  }
  if ( v20 )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0x14u,
        0x19u,
        (LPGUID)&WPP_57ccdd0fd6ee3fd78554414e6337e6e9_Traceguids,
        v20);
    }
    v24 = 0;
    v25 = KeAcquireSpinLockRaiseToDpc(&v20->Ref.SpinLock);
    RefCountTracker = (ULONG_PTR)v20->RefCountTracker;
    v27 = v25;
    if ( !RefCountTracker || RefCountTracker - 2 <= 1 )
    {
      goto LABEL_52;
    }
    if ( RefCountTracker == 1 )
    {
      ndisBugCheckEx(0x1EuLL, 3uLL, 1uLL, 0LL);
    }
    if ( *(_BYTE *)(RefCountTracker + 2) <= 0x61u )
    {
      ndisBugCheckEx(0x1EuLL, 2uLL, RefCountTracker, 0x61uLL);
    }
    v28 = *(unsigned __int8 *)(RefCountTracker + 1);
    if ( *(_BYTE *)(RefCountTracker + 1) )
    {
      if ( v28 != 1 )
      {
        goto LABEL_52;
      }
      v37 = RefCountTracker + 6216;
      v38 = *(_DWORD *)(RefCountTracker + 6272);
      v39 = (unsigned __int16)v38 >> 1;
      if ( v38 >> 17 < 0x3FFE && v39 == (v38 >> 17) + 1 )
      {
        ndisFreeRefCountStackChain((struct _NDIS_REFCOUNT_STACK_BLOCK *)(RefCountTracker + 6216));
        *(_DWORD *)(v37 + 56) &= 0x10001u;
        goto LABEL_52;
      }
      if ( v39 != 0 || (v38 & 1) != 0 )
      {
        ndisReferenceWithTagStackTrace((struct _NDIS_REFCOUNT_WITH_STACK *)(RefCountTracker + 6216), 0);
        goto LABEL_52;
      }
    }
    else
    {
      v29 = *(_QWORD *)(RefCountTracker + 8);
      if ( v29 )
      {
        v30 = *(_BYTE *)(RefCountTracker + 3);
        if ( v30 )
        {
          while ( 1 )
          {
            v31 = (_BYTE *)(v29 + 2LL * (unsigned __int8)v28);
            if ( *v31 == 97 )
            {
              v40 = v31[1];
              if ( v40 )
              {
                break;
              }
            }
            LOBYTE(v28) = v28 + 1;
            if ( (unsigned __int8)v28 >= v30 )
            {
              goto LABEL_51;
            }
          }
          v31[1] = v40 - 1;
          goto LABEL_52;
        }
      }
LABEL_51:
      if ( _bittestandreset((signed __int32 *)(RefCountTracker + 28), 1u) )
      {
LABEL_52:
        if ( v20->Ref.ReferenceCount-- == 1 )
        {
          v24 = 1;
        }
        if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v42 = v20->Ref.ReferenceCount;
          WPP_RECORDER_SF_qL(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0x14u,
            0xEu,
            (LPGUID)&WPP_72d2fa87a3a93fc51dc3e318202acea4_Traceguids,
            v20,
            *(_QWORD *)v42);
        }
        KeReleaseSpinLock(&v20->Ref.SpinLock, v27);
        if ( v24 )
        {
          RemoveReadyEvent = v20->RemoveReadyEvent;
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
            v20);
        }
        goto LABEL_17;
      }
    }
    ndisBugCheckEx(0x1EuLL, 0LL, RefCountTracker, 0x61uLL);
  }
LABEL_17:
  MmUnlockPagableImageSection(ImageSectionHandle);
  _InterlockedDecrement((volatile signed __int32 *)&ndisPkgs);
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v42 = GuidDataSize;
    WPP_RECORDER_SF_qL(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0x12u,
      0x30u,
      (LPGUID)&WPP_016ec685c1db3aefc7ddcf22ff746e69_Traceguids,
      a1,
      *(_QWORD *)v42);
  }
  return (unsigned int)GuidDataSize;
}
