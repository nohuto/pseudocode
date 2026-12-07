/*
 * XREFs of PnpProcessQueryRemoveAndEject
 * Callers:
 *     PnpProcessTargetDeviceEvent
 *     PnpShutdownDevices
 * Callees:
 *     _guard_dispatch_icall
 *     ExFreePoolWithTag
 *     IoGetLegacyVetoList
 *     IopEjectDevice
 *     IopEnumerateRelations
 *     IopFreeRelationList
 *     IopQueryDockRemovalInterface
 *     IopRemoveDeviceRelationsFromList
 *     PiDetermineDeleteType
 *     PiEventAllocatePendingEjectRelations
 *     PiEventAllocateVetoBuffer
 *     PiEventAreDeviceRelationsExcluded
 *     PiEventBuildPdoList
 *     PiEventRemovalPostSurpriseRemove
 *     PiGetTargetDeviceNode
 *     PiLogSurpriseRemoveEvent
 *     PipAreDriversLoaded
 *     PipClearDevNodeProblem
 *     PiProcessQueryAndCancelRemoval
 *     PiProcessQueryRemoveNoFdo
 *     PipSetDevNodeFlags
 *     PiRestartRemovalRelations
 *     PiSendTargetDeviceRemoveCompleteNotification
 *     PnpBuildRemovalRelationList
 *     PnpBuildUnsafeRemovalDeviceList
 *     PnpCompileDeviceInstancePaths
 *     PnpDeleteLockedDeviceNodes
 *     PnpFinalizeDeviceRemovalForReset
 *     PnpFinalizeVetoedRemove
 *     PnpInvalidateRelationsInList
 *     PnpIsChainDereferenced
 *     PnpNotifyUserModeDeviceRemoval
 *     PnpProcessCompletedEject
 *     PnpRecordBlackboxPnpEventInformation
 *     PnpRequestDeviceAction
 *     PnpResizeTargetDeviceBlock
 *     PnpRestartDeviceNode
 *     PnpTrackQueryRemoveDevices
 *     PnpUnlinkDeviceRemovalRelations
 *     PoGetLightestSystemStateForEject
 *     PpDevNodeLockTree
 *     PpDevNodeUnlockTree
 *     PpProfileBeginHardwareProfileTransition
 *     PpProfileCancelHardwareProfileTransition
 *     PpProfileIncludeInHardwareProfileTransition
 *     PpProfileQueryHardwareProfileChange
 *     RtlCopyUnicodeString
 *     RtlInitUnicodeString
 */

__int64 __fastcall PnpProcessQueryRemoveAndEject(const void **a1)
{
  const void *v1; // rdi
  __int64 v2; // r13
  char *v3; // r12
  _QWORD *v4; // rbx
  int v5; // esi
  __int64 v6; // r15
  int v7; // eax
  __int64 TargetDeviceNode; // rax
  __int64 v9; // rcx
  char *VetoBuffer; // rax
  unsigned int **v11; // r14
  int v12; // ebx
  int v13; // eax
  char v14; // al
  int v15; // ecx
  __int64 v16; // rcx
  PVOID v17; // rbx
  int v18; // ebx
  PVOID v20; // rbx
  char v21; // r9
  __int64 v22; // rcx
  char v23; // al
  __int64 v24; // rcx
  UNICODE_STRING *v25; // r8
  unsigned __int64 v26; // rdx
  UNICODE_STRING *v27; // r8
  unsigned __int64 v28; // rdx
  unsigned __int64 v29; // rdx
  __int64 v30; // rbx
  _QWORD *v31; // r14
  __int64 v32; // rax
  __int64 v33; // rcx
  _DWORD *v34; // rcx
  __int64 v35; // rcx
  __int64 v36; // rax
  __int64 v37; // rbx
  __int64 v38; // rax
  _QWORD *PendingEjectRelations; // rax
  _QWORD *v40; // rbx
  bool v41; // dl
  char v42; // cl
  int LightestSystemStateForEject; // eax
  PVOID P; // [rsp+40h] [rbp-39h] BYREF
  PVOID v45; // [rsp+48h] [rbp-31h] BYREF
  PCWSTR SourceString; // [rsp+50h] [rbp-29h] BYREF
  PVOID v47; // [rsp+58h] [rbp-21h] BYREF
  PVOID Object; // [rsp+60h] [rbp-19h]
  __int64 v49; // [rsp+68h] [rbp-11h] BYREF
  PVOID v50; // [rsp+70h] [rbp-9h] BYREF
  __int64 v51; // [rsp+78h] [rbp-1h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp+7h] BYREF
  char v54; // [rsp+E0h] [rbp+67h]
  char v55; // [rsp+E8h] [rbp+6Fh] BYREF
  int v56; // [rsp+F0h] [rbp+77h] BYREF
  unsigned int v57; // [rsp+F8h] [rbp+7Fh] BYREF
  int v58; // [rsp+FCh] [rbp+83h]

  v1 = *a1;
  v2 = 0LL;
  v45 = 0LL;
  v3 = 0LL;
  SourceString = 0LL;
  v57 = 0;
  v4 = (_QWORD *)*((_QWORD *)v1 + 19);
  v5 = 7;
  v51 = 0LL;
  v47 = 0LL;
  P = 0LL;
  v50 = 0LL;
  v49 = 0LL;
  v55 = 0;
  LOBYTE(v56) = 0;
  Object = v4;
  DestinationString = 0LL;
  if ( v4 )
  {
    v6 = *(_QWORD *)(v4[39] + 40LL);
  }
  else
  {
    v6 = 0LL;
  }
  PpDevNodeLockTree(1);
  if ( (unsigned int)(*(_DWORD *)(v6 + 300) - 789) <= 1 )
  {
    v12 = -1073741738;
    goto LABEL_50;
  }
  v7 = PiDetermineDeleteType((__int64)v1);
  v5 = v7;
  if ( v7 != 4 )
  {
    PnpRecordBlackboxPnpEventInformation((__int64)v1, v7, 0LL, 1);
  }
  TargetDeviceNode = PiGetTargetDeviceNode((__int64)v1);
  if ( (v5 & 0xFFFFFFFB) != 0 )
  {
    goto LABEL_7;
  }
  if ( (*(_DWORD *)(TargetDeviceNode + 396) & 0x1000) != 0 )
  {
    v25 = (UNICODE_STRING *)(TargetDeviceNode + 40);
    v26 = 1LL;
    goto LABEL_74;
  }
  if ( !v5 )
  {
    if ( *((_DWORD *)v1 + 4) != 22 || !*(_DWORD *)(TargetDeviceNode + 600) )
    {
      if ( !(unsigned int)PipAreDriversLoaded(v6) )
      {
        v12 = PiProcessQueryRemoveNoFdo((__int64)v1);
        goto LABEL_50;
      }
      goto LABEL_7;
    }
    v25 = (UNICODE_STRING *)(TargetDeviceNode + 40);
    v26 = 10LL;
LABEL_74:
    PnpFinalizeVetoedRemove(v9, v26, v25);
LABEL_78:
    v12 = -2147483608;
    goto LABEL_50;
  }
  if ( v5 == 4 )
  {
    if ( (*(_DWORD *)(v6 + 396) & 0x80000) != 0 || (unsigned int)(*(_DWORD *)(v6 + 568) - 3) <= 1 )
    {
LABEL_49:
      v12 = 0;
      goto LABEL_50;
    }
    if ( (*(_DWORD *)(v6 + 560) & 0x10) == 0 )
    {
      v12 = -2147483608;
      v27 = (UNICODE_STRING *)(v6 + 40);
      v28 = 8LL;
      goto LABEL_66;
    }
  }
LABEL_7:
  VetoBuffer = PiEventAllocateVetoBuffer(v5);
  v3 = VetoBuffer;
  if ( !VetoBuffer )
  {
LABEL_70:
    v25 = 0LL;
    v26 = 0LL;
LABEL_73:
    v9 = (__int64)v1;
    goto LABEL_74;
  }
  if ( (int)PnpBuildRemovalRelationList((__int64)v4, v5, (__int64)VetoBuffer, (__int64 **)&v47) < 0 )
  {
    goto LABEL_72;
  }
  v11 = (unsigned int **)v47;
  v12 = PiEventBuildPdoList((unsigned int **)v47, v5, (__int64)v1, &v57, &v45, (__int64)&v55, &v56);
  if ( v12 >= 0 )
  {
    v13 = PnpResizeTargetDeviceBlock(a1, v5);
    v1 = *a1;
    v12 = v13;
    if ( v13 >= 0 )
    {
      v14 = PiEventAreDeviceRelationsExcluded(v5);
      v12 = PnpCompileDeviceInstancePaths(v15, v11, v14, &P);
      if ( v5 == 3 )
      {
        PnpBuildUnsafeRemovalDeviceList(v16, v11, &v50);
      }
    }
  }
  if ( v12 < 0 )
  {
    IopFreeRelationList(v11);
    if ( v12 == -2147483608 )
    {
      goto LABEL_50;
    }
    v27 = 0LL;
    v9 = (__int64)v1;
    v28 = 0LL;
LABEL_66:
    PnpFinalizeVetoedRemove(v9, v28, v27);
    goto LABEL_50;
  }
  if ( v55 )
  {
    PpProfileBeginHardwareProfileTransition(v56);
    v30 = (int)(v57 - 1);
    if ( (int)(v57 - 1) >= 0 )
    {
      v31 = v45;
      do
      {
        v32 = v31[v30];
        if ( v32 )
        {
          v33 = *(_QWORD *)(*(_QWORD *)(v32 + 312) + 40LL);
        }
        else
        {
          v33 = 0LL;
        }
        if ( *(_DWORD *)(v33 + 568) == 1 )
        {
          PpProfileIncludeInHardwareProfileTransition(v33, 3);
        }
        --v30;
      }
      while ( v30 >= 0 );
      v11 = (unsigned int **)v47;
    }
    if ( v5 == 4 )
    {
      if ( (int)IoGetLegacyVetoList((const void **)&SourceString, v3) >= 0 && *(_DWORD *)v3 )
      {
        PpProfileCancelHardwareProfileTransition();
        IopFreeRelationList(v11);
        v34 = (_DWORD *)*((_QWORD *)v1 + 6);
        if ( v34 )
        {
          *v34 = *(_DWORD *)v3;
        }
        if ( *((_QWORD *)v1 + 7) )
        {
          RtlInitUnicodeString(&DestinationString, SourceString);
          RtlCopyUnicodeString(*((PUNICODE_STRING *)v1 + 7), &DestinationString);
        }
        ExFreePoolWithTag((PVOID)SourceString, 0);
        SourceString = 0LL;
        goto LABEL_78;
      }
      if ( (int)PpProfileQueryHardwareProfileChange(v56, 0, v3, (UNICODE_STRING *)(v3 + 8)) >= 0 )
      {
LABEL_99:
        PnpTrackQueryRemoveDevices(v11, 1);
        v12 = PiProcessQueryAndCancelRemoval(v5, (__int64)v1, (__int64)v11, v57, (PVOID *)v45, v3, (const void **)&P);
        if ( v12 < 0 )
        {
          if ( v55 )
          {
            PpProfileCancelHardwareProfileTransition();
          }
          PnpTrackQueryRemoveDevices(v11, 0);
          IopFreeRelationList(v11);
LABEL_50:
          PpDevNodeUnlockTree(1);
          if ( v12 == -1073741738 )
          {
LABEL_51:
            if ( !v3 )
            {
              goto LABEL_32;
            }
            goto LABEL_30;
          }
          goto LABEL_27;
        }
        goto LABEL_18;
      }
      PpProfileCancelHardwareProfileTransition();
      IopFreeRelationList(v11);
LABEL_72:
      v26 = *(unsigned int *)v3;
      v25 = (UNICODE_STRING *)(v3 + 8);
      goto LABEL_73;
    }
  }
  if ( (v5 & 0xFFFFFFFB) == 0 )
  {
    goto LABEL_99;
  }
  if ( ((v5 - 3) & 0xFFFFFFFD) != 0 )
  {
LABEL_37:
    PnpNotifyUserModeDeviceRemoval((__int64)v1, P, (__int128 *)&GUID_DEVICE_REMOVE_PENDING, 0LL, 0LL, 0LL);
    goto LABEL_22;
  }
  PiLogSurpriseRemoveEvent((__int64)v1, v5, (int **)v11);
  PnpDeleteLockedDeviceNodes((__int64)Object, (__int64)v11, 3, 0, 0, 0, 0LL, 0LL);
LABEL_18:
  if ( v5 != 3 )
  {
    goto LABEL_37;
  }
  v17 = v50;
  if ( v50 )
  {
    PnpNotifyUserModeDeviceRemoval((__int64)v1, v50, (__int128 *)&GUID_DEVICE_SURPRISE_REMOVAL, 0LL, 0LL, 0LL);
    ExFreePoolWithTag(v17, 'KpnP');
  }
  PnpNotifyUserModeDeviceRemoval((__int64)v1, P, (__int128 *)&GUID_TARGET_DEVICE_REMOVE_COMPLETE, 0LL, 0LL, 0LL);
LABEL_22:
  v18 = v57;
  PiSendTargetDeviceRemoveCompleteNotification((_QWORD **)v45, v57);
  if ( (*(_DWORD *)(v6 + 704) & 0x8000) != 0 && (*(_DWORD *)(v6 + 396) & 0x10) != 0 )
  {
    PnpFinalizeDeviceRemovalForReset(v6, v11);
  }
  if ( ((v5 - 2) & 0xFFFFFFFC) != 0
    || v5 == 4
    || (PnpInvalidateRelationsInList((int **)v11, v5, 1, 0),
        IopRemoveDeviceRelationsFromList(v11),
        ((v5 - 3) & 0xFFFFFFFD) != 0) )
  {
    v20 = Object;
    if ( *(_DWORD *)(v6 + 568) )
    {
      IopQueryDockRemovalInterface(Object, &v49);
      v2 = v49;
      if ( v49 )
      {
        (*(void (__fastcall **)(_QWORD, __int64))(v49 + 32))(*(_QWORD *)(v49 + 8), 3LL);
      }
    }
    if ( v5 )
    {
      if ( v5 != 4 )
      {
        v21 = 0;
LABEL_42:
        PnpDeleteLockedDeviceNodes(
          (__int64)v20,
          (__int64)v11,
          2,
          v21,
          *((_DWORD *)v1 + 4),
          *((_DWORD *)v1 + 5),
          0LL,
          0LL);
        v22 = *(_DWORD *)(v6 + 560) >> 3;
        LOBYTE(v22) = (*(_DWORD *)(v6 + 560) & 8) != 0;
        v23 = HIWORD(*(_DWORD *)(v6 + 560)) & 1;
        v56 = v22;
        v54 = v23;
        if ( v5 != 4 )
        {
          PiRestartRemovalRelations((__int64)v1, v11, (__int64)v20);
          PnpUnlinkDeviceRemovalRelations(v24, (__int64)v11);
          if ( !v5 )
          {
            PnpTrackQueryRemoveDevices(v11, 0);
          }
          IopFreeRelationList(v11);
          if ( v5 == 2 )
          {
            PnpNotifyUserModeDeviceRemoval(
              (__int64)v1,
              P,
              (__int128 *)&GUID_TARGET_DEVICE_REMOVE_COMPLETE,
              0LL,
              0LL,
              0LL);
          }
          else if ( !v5
                 && (*((_DWORD *)v1 + 36) & 2) == 0
                 && (*(_DWORD *)(v6 + 396) & 0x2000) != 0
                 && *(_DWORD *)(v6 + 404) == 18 )
          {
            PipClearDevNodeProblem(v6);
            PnpRestartDeviceNode(v6);
            PnpRequestDeviceAction(*(PVOID *)(v6 + 32), 16, 1, 0LL, 0LL, 0LL, 0LL);
          }
          goto LABEL_47;
        }
        if ( !(_BYTE)v22 && !v23 )
        {
          PnpUnlinkDeviceRemovalRelations(v22, (__int64)v11);
          PnpTrackQueryRemoveDevices(v11, 0);
          IopFreeRelationList(v11);
LABEL_47:
          if ( v2 )
          {
            (*(void (__fastcall **)(_QWORD, __int64))(v2 + 32))(*(_QWORD *)(v2 + 8), 1LL);
            (*(void (__fastcall **)(_QWORD))(v2 + 24))(*(_QWORD *)(v2 + 8));
          }
          goto LABEL_49;
        }
        v58 = 0;
        v57 = 1;
        while ( IopEnumerateRelations(v11, (int *)&v57, &v51, 0LL, 0LL) )
        {
          if ( v51 )
          {
            v36 = *(_QWORD *)(v51 + 312);
            v37 = *(_QWORD *)(v36 + 40);
            if ( v37 )
            {
              PipSetDevNodeFlags(*(_QWORD *)(v36 + 40), 0x80000);
              v38 = *(_QWORD *)(v37 + 696);
              v49 = v38;
              if ( v38 )
              {
                IopFreeRelationList(*(_DWORD ***)(v38 + 64));
                *(_QWORD *)(v49 + 64) = 0LL;
                *(_QWORD *)(v37 + 696) = 0LL;
              }
            }
          }
        }
        PnpUnlinkDeviceRemovalRelations(v35, (__int64)v11);
        PendingEjectRelations = PiEventAllocatePendingEjectRelations((__int64)v1, (__int64)v11, v55, v2);
        v40 = PendingEjectRelations;
        if ( PendingEjectRelations )
        {
          v41 = v56;
          v42 = v55;
          *(_QWORD *)(v6 + 696) = PendingEjectRelations;
          LightestSystemStateForEject = PoGetLightestSystemStateForEject(
                                          v42,
                                          v41,
                                          v54,
                                          (_DWORD *)PendingEjectRelations + 23);
          if ( LightestSystemStateForEject >= 0 )
          {
            PpDevNodeUnlockTree(1);
            IopEjectDevice(Object, (__int64)v40);
            v12 = 259;
            goto LABEL_30;
          }
          v29 = 0LL;
          if ( LightestSystemStateForEject == -1073741090 )
          {
            v29 = 9LL;
          }
          PnpFinalizeVetoedRemove((__int64)v1, v29, 0LL);
          v40[6] = 0LL;
          *((_BYTE *)v40 + 89) = 0;
          v40[1] = v40;
          *v40 = v40;
          PnpProcessCompletedEject(v40);
          goto LABEL_78;
        }
        if ( v2 )
        {
          (*(void (__fastcall **)(_QWORD, __int64))(v2 + 32))(*(_QWORD *)(v2 + 8), 1LL);
          (*(void (__fastcall **)(_QWORD))(v2 + 24))(*(_QWORD *)(v2 + 8));
        }
        if ( v55 )
        {
          PpProfileCancelHardwareProfileTransition();
        }
        PnpInvalidateRelationsInList((int **)v11, 4, 0, 1);
        PnpTrackQueryRemoveDevices(v11, 0);
        IopFreeRelationList(v11);
        goto LABEL_70;
      }
    }
    else
    {
      PipSetDevNodeFlags(v6, 0x2000000);
    }
    v21 = 1;
    goto LABEL_42;
  }
  PiEventRemovalPostSurpriseRemove((__int64)v1, v5, (__int64 *)&v47);
  PpDevNodeUnlockTree(1);
  PnpIsChainDereferenced((__int64 *)v45, v18, 0, 1, 0LL);
  v12 = 0;
LABEL_27:
  if ( v5 == 4 )
  {
    goto LABEL_51;
  }
  if ( !v3 )
  {
    PnpRecordBlackboxPnpEventInformation((__int64)v1, v5, 0LL, 0);
    goto LABEL_32;
  }
  PnpRecordBlackboxPnpEventInformation((__int64)v1, v5, (__int64)v3, 0);
LABEL_30:
  if ( !PnpShutdownEvent.Header.SignalState )
  {
    ExFreePoolWithTag(*((PVOID *)v3 + 2), 'MpnP');
    *((_QWORD *)v3 + 2) = 0LL;
    ExFreePoolWithTag(v3, 'MpnP');
  }
LABEL_32:
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v45 )
  {
    ExFreePoolWithTag(v45, 0);
  }
  return (unsigned int)v12;
}
