/*
 * XREFs of KfdDispatchDevCtl @ 0x1C00AED50
 * Callers:
 *     <none>
 * Callees:
 *     WfpRemoveVpnAppSidTriggers @ 0x1C015EDD4 (WfpRemoveVpnAppSidTriggers.c)
 *     WfpRemoveVpnFilePathTriggers @ 0x1C015EE6C (WfpRemoveVpnFilePathTriggers.c)
 *     WfpRemoveVpnSecurityDescriptorTrigger @ 0x1C015EF04 (WfpRemoveVpnSecurityDescriptorTrigger.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C015F100 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C015F458 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpSetVpnTriggerSids @ 0x1C015F88C (WfpSetVpnTriggerSids.c)
 *     WfpVpnConfigureParameters @ 0x1C016028C (WfpVpnConfigureParameters.c)
 *     WfpVpnInitNrptTriggers @ 0x1C01606D8 (WfpVpnInitNrptTriggers.c)
 *     WfpVpnResetNrptTrigger @ 0x1C0160F5C (WfpVpnResetNrptTrigger.c)
 *     WfpVpnSetStateDisconnected @ 0x1C0161004 (WfpVpnSetStateDisconnected.c)
 *     WfpVpnUninitNrptTriggers @ 0x1C0161328 (WfpVpnUninitNrptTriggers.c)
 *     WfpAleQueryStatistics @ 0x1C0164520 (WfpAleQueryStatistics.c)
 */

__int64 __fastcall KfdDispatchDevCtl(__int64 a1, __int64 a2)
{
  unsigned int *v2; // rax
  _QWORD *v3; // rdi
  __int64 v4; // rsi
  int LayerStatistics; // ebx
  __int64 v7; // r12
  unsigned int v8; // r15d
  unsigned int v9; // r14d
  __int64 v10; // rcx
  int Statistics; // eax
  _DWORD *v13; // rax
  int inited; // eax
  STRSAFE_LPCWSTR *v15; // [rsp+68h] [rbp+38h] BYREF

  v2 = *(unsigned int **)(a2 + 184);
  v3 = (_QWORD *)(a2 + 56);
  v4 = *(_QWORD *)(a2 + 24);
  LayerStatistics = 0;
  v7 = v2[2];
  v8 = v2[4];
  *(_QWORD *)(a2 + 56) = v7;
  v9 = v2[6];
  if ( (unsigned int)NdisGetThreadObjectCompartmentId(KeGetCurrentThread()) != 1 )
  {
    v10 = 0LL;
    v13 = &gFwppContainerAllowedIoctls;
    while ( *v13 != v9 )
    {
      v10 = (unsigned int)(v10 + 1);
      ++v13;
      if ( (unsigned int)v10 >= 0xC )
        goto LABEL_16;
    }
  }
  if ( v9 > 0x12803C )
  {
    if ( v9 > 0x12806C )
    {
      switch ( v9 )
      {
        case 0x128070u:
          Statistics = WfpVpnUninitNrptTriggers(v3, 0LL, 0LL);
          goto LABEL_15;
        case 0x128074u:
          Statistics = WfpVpnResetNrptTrigger(v3, 4LL, 0LL);
          goto LABEL_15;
        case 0x128078u:
          v15 = 0LL;
          LayerStatistics = WfpSetConfigureParametersDecodeHelper(v4, v8, &v15);
          if ( LayerStatistics < 0 )
            goto LABEL_16;
          inited = WfpVpnConfigureParameters(v3, *(unsigned int *)v15);
          break;
        case 0x12807Cu:
          v15 = 0LL;
          LayerStatistics = WfpSetVpnTriggerSecurityDescriptorDecodeHelper(v4, v8, &v15);
          if ( LayerStatistics < 0 )
            goto LABEL_16;
          inited = WfpSetVpnTriggerSecurityDescriptor(*((void **)*v15 + 1), v15[1]);
          break;
        case 0x128080u:
          Statistics = WfpRemoveVpnSecurityDescriptorTrigger(v3, 4LL, 0LL);
          goto LABEL_15;
        case 0x128084u:
          goto LABEL_27;
        default:
          goto LABEL_65;
      }
    }
    else
    {
      switch ( v9 )
      {
        case 0x12806Cu:
          v15 = 0LL;
          LayerStatistics = WfpNrptTriggerDecodeHelper(v4, v8, &v15);
          if ( LayerStatistics < 0 )
            goto LABEL_16;
          inited = WfpVpnInitNrptTriggers(v15, v3);
          break;
        case 0x128040u:
          goto LABEL_27;
        case 0x128058u:
          v15 = 0LL;
          LayerStatistics = WfpSetVpnTriggerSidsDecodeHelper(v4, v8, &v15);
          if ( LayerStatistics < 0 )
            goto LABEL_16;
          inited = WfpSetVpnTriggerSids(*(unsigned int *)v15, v15[1], v3);
          break;
        case 0x12805Cu:
          Statistics = WfpRemoveVpnAppSidTriggers(v3, 4LL, 0LL);
          goto LABEL_15;
        case 0x128060u:
          v15 = 0LL;
          LayerStatistics = WfpSetVpnTriggerFilePathsDecodeHelper(v4, v8, &v15);
          if ( LayerStatistics < 0 )
            goto LABEL_16;
          inited = WfpSetVpnTriggerFilePaths(*(unsigned int *)v15, v15[1], v3);
          break;
        case 0x128064u:
          Statistics = WfpRemoveVpnFilePathTriggers(v3, 4LL, 0LL);
          goto LABEL_15;
        case 0x128068u:
          v15 = 0LL;
          LayerStatistics = WfpSetDisconnectDecodeHelper(v4, v8, &v15);
          if ( LayerStatistics < 0 )
            goto LABEL_16;
          inited = WfpVpnSetStateDisconnected(v3, *(unsigned int *)v15);
          break;
        default:
          goto LABEL_65;
      }
    }
    LayerStatistics = inited;
    WfpDecodedBufferFreeHelper(v15);
    goto LABEL_16;
  }
  if ( v9 != 1212476 )
  {
    if ( v9 <= 0x12801C )
    {
      if ( v9 != 1212444 && v9 != 1196100 )
      {
        switch ( v9 )
        {
          case 0x124048u:
          case 0x12404Cu:
          case 0x124050u:
            Statistics = IoctlKfdSetBfeEngineSd(v9, v4, v8);
            goto LABEL_15;
          case 0x128004u:
            Statistics = IoctlKfdAddIndex(v4, v8, v3, a2);
            goto LABEL_15;
          case 0x128008u:
            Statistics = IoctlKfdDeleteIndex(v4, v8, v3, a2);
            goto LABEL_15;
          case 0x128018u:
            Statistics = IoctlKfdBatchUpdate(v4, v8, v3, a2);
LABEL_15:
            LayerStatistics = Statistics;
            goto LABEL_16;
        }
        goto LABEL_65;
      }
LABEL_27:
      Statistics = FwppDispatchDevCtl0(v9, v4, v8, v3, a2);
      goto LABEL_15;
    }
    switch ( v9 )
    {
      case 0x128020u:
        goto LABEL_27;
      case 0x128028u:
        Statistics = IoctlKfdAddCache(v4, v8, v3, a2);
        goto LABEL_15;
      case 0x12802Cu:
        Statistics = IoctlKfdDeleteCache(v4, v8, v3, a2);
        goto LABEL_15;
      case 0x128030u:
        Statistics = IoctlKfdCommitTransaction(v4, (unsigned int)v7, v3, a2);
        goto LABEL_15;
      case 0x128034u:
        Statistics = IoctlKfdAbortTransaction(v4, v8, v3, a2);
        goto LABEL_15;
      case 0x128038u:
        LayerStatistics = IoctlKfdQueryLayerStatistics(v4, (unsigned int)v7, v3, a2);
        if ( LayerStatistics >= 0 )
        {
          Statistics = WfpAleQueryStatistics(v4);
          goto LABEL_15;
        }
        goto LABEL_16;
    }
LABEL_65:
    LayerStatistics = -1073741811;
    goto LABEL_16;
  }
  if ( (unsigned int)FwppBfeStateGetResetCount0(v10, 4LL, 0LL) != 1 )
  {
    Statistics = IoctlKfdResetState(v4, (unsigned int)v7, v3, a2);
    goto LABEL_15;
  }
LABEL_16:
  *(_DWORD *)(a2 + 48) = LayerStatistics;
  if ( LayerStatistics < 0 )
    *v3 = 0LL;
  IofCompleteRequest((PIRP)a2, 0);
  return (unsigned int)LayerStatistics;
}
