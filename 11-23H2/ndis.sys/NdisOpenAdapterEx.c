/*
 * XREFs of NdisOpenAdapterEx
 * Callers:
 *     <none>
 * Callees:
 *     ?AddBindContext@BindState@Ndis@@QEAA_NPEAX@Z
 *     ?BeginPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?GetCurrentLink@BindEngine@Ndis@@QEBAPEAUNDIS_BIND_LINK_BASE@@XZ
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisAllocateOpenBlock@@YAPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@E@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisDereferenceProtocol@@YAXPEAU_NDIS_PROTOCOL_BLOCK@@EW4_NDIS_PT_REFTAG@@@Z
 *     ?ndisDriverVerifierNdisFlagEnabled@@YA_NXZ
 *     ?ndisMOpenAdapter@@YAXPEAHPEAU_NDIS_OPEN_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMReferenceOpen@@YAXPEAU_NDIS_OPEN_BLOCK@@W4_NDIS_OPEN_REFTAG@@@Z
 *     ?ndisMSwapOpenHandlers@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisQueueWorkitem@@YAXPEAU_WORK_QUEUE_ITEM@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisReferenceProtocol@@YAEPEAU_NDIS_PROTOCOL_BLOCK@@W4_NDIS_PT_REFTAG@@@Z
 *     ?ndisRemoveOpenFromGlobalList@@YAEPEAU_NDIS_OPEN_BLOCK@@@Z
 *     ?ndisUpdateCheckForLoopbackFlag@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     _guard_dispatch_icall_nop
 *     ndisFindRootDevice
 *     ndisPktMonOpenRegister
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qqq
 *     WPP_RECORDER_SF_qqqL
 *     WPP_RECORDER_SF_qZZ
 */

NDIS_STATUS __stdcall NdisOpenAdapterEx(
        NDIS_HANDLE NdisProtocolHandle,
        NDIS_HANDLE ProtocolBindingContext,
        PNDIS_OPEN_PARAMETERS OpenParameters,
        NDIS_HANDLE BindContext,
        PNDIS_HANDLE NdisBindingHandle)
{
  PNDIS_HANDLE v5; // r13
  struct _NDIS_OPEN_BLOCK *v8; // r14
  char v9; // r12
  __int64 MediumArraySize; // rdx
  _NDIS_MEDIUM *MediumArray; // r8
  __int64 v12; // r9
  int v13; // esi
  const struct _UNICODE_STRING *v14; // rax
  __int64 v15; // rdi
  UNICODE_STRING *v16; // rsi
  struct _NDIS_OPEN_BLOCK *OpenBlock; // rax
  unsigned int v18; // ecx
  unsigned int FrameTypeArraySize; // eax
  unsigned int i; // r8d
  __int64 v21; // rdx
  KIRQL v22; // al
  _DWORD *v23; // rsi
  KIRQL v24; // dl
  struct NDIS_BIND_LINK_BASE *CurrentLink; // rax
  bool v26; // zf
  struct _NDIS_MINIPORT_BLOCK *v27; // rdx
  int v28; // eax
  NDIS_STATUS v29; // esi
  struct _NDIS_OPEN_BLOCK **v30; // rbx
  __int64 v31; // rdx
  int v33; // eax
  struct _NDIS_OPEN_BLOCK **v34; // rcx
  __int64 v35; // rcx
  int MessageGuid; // [rsp+28h] [rbp-51h]
  int v37; // [rsp+58h] [rbp-21h] BYREF
  int v38; // [rsp+5Ch] [rbp-1Dh]
  __int64 v39; // [rsp+60h] [rbp-19h] BYREF
  const struct _UNICODE_STRING *v40; // [rsp+68h] [rbp-11h] BYREF
  struct _NDIS_OPEN_BLOCK **Pool2; // [rsp+70h] [rbp-9h]
  UNICODE_STRING *v42; // [rsp+78h] [rbp-1h] BYREF
  _UNICODE_STRING *v43; // [rsp+80h] [rbp+7h]
  UNICODE_STRING *v44; // [rsp+88h] [rbp+Fh]
  char v45; // [rsp+D8h] [rbp+5Fh]

  v5 = NdisBindingHandle;
  v39 = 0LL;
  Pool2 = 0LL;
  v40 = 0LL;
  *NdisBindingHandle = 0LL;
  v8 = 0LL;
  v45 = 0;
  v9 = 0;
  v37 = -1073741823;
  LOBYTE(v38) = 0;
  if ( NdisProtocolHandle )
  {
    if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qZZ(
        WPP_GLOBAL_Control->AutoLogContext,
        (__int64)ProtocolBindingContext,
        (__int64)OpenParameters,
        0x3Eu,
        MessageGuid,
        (char)NdisProtocolHandle,
        (unsigned __int16 *)NdisProtocolHandle + 36,
        &OpenParameters->AdapterName->Length);
    }
    ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
    v13 = *((_DWORD *)NdisProtocolHandle + 16) & 0x20000000;
    if ( *((struct _KTHREAD **)NdisProtocolHandle + 52) != KeGetCurrentThread() )
    {
      v15 = v39;
      v29 = v37;
      goto LABEL_84;
    }
    if ( !ndisReferenceProtocol((struct _NDIS_PROTOCOL_BLOCK *)NdisProtocolHandle, 9u) )
    {
      *v5 = 0LL;
      v29 = -1073676286;
      v15 = v39;
      goto LABEL_40;
    }
    v9 = 1;
    v44 = (UNICODE_STRING *)*((_QWORD *)NdisProtocolHandle + 54);
    v42 = v44;
    if ( v44 )
    {
      v14 = (const struct _UNICODE_STRING *)*((_QWORD *)NdisProtocolHandle + 55);
      v15 = *((_QWORD *)NdisProtocolHandle + 57);
      v16 = v44;
      v40 = v14;
      v39 = v15;
    }
    else
    {
      ndisFindRootDevice(
        &OpenParameters->AdapterName->Length,
        v13 != 0,
        &v42,
        &v40,
        (struct _NDIS_MINIPORT_BLOCK **)&v39,
        MPREF_PT_OPENINGX);
      v15 = v39;
      v16 = v42;
      v33 = (unsigned __int8)v38;
      if ( v39 )
      {
        v33 = 1;
      }
      v38 = v33;
      v14 = v40;
    }
    *((_QWORD *)NdisProtocolHandle + 54) = 0LL;
    v43 = (_UNICODE_STRING *)v14;
    if ( !v15 )
    {
      *v5 = 0LL;
      v29 = -1073676282;
LABEL_85:
      LOBYTE(MediumArray) = 9;
      ndisDereferenceProtocol((_NDIS_PROTOCOL_BLOCK *)NdisProtocolHandle, MediumArraySize, (__int64)MediumArray, v12);
LABEL_86:
      if ( v45 )
      {
        ndisRemoveOpenFromGlobalList(v8);
      }
      goto LABEL_40;
    }
    OpenBlock = ndisAllocateOpenBlock(
                  (struct _NDIS_MINIPORT_BLOCK *)v15,
                  (struct _NDIS_PROTOCOL_BLOCK *)NdisProtocolHandle,
                  1);
    v12 = 0LL;
    v8 = OpenBlock;
    if ( OpenBlock )
    {
      if ( (*(_DWORD *)(v15 + 124) & 0x100) != 0
        || !*(_BYTE *)(v15 + 1995) && *(_DWORD *)(v15 + 2248) != 6 && *(_BYTE *)(v15 + 32) >= 6u )
      {
        v29 = -1073676282;
        goto LABEL_55;
      }
      if ( !*(_BYTE *)(v15 + 1994) )
      {
        *(_BYTE *)(v15 + 1994) = 1;
      }
      OpenBlock->BindDeviceName = v16;
      OpenBlock->RootDeviceName = v43;
      OpenBlock->ProtocolBindingContext = ProtocolBindingContext;
      OpenBlock->MiniportHandle = (_NDIS_MINIPORT_BLOCK *)v15;
      OpenBlock->ProtocolHandle = (_NDIS_PROTOCOL_BLOCK *)NdisProtocolHandle;
      *v5 = OpenBlock;
      MediumArraySize = OpenParameters->MediumArraySize;
      v18 = 0;
      if ( (*(_DWORD *)(v15 + 568) & 0x80000001) == 0x80000001 )
      {
        if ( (_DWORD)MediumArraySize )
        {
          MediumArray = OpenParameters->MediumArray;
          do
          {
            if ( MediumArray[v18] == NdisMediumWan )
            {
              break;
            }
            ++v18;
          }
          while ( v18 < (unsigned int)MediumArraySize );
        }
      }
      else if ( (_DWORD)MediumArraySize )
      {
        MediumArray = OpenParameters->MediumArray;
        do
        {
          if ( MediumArray[v18] == *(_DWORD *)(v15 + 464) )
          {
            break;
          }
          ++v18;
        }
        while ( v18 < (unsigned int)MediumArraySize );
        v12 = 0LL;
      }
      if ( v18 == (_DWORD)MediumArraySize )
      {
        v29 = -1073676263;
        goto LABEL_55;
      }
      *OpenParameters->SelectedMediumIndex = v18;
      FrameTypeArraySize = OpenParameters->FrameTypeArraySize;
      if ( FrameTypeArraySize <= 4 )
      {
        v8->FrameTypeArraySize = FrameTypeArraySize;
        for ( i = 0;
              i < OpenParameters->FrameTypeArraySize;
              v8->FrameTypeArray[v21] = __ROR2__(OpenParameters->FrameTypeArray[v21], 8) )
        {
          v21 = i++;
        }
        if ( ndisDatapathVerifierMode == 1 )
        {
          if ( !MmIsDriverVerifyingByAddress(*((PVOID *)NdisProtocolHandle + 13))
            || !ndisDriverVerifierNdisFlagEnabled() )
          {
LABEL_26:
            v22 = KeAcquireSpinLockRaiseToDpc(&ndisGlobalOpenListLock);
            v8->NextGlobalOpen = ndisGlobalOpenList;
            LOBYTE(NdisBindingHandle) = v22;
            ndisGlobalOpenList = v8;
            v45 = 1;
            KeReleaseSpinLock(&ndisGlobalOpenListLock, v22);
            NDIS_ACQUIRE_MINIPORT_SPIN_LOCK((struct _NDIS_MINIPORT_BLOCK *)v15, (unsigned __int8 *)&NdisBindingHandle);
            v23 = (_DWORD *)(v15 + 120);
            if ( (*(_DWORD *)(v15 + 120) & 0x40000) == 0 )
            {
              while ( *(_BYTE *)(v15 + 89) )
              {
                *(_QWORD *)(v15 + 520) = 0LL;
                KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)(v15 + 96));
                KeStallExecutionProcessor(1u);
                KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)(v15 + 96));
                *(_QWORD *)(v15 + 520) = KeGetCurrentThread();
              }
              *(_BYTE *)(v15 + 89) = 1;
              v15 = v39;
              *(_QWORD *)(v39 + 1864) = KeGetCurrentThread();
            }
            ndisMOpenAdapter(&v37, v8, (struct _NDIS_MINIPORT_BLOCK *)v15);
            if ( !v37 )
            {
              if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_qqq(
                  WPP_GLOBAL_Control->AutoLogContext,
                  4u,
                  6u,
                  0x3Fu,
                  (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
                  v8,
                  NdisProtocolHandle,
                  v15);
              }
              if ( (*v23 & 0x20020000) == 0 )
              {
                ndisMSwapOpenHandlers((struct _NDIS_MINIPORT_BLOCK *)v15, 2u);
              }
              if ( (*v23 & 0x20000) != 0 && *((_QWORD *)NdisProtocolHandle + 25) )
              {
                Pool2 = (struct _NDIS_OPEN_BLOCK **)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x28uLL, 'iwDN');
                if ( Pool2 )
                {
                  ndisMReferenceOpen((__int64)v8, 0);
                  _InterlockedAdd(&v8->PendingAfNotifications, 1u);
                  v34 = Pool2;
                  v15 = v39;
                  Pool2[1] = 0LL;
                  *v34 = v8;
                  v34[3] = (struct _NDIS_OPEN_BLOCK *)ndisMFinishQueuedPendingOpen;
                  v34[4] = (struct _NDIS_OPEN_BLOCK *)v34;
                }
                else if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_SF_q(
                    WPP_GLOBAL_Control->AutoLogContext,
                    2u,
                    0x13u,
                    0x40u,
                    (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
                    v8);
                }
              }
            }
            if ( (*v23 & 0x40000) == 0 )
            {
              *(_BYTE *)(v15 + 89) = 0;
              *(_QWORD *)(v15 + 1864) = 0LL;
            }
            v24 = (unsigned __int8)NdisBindingHandle;
            *(_QWORD *)(v15 + 520) = 0LL;
            KeReleaseSpinLock((PKSPIN_LOCK)(v15 + 96), v24);
            Ndis::BindEngine::BeginPolicyUpdates((Ndis::BindEngine *)(v15 + 5112));
            CurrentLink = Ndis::BindEngine::GetCurrentLink((Ndis::BindEngine *)(v15 + 5112));
            v8->Bind = (NDIS_BIND_PROTOCOL_LINK *)CurrentLink;
            v26 = Ndis::BindState::AddBindContext(&CurrentLink->BindState, v8) == 0;
            v28 = v37;
            if ( v26 )
            {
              v28 = -1073741670;
            }
            v29 = v28;
            Ndis::BindEngine::EndPolicyUpdates((Ndis::BindEngine *)(v15 + 5112), v27);
            if ( !v29 )
            {
              if ( (*(_DWORD *)(v15 + 124) & 0x2000) != 0 )
              {
                v35 = *(_QWORD *)(v15 + 3984);
                if ( v35 )
                {
                  (*(void (__fastcall **)(_QWORD))(v35 + 32))(*(_QWORD *)(v35 + 8));
                }
              }
              ndisPktMonOpenRegister((__int64)v8);
              v30 = Pool2;
              *((_QWORD *)BindContext + 2) = v8;
              if ( !v30 )
              {
                goto LABEL_40;
              }
              (*((void (__fastcall **)(void *, _QWORD))NdisProtocolHandle + 14))(v8->ProtocolBindingContext, 0LL);
              ndisUpdateCheckForLoopbackFlag((struct _NDIS_MINIPORT_BLOCK *)v15);
              ndisQueueWorkitem((struct _WORK_QUEUE_ITEM *)(v30 + 1));
              v29 = 259;
            }
            if ( v29 != 259 )
            {
LABEL_84:
              *v5 = 0LL;
              if ( !v9 )
              {
                goto LABEL_86;
              }
              goto LABEL_85;
            }
LABEL_40:
            ndisDereferencePackage((PVOID *)&ndisPkgs);
            if ( (_BYTE)v38 )
            {
              ndisDereferenceMiniport((struct _NDIS_MINIPORT_BLOCK *)v15, 0x2Du);
            }
            if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_qqqL(
                WPP_GLOBAL_Control->AutoLogContext,
                v31,
                6u,
                0x41u,
                (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids,
                NdisProtocolHandle,
                v15,
                v8,
                v29);
            }
            return v29;
          }
        }
        else if ( ndisDatapathVerifierMode != 2 )
        {
          goto LABEL_26;
        }
        v15 = v39;
        v8->OpenFlags |= 1u;
        goto LABEL_26;
      }
    }
    v29 = -1073741670;
LABEL_55:
    *v5 = 0LL;
    goto LABEL_85;
  }
  if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      6u,
      0x3Du,
      (LPGUID)&WPP_fdc5294f2db637a048b8ad24a033bc88_Traceguids);
  }
  return -1073741823;
}
