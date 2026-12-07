/*
 * XREFs of ?ndisHandlePnPRequest@@_Y2PAGENPNP@@AJPEAU_IRP@@@Z
 * Callers:
 *     ndisDispatchRequest
 * Callees:
 *     ?ndisAoAcEnableRemoteWake@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PM_NIC_ACTIVE@@E@Z
 *     ?ndisAoAcRefMiniportForIoctl@@YAEPEAU_NDIS_DEVICE_OBJECT_OPEN_CONTEXT@@KPEAU_NDIS_PM_NIC_ACTIVE@@EW4_NDIS_MP_REFTAG@@PEAJPEAPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisCollectAllStatisticsForIoctl@@YAJPEBUNDIS_COLLECT_ALL_STATISTICS_IN@@PEAUNDIS_COLLECT_ALL_STATISTICS_OUT@@KAEA_K@Z
 *     ?ndisCollectHistogramsForIoctl@@YAJW4NDIS_HISTOGRAM_TYPE@@_NPEAEKAEAK@Z
 *     ?ndisCollectSingleStatisticForIoctl@@YAJPEBUNDIS_COLLECT_SINGLE_STATISTIC_IN@@PEAUNDIS_COLLECT_SINGLE_STATISTIC_OUT@@AEA_K@Z
 *     ?ndisConfigurePeriodicReceives@@YAXPEAU_NDIS_SET_RECEIVE_RATE@@@Z
 *     ?ndisDereferenceMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisHandleLegacyTransport@@YAJPEBU_UNICODE_STRING@@@Z
 *     ?ndisIfEnumerateNsiObjects@@YAJPEAU_NDIS_ENUM_NSI_OBJECTS@@IPEAI@Z
 *     ?ndisIfReferenceCompartmentForUser@@YAJPEAU_GUID@@IPEAPEAX@Z
 *     ?ndisIfSetIfDescr@@YAHPEAU_NDIS_IF_DESCR_INFORMATION@@@Z
 *     ?ndisInvokeDeviceReset@@YAJPEAU_NDIS_DEVICE_OBJECT_OPEN_CONTEXT@@KPEAU_NDIS_INVOKE_DEVICE_RESET@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisKnobIoctl@@YAJ_NKKKPEAXPEAK@Z
 *     ?ndisNicActiveAcquire@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_DEVICE_OBJECT_OPEN_CONTEXT@@PEAU_NDIS_PM_NIC_ACTIVE@@PEAU_IRP@@@Z
 *     ?ndisNicActiveRelease@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_DEVICE_OBJECT_OPEN_CONTEXT@@PEAU_NDIS_PM_NIC_ACTIVE@@@Z
 *     ?ndisPnpInvokeTdi@@YAJW4_NDIS_TDI_VERB@@PEBU_UNICODE_STRING@@1PEAXK@Z
 *     ?ndisQueryDeviceReset@@YAJPEAU_NDIS_DEVICE_OBJECT_OPEN_CONTEXT@@KKPEAIPEAU_NDIS_QUERY_DEVICE_RESET@@@Z
 *     ?ndisReferenceMiniportByNetLuid@@YAPEAU_NDIS_MINIPORT_BLOCK@@T_NET_LUID_LH@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReinitializeHistograms@@YAJXZ
 *     ?NdisTraceLoggingRareFeaturePath@@YAXW4NdisTLRareFeature@@@Z
 *     ?NdisWdfGetCxBlockFromMiniport@@YAPEAU_NDIS_WDF_CX_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisWdfNicActiveAcquireSleepStudy@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_DEVICE_OBJECT_OPEN_CONTEXT@@PEAU_NDIS_PM_NIC_ACTIVE@@@Z
 *     ?ndisWdfNicActiveReleaseSleepStudy@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_DEVICE_OBJECT_OPEN_CONTEXT@@PEAU_NDIS_PM_NIC_ACTIVE@@@Z
 *     _guard_dispatch_icall_nop
 *     memmove
 *     ndisEnumerateInterfaces
 *     ndisEnumerateInterfaces32
 *     NdisGetVersion
 *     ndisHandleUModePnPOp
 *     NdisIfAllocateNetLuidIndex
 *     NdisIfFreeNetLuidIndex
 *     ndisMoveUnicodeStringToNdisVarDataDesc
 *     ndisPnpRefresh
 *     ndisValidateEmbeddedBufferBounds
 *     ndisValidateNdisOffsetAndLengthInputBufferBounds
 *     ndisValidateNdisOffsetAndLengthInputString
 *     ndisValidateNdisVarDataDesc32InputString
 *     ndisValidateNdisVarDataDescInputString
 *     WdmlibIoValidateDeviceIoControlAccess
 *     WPP_RECORDER_SF_DD
 *     WPP_RECORDER_SF_LL
 */

NTSTATUS __fastcall ndisHandlePnPRequest(struct _IRP *a1, __int64 a2, __int64 a3, enum _NDIS_MP_REFTAG a4)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r8
  int v5; // edi
  unsigned int v6; // edx
  _FILE_OBJECT *FileObject; // rax
  int active; // ebx
  char *FsContext; // r13
  NTSTATUS result; // eax
  char v12; // cl
  unsigned int LowPart; // eax
  unsigned int Options; // r15d
  unsigned __int64 Length; // r12
  _IRP::<unnamed_type_AssociatedIrp> v16; // rsi
  const WCHAR *MasterIrp; // rdx
  int v19; // eax
  unsigned __int64 v20; // rax
  __int64 v21; // r9
  __int64 v22; // rax
  unsigned __int64 v23; // r14
  unsigned int v24; // r12d
  unsigned int v25; // ecx
  unsigned int v26; // edx
  _DWORD *Pool2; // rax
  __int64 v28; // r9
  __int64 v29; // rbx
  __int64 v30; // r9
  __int64 v31; // r9
  unsigned int v32; // r13d
  void *v33; // rdx
  char *v34; // rcx
  unsigned int v35; // ecx
  unsigned int v36; // eax
  unsigned int v37; // eax
  __int64 v38; // r9
  __int64 v39; // r9
  unsigned int v40; // eax
  unsigned int v41; // eax
  unsigned int v42; // eax
  unsigned int v43; // eax
  unsigned int v44; // eax
  unsigned int v45; // eax
  int v46; // eax
  int v47; // eax
  unsigned int v48; // eax
  unsigned int v49; // eax
  unsigned int v50; // eax
  unsigned int v51; // eax
  unsigned int v52; // eax
  unsigned int v53; // eax
  unsigned __int32 v54; // r14d
  struct _NDIS_MINIPORT_BLOCK *v55; // rax
  struct _NDIS_MINIPORT_BLOCK *v56; // rbx
  unsigned int Flags; // eax
  struct _NDIS_WDF_CX_DRIVER_BLOCK *CxBlockFromMiniport; // rax
  __int32 v59; // eax
  __int64 v60; // r9
  int v61; // eax
  unsigned __int8 v62; // dl
  struct _NDIS_MINIPORT_BLOCK *v63; // rcx
  __int64 v64; // r8
  __int64 v65; // r9
  struct _NDIS_MINIPORT_BLOCK *v66; // r14
  struct _NDIS_MINIPORT_BLOCK *v67; // r15
  unsigned int v68; // eax
  unsigned int v69; // eax
  unsigned int v70; // eax
  unsigned int v71; // eax
  unsigned int v72; // eax
  bool v73; // zf
  int v74; // eax
  LPGUID MessageGuid; // [rsp+20h] [rbp-59h]
  unsigned int *v76; // [rsp+28h] [rbp-51h]
  struct _NDIS_MINIPORT_BLOCK **v77; // [rsp+30h] [rbp-49h]
  unsigned int pNetLuidIndex; // [rsp+50h] [rbp-29h] BYREF
  struct _NDIS_MINIPORT_BLOCK *v79; // [rsp+58h] [rbp-21h] BYREF
  PVOID P[2]; // [rsp+60h] [rbp-19h] BYREF
  __int128 v81; // [rsp+70h] [rbp-9h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp+7h] BYREF
  __int64 v83; // [rsp+E0h] [rbp+67h] BYREF
  void *Src; // [rsp+E8h] [rbp+6Fh] BYREF
  int v85; // [rsp+F0h] [rbp+77h] BYREF
  unsigned int v86; // [rsp+F8h] [rbp+7Fh]

  CurrentStackLocation = a1->Tail.Overlay.CurrentStackLocation;
  v5 = 0;
  v6 = 0;
  P[0] = 0LL;
  v86 = 0;
  DestinationString = 0LL;
  FileObject = CurrentStackLocation->FileObject;
  active = 0;
  v85 = 0;
  LODWORD(Src) = 0;
  pNetLuidIndex = 0;
  FsContext = (char *)FileObject->FsContext;
  v79 = 0LL;
  *(_QWORD *)&v81 = CurrentStackLocation;
  if ( !FsContext )
  {
    return STATUS_NO_SUCH_FILE;
  }
  v12 = *FsContext;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  LOBYTE(v83) = *FsContext;
  if ( (LowPart & 3) != 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  Options = CurrentStackLocation->Parameters.Create.Options;
  Length = CurrentStackLocation->Parameters.Read.Length;
  v16.MasterIrp = (_IRP *)a1->AssociatedIrp;
  if ( LowPart <= 0x170060 )
  {
    if ( LowPart == 1507424 )
    {
      return STATUS_NOT_SUPPORTED;
    }
    if ( LowPart <= 0x170020 )
    {
      if ( LowPart == 1507360 )
      {
        if ( (unsigned int)Length >= 4 )
        {
          *(_DWORD *)&v16.MasterIrp->Type = NdisGetVersion();
          v6 = 4;
          if ( (unsigned int)Length >= 8 )
          {
            v6 = 8;
            *(_DWORD *)&v16.MasterIrp->AllocationProcessorNumber = ndisChecked;
          }
        }
        else
        {
          active = -1073741789;
        }
        v20 = v6;
        goto LABEL_27;
      }
      if ( LowPart == 1198084 || LowPart == 1198092 || LowPart == 1214472 || LowPart == 1214480 )
      {
        active = ndisKnobIoctl(FsContext[1] != 0, LowPart, Options, Length, (char *)v16.MasterIrp, (unsigned int *)&Src);
        if ( active )
        {
          return active;
        }
        goto LABEL_24;
      }
      if ( LowPart != 1507336 )
      {
        if ( LowPart != 1507344 )
        {
          if ( LowPart != 1507348 )
          {
            return active;
          }
          if ( v12 )
          {
            active = -1073741811;
            if ( !Options || (Options & 1) != 0 )
            {
              return active;
            }
            MasterIrp = (const WCHAR *)a1->AssociatedIrp.MasterIrp;
            *((_WORD *)v16.MasterIrp + ((unsigned __int64)Options >> 1) - 1) = 0;
            RtlInitUnicodeString(&DestinationString, MasterIrp);
            return ndisHandleLegacyTransport(&DestinationString);
          }
          return STATUS_ACCESS_DENIED;
        }
        if ( IoIs32bitProcess(a1) )
        {
          if ( (unsigned int)Length >= 0x20 )
          {
            v19 = ndisEnumerateInterfaces32((char *)v16.MasterIrp, (unsigned int)Length, &Src);
            a1->IoStatus.Information = Length;
LABEL_23:
            active = v19;
LABEL_24:
            v20 = (unsigned int)Src;
LABEL_27:
            a1->IoStatus.Information = v20;
            return active;
          }
        }
        else if ( (unsigned int)Length >= 0x30 )
        {
          v19 = ndisEnumerateInterfaces((char *)v16.MasterIrp, (unsigned int)Length, &Src);
          goto LABEL_23;
        }
        goto LABEL_25;
      }
      if ( !v12 )
      {
        return STATUS_ACCESS_DENIED;
      }
      if ( !IoIs32bitProcess(a1) )
      {
        goto LABEL_46;
      }
      v22 = v81;
      v23 = (unsigned __int64)a1->AssociatedIrp.MasterIrp;
      Src = 0LL;
      v81 = 0LL;
      v24 = *(_DWORD *)(v22 + 16);
      if ( Options >= 0x28 )
      {
        v25 = *(unsigned __int16 *)(v23 + 18) + *(unsigned __int16 *)(v23 + 26) + *(unsigned __int16 *)(v23 + 34);
        v26 = v25 + *(_DWORD *)(v23 + 12);
        if ( v26 < v25 || v26 >= 0xFFFFFFD8 )
        {
          return STATUS_INVALID_PARAMETER;
        }
        if ( Options >= v26 + 40 )
        {
          if ( v26 < 0xFFFFFFB8 )
          {
            Options = v26 + 80;
            if ( v26 + 80 >= 8 )
            {
              Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, Options, '  DN');
              P[0] = Pool2;
              v29 = (__int64)Pool2;
              if ( !Pool2 )
              {
                return STATUS_INSUFFICIENT_RESOURCES;
              }
              *Pool2 = *(_DWORD *)v23;
              Pool2[1] = *(_DWORD *)(v23 + 4);
              v16.MasterIrp = (_IRP *)Pool2;
              v83 = (__int64)(Pool2 + 18);
              if ( !ndisValidateNdisVarDataDesc32InputString(
                      v23,
                      v24,
                      (unsigned __int16 *)(v23 + 16),
                      v28,
                      (__int64)&v81) )
              {
                goto LABEL_41;
              }
              ndisMoveUnicodeStringToNdisVarDataDesc((__int64)&v81, v29, (void **)&v83, v29 + 24);
              if ( !ndisValidateNdisVarDataDesc32InputString(
                      v23,
                      v24,
                      (unsigned __int16 *)(v23 + 24),
                      v30,
                      (__int64)&v81) )
              {
                goto LABEL_41;
              }
              ndisMoveUnicodeStringToNdisVarDataDesc((__int64)&v81, v29, (void **)&v83, v29 + 40);
              if ( !ndisValidateNdisVarDataDesc32InputString(
                      v23,
                      v24,
                      (unsigned __int16 *)(v23 + 32),
                      v31,
                      (__int64)&v81) )
              {
                goto LABEL_41;
              }
              ndisMoveUnicodeStringToNdisVarDataDesc((__int64)&v81, v29, (void **)&v83, v29 + 56);
              v32 = *(_DWORD *)(v23 + 12);
              if ( !ndisValidateEmbeddedBufferBounds(
                      v23,
                      v24,
                      v23 + 8,
                      8u,
                      0,
                      *(_DWORD *)(v23 + 8),
                      v32,
                      4,
                      (unsigned __int64 *)&Src) )
              {
                goto LABEL_41;
              }
              v33 = Src;
              v34 = (char *)((v83 + 7) & 0xFFFFFFFFFFFFFFF8uLL);
              *(_DWORD *)(v29 + 16) = v32;
              *(_QWORD *)(v29 + 8) = &v34[-v29];
              memmove(v34, v33, v32);
LABEL_46:
              if ( Options < 0x48 )
              {
LABEL_47:
                active = -1073741789;
                goto LABEL_194;
              }
              v35 = HIWORD(v16.MasterIrp->AssociatedIrp.IrpCount)
                  + WORD1(v16.MasterIrp->ThreadListEntry.Blink)
                  + WORD1(v16.MasterIrp->IoStatus.Information);
              v36 = v35 + v16.MasterIrp->Flags;
              if ( v36 >= v35 )
              {
                v37 = v36 + 72;
                if ( v37 >= 0x48 )
                {
                  if ( Options < v37 )
                  {
                    goto LABEL_47;
                  }
                  if ( ndisValidateNdisVarDataDescInputString(
                         (unsigned __int64)v16.MasterIrp,
                         Options,
                         (unsigned __int16 *)&v16.MasterIrp->AssociatedIrp,
                         v21,
                         (__int64)&v16.MasterIrp->AssociatedIrp)
                    && ndisValidateNdisVarDataDescInputString(
                         (unsigned __int64)v16.MasterIrp,
                         Options,
                         (unsigned __int16 *)&v16.MasterIrp->ThreadListEntry.Blink,
                         v38,
                         (__int64)&v16.MasterIrp->ThreadListEntry.Blink)
                    && ndisValidateNdisVarDataDescInputString(
                         (unsigned __int64)v16.MasterIrp,
                         Options,
                         (unsigned __int16 *)&v16.MasterIrp->IoStatus.Information,
                         v39,
                         (__int64)&v16.MasterIrp->IoStatus.Information)
                    && ndisValidateEmbeddedBufferBounds(
                         (unsigned __int64)v16.MasterIrp,
                         Options,
                         (unsigned __int64)&v16.MasterIrp->MdlAddress,
                         0xCu,
                         0,
                         (unsigned int)v16.MasterIrp->MdlAddress,
                         v16.MasterIrp->Flags,
                         8,
                         (unsigned __int64 *)&v16.MasterIrp->MdlAddress) )
                  {
                    active = ndisHandleUModePnPOp((__int64)v16.MasterIrp);
                    goto LABEL_194;
                  }
                }
              }
LABEL_41:
              active = -1073741811;
              goto LABEL_194;
            }
          }
          return STATUS_INVALID_PARAMETER;
        }
      }
      return STATUS_BUFFER_TOO_SMALL;
    }
    v40 = LowPart - 1507380;
    if ( v40 )
    {
      v41 = v40 - 12;
      if ( !v41 )
      {
        if ( !v12 )
        {
          return STATUS_ACCESS_DENIED;
        }
        if ( !IoIs32bitProcess(a1) )
        {
          if ( Options >= 0x10 )
          {
            if ( ndisPeriodicReceives )
            {
              if ( v16.MasterIrp->Type == 1 && v16.MasterIrp->Size == 16 )
              {
                v47 = *(_DWORD *)&v16.MasterIrp->AllocationProcessorNumber;
                if ( v47 && (v47 == -1 || v16.MasterIrp->MdlAddress) )
                {
                  ndisConfigurePeriodicReceives((struct _NDIS_SET_RECEIVE_RATE *)v16.MasterIrp);
                }
                else
                {
                  active = -1073741811;
                }
              }
              else
              {
                active = -1073741735;
              }
            }
            else
            {
              active = -1073741823;
            }
            goto LABEL_77;
          }
          goto LABEL_74;
        }
        return STATUS_NOT_SUPPORTED;
      }
      v42 = v41 - 4;
      if ( v42 )
      {
        v43 = v42 - 4;
        if ( v43 )
        {
          v44 = v43 - 12;
          if ( v44 )
          {
            v45 = v44 - 4;
            if ( v45 && v45 != 4 )
            {
              return active;
            }
            return STATUS_NOT_SUPPORTED;
          }
          if ( !v12 )
          {
            return STATUS_ACCESS_DENIED;
          }
          if ( !IoIs32bitProcess(a1) )
          {
            if ( Options < 0x20C )
            {
LABEL_74:
              active = -1073741789;
LABEL_77:
              a1->IoStatus.Information = 0LL;
              return active;
            }
            v46 = ndisIfSetIfDescr((const WCHAR *)v16.MasterIrp);
LABEL_76:
            active = v46;
            goto LABEL_77;
          }
        }
        else
        {
          if ( !v12 )
          {
            return STATUS_ACCESS_DENIED;
          }
          if ( !IoIs32bitProcess(a1) )
          {
            if ( Options < 8 )
            {
              goto LABEL_74;
            }
            v46 = NdisIfFreeNetLuidIndex(v16.MasterIrp->AllocationProcessorNumber, *(_DWORD *)v16.MasterIrp);
            goto LABEL_76;
          }
        }
        return STATUS_NOT_SUPPORTED;
      }
      if ( !v12 )
      {
        return STATUS_ACCESS_DENIED;
      }
      if ( IoIs32bitProcess(a1) )
      {
        return STATUS_NOT_SUPPORTED;
      }
      if ( Options >= 2 && (unsigned int)Length >= 4 )
      {
        active = NdisIfAllocateNetLuidIndex(v16.MasterIrp->Type, &pNetLuidIndex);
        if ( !active )
        {
          *(_DWORD *)&v16.MasterIrp->Type = pNetLuidIndex;
          v20 = 4LL;
          goto LABEL_27;
        }
        goto LABEL_26;
      }
    }
    else
    {
      NdisTraceLoggingRareFeaturePath();
      if ( !(_BYTE)v83 )
      {
        return STATUS_ACCESS_DENIED;
      }
      if ( Options >= 0x30 && (unsigned int)Length >= 0x30 )
      {
        v19 = ndisIfEnumerateNsiObjects((struct _NDIS_ENUM_NSI_OBJECTS *)v16.MasterIrp, Length, (unsigned int *)&Src);
        goto LABEL_23;
      }
    }
LABEL_25:
    active = -1073741789;
LABEL_26:
    v20 = v86;
    goto LABEL_27;
  }
  if ( LowPart <= 0x170808 )
  {
    if ( LowPart != 1509384 )
    {
      v48 = LowPart - 1507464;
      if ( v48 )
      {
        v49 = v48 - 4;
        if ( v49 )
        {
          v50 = v49 - 20;
          if ( v50 )
          {
            v51 = v50 - 4;
            if ( v51 )
            {
              v52 = v51 - 8;
              if ( !v52 )
              {
                if ( v12 )
                {
                  if ( Options >= 0x18 )
                  {
                    if ( *((_QWORD *)FsContext + 6) )
                    {
                      return STATUS_RESOURCE_IN_USE;
                    }
                    return ndisIfReferenceCompartmentForUser(
                             (struct _GUID *)&v16.MasterIrp->AllocationProcessorNumber,
                             *(&v16.MasterIrp->Flags + 1),
                             (struct _NDIS_IF_COMPARTMENT_BLOCK **)FsContext + 6);
                  }
                  return STATUS_BUFFER_TOO_SMALL;
                }
                return STATUS_ACCESS_DENIED;
              }
              v53 = v52 - 12;
              if ( v53 )
              {
                if ( v53 != 1868 )
                {
                  return active;
                }
                if ( FsContext[2] )
                {
                  if ( Options >= 0x10 )
                  {
                    ndisPnpRefresh((struct _GUID *)a1->AssociatedIrp.MasterIrp);
                    return active;
                  }
                  return STATUS_BUFFER_TOO_SMALL;
                }
                return STATUS_ACCESS_DENIED;
              }
              if ( !v12 )
              {
                return STATUS_ACCESS_DENIED;
              }
              if ( Options < 4 )
              {
                return STATUS_BUFFER_TOO_SMALL;
              }
              v54 = *(_DWORD *)&v16.MasterIrp->AllocationProcessorNumber;
              v55 = ndisReferenceMiniportByNetLuid((union _NET_LUID_LH)v16.MasterIrp->MdlAddress, 0x6Eu);
              v79 = v55;
              v56 = v55;
              if ( v55 )
              {
                Flags = v55->Flags;
                if ( (Flags & 0x80u) != 0 && (Flags & 0x100) == 0 )
                {
                  CxBlockFromMiniport = NdisWdfGetCxBlockFromMiniport(v56);
                  CxBlockFromMiniport->Chars.EvtCxUpdateIdleCondition(
                    v56->MiniportAdapterContext,
                    (_NDIS_IDLE_CONDITION)v54);
                }
                ndisDereferenceMiniport(v56, 0x6Eu);
              }
              else
              {
                if ( *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
                {
                  WPP_RECORDER_SF_DD(
                    WPP_GLOBAL_Control->AutoLogContext,
                    3u,
                    0xEu,
                    0x19u,
                    (LPGUID)&WPP_c76b8a1161053093fae3a3dbe71d858b_Traceguids,
                    HIWORD(v16.MasterIrp->MdlAddress),
                    ((unsigned __int64)v16.MasterIrp->MdlAddress >> 24) & 0xFFFFFF);
                }
                v5 = -1071448058;
              }
              v85 = v5;
              v59 = _InterlockedExchange((volatile __int32 *)&ndisIdleCondition, v54);
              if ( v59 != v54 && *(unsigned int **)&WPP_RECORDER_INITIALIZED != &WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v77) = v54;
                LODWORD(v76) = v59;
                WPP_RECORDER_SF_LL(
                  WPP_GLOBAL_Control->AutoLogContext,
                  4u,
                  0xEu,
                  0x1Au,
                  (LPGUID)&WPP_c76b8a1161053093fae3a3dbe71d858b_Traceguids,
                  v76,
                  v77);
              }
              return v85;
            }
            if ( !ndisAoAcRefMiniportForIoctl(
                    (struct _NDIS_DEVICE_OBJECT_OPEN_CONTEXT *)FsContext,
                    Options,
                    (struct _NDIS_PM_NIC_ACTIVE *)v16.MasterIrp,
                    1,
                    MPREF_AOAC_WAKE_DISABLE,
                    &v85,
                    &v79) )
            {
              return v85;
            }
            v61 = ndisAoAcEnableRemoteWake(v79, (struct _NDIS_PM_NIC_ACTIVE *)v16.MasterIrp, 0LL, v60);
            v62 = 6;
          }
          else
          {
            if ( !ndisAoAcRefMiniportForIoctl(
                    (struct _NDIS_DEVICE_OBJECT_OPEN_CONTEXT *)FsContext,
                    Options,
                    (struct _NDIS_PM_NIC_ACTIVE *)v16.MasterIrp,
                    1,
                    MPREF_AOAC_WAKE_ENABLE,
                    &v85,
                    &v79) )
            {
              return v85;
            }
            LOBYTE(v64) = 1;
            v61 = ndisAoAcEnableRemoteWake(v79, (struct _NDIS_PM_NIC_ACTIVE *)v16.MasterIrp, v64, v65);
            v62 = 5;
          }
          v63 = v79;
          active = v61;
        }
        else
        {
          if ( !ndisAoAcRefMiniportForIoctl(
                  (struct _NDIS_DEVICE_OBJECT_OPEN_CONTEXT *)FsContext,
                  Options,
                  (struct _NDIS_PM_NIC_ACTIVE *)v16.MasterIrp,
                  0,
                  MPREF_AOAC_NA_RELEASE,
                  &v85,
                  &v79) )
          {
            return v85;
          }
          v66 = v79;
          if ( (v79->Flags & 0x80u) == 0 )
          {
            active = ndisNicActiveRelease(
                       v79,
                       (struct _NDIS_DEVICE_OBJECT_OPEN_CONTEXT *)FsContext,
                       (struct _NDIS_PM_NIC_ACTIVE *)v16.MasterIrp);
          }
          else
          {
            ndisWdfNicActiveReleaseSleepStudy(
              v79,
              (struct _NDIS_DEVICE_OBJECT_OPEN_CONTEXT *)FsContext,
              (struct _NDIS_PM_NIC_ACTIVE *)v16.MasterIrp);
          }
          v62 = 1;
          v63 = v66;
        }
      }
      else
      {
        if ( !ndisAoAcRefMiniportForIoctl(
                (struct _NDIS_DEVICE_OBJECT_OPEN_CONTEXT *)FsContext,
                Options,
                (struct _NDIS_PM_NIC_ACTIVE *)v16.MasterIrp,
                1,
                MPREF_AOAC_NA_ACQUIRE,
                &v85,
                &v79) )
        {
          return v85;
        }
        v67 = v79;
        if ( (v79->Flags & 0x80u) == 0 )
        {
          active = ndisNicActiveAcquire(
                     v79,
                     (struct _NDIS_DEVICE_OBJECT_OPEN_CONTEXT *)FsContext,
                     (struct _NDIS_PM_NIC_ACTIVE *)v16.MasterIrp,
                     a1);
        }
        else
        {
          ndisWdfNicActiveAcquireSleepStudy(
            v79,
            (struct _NDIS_DEVICE_OBJECT_OPEN_CONTEXT *)FsContext,
            (struct _NDIS_PM_NIC_ACTIVE *)v16.MasterIrp);
        }
        v62 = 0;
        v63 = v67;
      }
      ndisDereferenceMiniport(v63, v62);
      return active;
    }
    if ( !FsContext[2] )
    {
      return STATUS_ACCESS_DENIED;
    }
    if ( Options < 0x1C )
    {
      return STATUS_BUFFER_TOO_SMALL;
    }
    v83 = 0LL;
    v81 = 0LL;
    *(_OWORD *)P = 0LL;
    if ( !ndisValidateNdisOffsetAndLengthInputString(
            (__int64)a1,
            (unsigned int *)&v16.MasterIrp->AllocationProcessorNumber,
            (__int64)P)
      || !ndisValidateNdisOffsetAndLengthInputString(
            (__int64)a1,
            (unsigned int *)&v16.MasterIrp->MdlAddress + 1,
            (__int64)&v81)
      || !ndisValidateNdisOffsetAndLengthInputBufferBounds(
            (__int64)a1,
            &v16.MasterIrp->Flags + 1,
            (unsigned __int64 *)&v83) )
    {
      return STATUS_INVALID_PARAMETER;
    }
    LODWORD(MessageGuid) = v16.MasterIrp->AssociatedIrp.IrpCount;
    return ndisPnpInvokeTdi(*(_DWORD *)v16.MasterIrp, (__int64)P, (__int64)&v81, v83, (__int64)MessageGuid);
  }
  v68 = LowPart - 1509388;
  if ( !v68 )
  {
    active = ndisQueryDeviceReset(
               (struct _NDIS_DEVICE_OBJECT_OPEN_CONTEXT *)FsContext,
               Options,
               Length,
               (unsigned int *)&Src,
               (struct _NDIS_QUERY_DEVICE_RESET *)a1->AssociatedIrp.MasterIrp);
    a1->IoStatus.Information = (unsigned int)Src;
LABEL_194:
    if ( P[0] )
    {
      ExFreePoolWithTag(P[0], 0);
    }
    return active;
  }
  v69 = v68 - 4;
  if ( !v69 )
  {
    return ndisInvokeDeviceReset(
             (struct _NDIS_DEVICE_OBJECT_OPEN_CONTEXT *)FsContext,
             Options,
             (union _NET_LUID_LH *)a1->AssociatedIrp.MasterIrp,
             a4);
  }
  v70 = v69 - 21492;
  if ( v70 )
  {
    v71 = v70 - 4;
    if ( v71 )
    {
      v72 = v71 - 12;
      if ( v72 )
      {
        if ( v72 != 16388 )
        {
          return active;
        }
        if ( v12 )
        {
          return ndisReinitializeHistograms();
        }
        return STATUS_ACCESS_DENIED;
      }
      if ( !v12 )
      {
        return STATUS_ACCESS_DENIED;
      }
      if ( Options >= 0xC )
      {
        if ( *(_DWORD *)&v16.MasterIrp->Type != 1313105969 )
        {
          return STATUS_UNKNOWN_REVISION;
        }
        LODWORD(v83) = 0;
        v73 = LOBYTE(v16.MasterIrp->MdlAddress) == 0;
        if ( LOBYTE(v16.MasterIrp->MdlAddress) )
        {
          result = WdmlibIoValidateDeviceIoControlAccess(a1, 0x170808u);
          if ( result )
          {
            return result;
          }
          v73 = LOBYTE(v16.MasterIrp->MdlAddress) == 0;
        }
        v74 = ndisCollectHistogramsForIoctl(
                *(_DWORD *)&v16.MasterIrp->AllocationProcessorNumber,
                !v73,
                (wchar_t *)v16.MasterIrp,
                Length,
                (unsigned int *)&v83);
        active = v74;
        if ( !v74 || v74 == -2147483643 )
        {
          a1->IoStatus.Information = (unsigned int)v83;
          if ( v74 == -2147483643 )
          {
            a1->Flags &= ~0x40u;
          }
        }
        return active;
      }
      return STATUS_INVALID_PARAMETER;
    }
    if ( !v12 )
    {
      return STATUS_ACCESS_DENIED;
    }
    if ( Options >= 0x28 && (unsigned int)Length >= 0x90 )
    {
      return ndisCollectSingleStatisticForIoctl(
               (const struct NDIS_COLLECT_SINGLE_STATISTIC_IN *)a1->AssociatedIrp.MasterIrp,
               (wchar_t *)a1->AssociatedIrp.MasterIrp,
               &a1->IoStatus.Information);
    }
    return STATUS_BUFFER_TOO_SMALL;
  }
  if ( !v12 )
  {
    return STATUS_ACCESS_DENIED;
  }
  if ( Options < 0x28 || (unsigned int)Length < 0x18 )
  {
    return STATUS_BUFFER_TOO_SMALL;
  }
  if ( !LOBYTE(v16.MasterIrp->ThreadListEntry.Flink) )
  {
    return ndisCollectAllStatisticsForIoctl(
             (const struct NDIS_COLLECT_ALL_STATISTICS_IN *)v16.MasterIrp,
             (struct NDIS_COLLECT_ALL_STATISTICS_OUT *)v16.MasterIrp,
             Length,
             &a1->IoStatus.Information);
  }
  result = WdmlibIoValidateDeviceIoControlAccess(a1, 0x170808u);
  if ( !result )
  {
    return ndisCollectAllStatisticsForIoctl(
             (const struct NDIS_COLLECT_ALL_STATISTICS_IN *)v16.MasterIrp,
             (struct NDIS_COLLECT_ALL_STATISTICS_OUT *)v16.MasterIrp,
             Length,
             &a1->IoStatus.Information);
  }
  return result;
}
