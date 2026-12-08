/*
 * XREFs of KfdDispatchDevCtl
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleQueryStatistics
 *     WfpRemoveVpnAppSidTriggers
 *     WfpRemoveVpnFilePathTriggers
 *     WfpRemoveVpnSecurityDescriptorTrigger
 *     WfpSetVpnTriggerFilePaths
 *     WfpSetVpnTriggerSecurityDescriptor
 *     WfpSetVpnTriggerSids
 *     WfpVpnConfigureParameters
 *     WfpVpnInitNrptTriggers
 *     WfpVpnResetNrptTrigger
 *     WfpVpnSetStateDisconnected
 *     WfpVpnUninitNrptTriggers
 */

__int64 __fastcall KfdDispatchDevCtl(__int64 a1, _IRP *a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  ULONG_PTR *p_Information; // rdi
  _IRP *MasterIrp; // rsi
  NTSTATUS LayerStatistics; // ebx
  ULONG_PTR Length; // r12
  ULONG Options; // r15d
  unsigned int LowPart; // r14d
  __int64 v10; // rcx
  NTSTATUS Statistics; // eax
  _DWORD *v13; // rax
  int v14; // eax
  NTSTATUS inited; // eax
  __int64 v16; // r8
  unsigned int *v17; // [rsp+68h] [rbp+38h] BYREF

  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  p_Information = &a2->IoStatus.Information;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  LayerStatistics = 0;
  LODWORD(v17) = 0;
  Length = CurrentStackLocation->Parameters.Read.Length;
  Options = CurrentStackLocation->Parameters.Create.Options;
  a2->IoStatus.Information = Length;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  if ( (unsigned int)NdisGetThreadObjectCompartmentId((__int64)KeGetCurrentThread()) == 1 )
  {
    goto LABEL_2;
  }
  v10 = 0LL;
  v13 = &gFwppContainerAllowedIoctls;
  while ( *v13 != LowPart )
  {
    v10 = (unsigned int)(v10 + 1);
    ++v13;
    if ( (unsigned int)v10 >= 0xC )
    {
      v14 = (int)v17;
      goto LABEL_33;
    }
  }
  v14 = 1;
LABEL_33:
  if ( v14 )
  {
LABEL_2:
    if ( LowPart <= 0x12803C )
    {
      if ( LowPart == 1212476 )
      {
        if ( (unsigned int)FwppBfeStateGetResetCount0(v10, 4LL, 0LL) == 1 )
        {
          goto LABEL_15;
        }
        Statistics = IoctlKfdResetState((__int64)MasterIrp, (unsigned int)Length, (__int64)p_Information, (__int64)a2);
      }
      else
      {
        if ( LowPart <= 0x12801C )
        {
          if ( LowPart != 1212444 && LowPart != 1196100 )
          {
            switch ( LowPart )
            {
              case 0x124048u:
              case 0x12404Cu:
              case 0x124050u:
                Statistics = IoctlKfdSetBfeEngineSd(LowPart, (__int64)MasterIrp, Options);
                goto LABEL_14;
              case 0x128004u:
                Statistics = IoctlKfdAddIndex((__int64)MasterIrp, Options, (__int64)p_Information, (__int64)a2);
                goto LABEL_14;
              case 0x128008u:
                Statistics = IoctlKfdDeleteIndex((__int64)MasterIrp, Options, (__int64)p_Information, (__int64)a2);
                goto LABEL_14;
              case 0x128018u:
                Statistics = IoctlKfdBatchUpdate((__int64)MasterIrp, Options, (__int64)p_Information, (__int64)a2);
                goto LABEL_14;
            }
LABEL_68:
            LayerStatistics = STATUS_INVALID_PARAMETER;
            goto LABEL_15;
          }
LABEL_27:
          Statistics = FwppDispatchDevCtl0(LowPart, (__int64)MasterIrp, Options, (__int64)p_Information, (__int64)a2);
          goto LABEL_14;
        }
        switch ( LowPart )
        {
          case 0x128020u:
            goto LABEL_27;
          case 0x128028u:
            Statistics = IoctlKfdAddCache((__int64)MasterIrp, Options, (__int64)p_Information, (__int64)a2);
            goto LABEL_14;
          case 0x12802Cu:
            Statistics = IoctlKfdDeleteCache((__int64)MasterIrp, Options, (__int64)p_Information, (__int64)a2);
            goto LABEL_14;
          case 0x128030u:
            Statistics = IoctlKfdCommitTransaction(
                           (__int64)MasterIrp,
                           (unsigned int)Length,
                           (__int64)p_Information,
                           (__int64)a2);
            goto LABEL_14;
          case 0x128034u:
            Statistics = IoctlKfdAbortTransaction((__int64)MasterIrp, Options, (__int64)p_Information, (__int64)a2);
            goto LABEL_14;
        }
        if ( LowPart != 1212472 )
        {
          goto LABEL_68;
        }
        LayerStatistics = IoctlKfdQueryLayerStatistics(
                            (__int64)MasterIrp,
                            (unsigned int)Length,
                            (__int64)p_Information,
                            (__int64)a2);
        if ( LayerStatistics < 0 )
        {
          goto LABEL_15;
        }
        Statistics = WfpAleQueryStatistics(MasterIrp);
      }
LABEL_14:
      LayerStatistics = Statistics;
      goto LABEL_15;
    }
    if ( LowPart > 0x12806C )
    {
      switch ( LowPart )
      {
        case 0x128070u:
          Statistics = WfpVpnUninitNrptTriggers(p_Information, 0);
          goto LABEL_14;
        case 0x128074u:
          Statistics = WfpVpnResetNrptTrigger(p_Information);
          goto LABEL_14;
        case 0x128078u:
          v17 = 0LL;
          LayerStatistics = WfpSetConfigureParametersDecodeHelper((__int64)MasterIrp, Options, (__int64)&v17);
          if ( LayerStatistics < 0 )
          {
            goto LABEL_15;
          }
          inited = WfpVpnConfigureParameters(p_Information, *v17);
          break;
        case 0x12807Cu:
          v17 = 0LL;
          LayerStatistics = WfpSetVpnTriggerSecurityDescriptorDecodeHelper((__int64)MasterIrp, Options, (__int64)&v17);
          if ( LayerStatistics < 0 )
          {
            goto LABEL_15;
          }
          inited = WfpSetVpnTriggerSecurityDescriptor(
                     *(void **)(*(_QWORD *)v17 + 8LL),
                     *((STRSAFE_LPCWSTR *)v17 + 1),
                     p_Information);
          break;
        case 0x128080u:
          Statistics = WfpRemoveVpnSecurityDescriptorTrigger(p_Information);
          goto LABEL_14;
        case 0x128084u:
          goto LABEL_27;
        default:
          goto LABEL_68;
      }
    }
    else
    {
      switch ( LowPart )
      {
        case 0x12806Cu:
          v17 = 0LL;
          LayerStatistics = WfpNrptTriggerDecodeHelper((__int64)MasterIrp, Options, (__int64)&v17);
          if ( LayerStatistics < 0 )
          {
            goto LABEL_15;
          }
          inited = WfpVpnInitNrptTriggers((__int64)v17, p_Information, v16);
          break;
        case 0x128040u:
          goto LABEL_27;
        case 0x128058u:
          v17 = 0LL;
          LayerStatistics = WfpSetVpnTriggerSidsDecodeHelper((__int64)MasterIrp, Options, (__int64)&v17);
          if ( LayerStatistics < 0 )
          {
            goto LABEL_15;
          }
          inited = WfpSetVpnTriggerSids(*v17, *((_QWORD *)v17 + 1), p_Information);
          break;
        case 0x12805Cu:
          Statistics = WfpRemoveVpnAppSidTriggers(p_Information);
          goto LABEL_14;
        case 0x128060u:
          v17 = 0LL;
          LayerStatistics = WfpSetVpnTriggerFilePathsDecodeHelper((__int64)MasterIrp, Options, (__int64)&v17);
          if ( LayerStatistics < 0 )
          {
            goto LABEL_15;
          }
          inited = WfpSetVpnTriggerFilePaths(*v17, *((_QWORD *)v17 + 1), p_Information);
          break;
        case 0x128064u:
          Statistics = WfpRemoveVpnFilePathTriggers(p_Information);
          goto LABEL_14;
        case 0x128068u:
          v17 = 0LL;
          LayerStatistics = WfpSetDisconnectDecodeHelper((__int64)MasterIrp, Options, (__int64)&v17);
          if ( LayerStatistics < 0 )
          {
            goto LABEL_15;
          }
          inited = WfpVpnSetStateDisconnected(p_Information, *v17);
          break;
        default:
          goto LABEL_68;
      }
    }
    LayerStatistics = inited;
    WfpDecodedBufferFreeHelper((__int64)v17);
  }
LABEL_15:
  a2->IoStatus.Status = LayerStatistics;
  if ( LayerStatistics < 0 )
  {
    *p_Information = 0LL;
  }
  IofCompleteRequest(a2, 0);
  return (unsigned int)LayerStatistics;
}
