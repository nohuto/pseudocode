/*
 * XREFs of PipProcessDevNodeTree
 * Callers:
 *     PipProcessDevNodeTree
 *     PiProcessReenumeration
 *     PiProcessResourceRequirementsChanged
 *     PiProcessStartSystemDevices
 *     PiRestartDevice
 *     PnpDeviceActionWorker
 *     PnpProcessRebalance
 * Callees:
 *     IopAllocateUnicodeString
 *     McTemplateK0z_EtwWriteTransfer
 *     ObfDereferenceObject
 *     PiCollapseEnumRequests
 *     PipCallDriverAddDevice
 *     PipEnumerateCompleted
 *     PipEnumerateDevice
 *     PipProcessDevNodeTree
 *     PipProcessRestartPhase1
 *     PipProcessRestartPhase2
 *     PipProcessStartPhase1
 *     PipProcessStartPhase2
 *     PipProcessStartPhase3
 *     PiProcessNewDeviceNodeAsync
 *     PipSetDevNodeProblem
 *     PnpCheckForActiveDependencies
 *     PnpDeviceCompletionProcessCompletedRequests
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     PnpProcessAssignResources
 *     PnpSynchronizeDeviceEventQueue
 *     PoFxActivateDevice
 *     PoFxIdleDevice
 *     PoFxPrepareDevice
 *     PpDevNodeLockTree
 *     PpDevNodeUnlockTree
 *     RtlCopyUnicodeString
 *     RtlFreeUnicodeString
 */

__int64 __fastcall PipProcessDevNodeTree(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char a5,
        unsigned __int8 a6,
        char a7)
{
  char v7; // r15
  int v8; // edi
  int v9; // r12d
  int v10; // r13d
  char *v11; // rsi
  char v12; // dl
  unsigned __int8 v13; // r14
  __int64 v14; // rcx
  char v15; // r12
  ULONG_PTR v16; // rbx
  int v17; // edi
  int v18; // eax
  __int64 v19; // rdx
  int v20; // eax
  int v21; // edx
  int v22; // edi
  ULONG_PTR v23; // rax
  PVOID *v24; // rax
  int restarted; // eax
  int v27; // edx
  int started; // eax
  bool v29; // al
  int UnicodeString; // ebx
  _QWORD *v31; // rbx
  int v32; // eax
  __int64 v33; // rax
  char v34[4]; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v35; // [rsp+44h] [rbp-34h]
  unsigned int v36; // [rsp+48h] [rbp-30h]
  PVOID *v37; // [rsp+50h] [rbp-28h]
  UNICODE_STRING DestinationString; // [rsp+58h] [rbp-20h] BYREF
  char v39; // [rsp+C0h] [rbp+48h] BYREF
  char v40; // [rsp+C8h] [rbp+50h]
  __int64 v41; // [rsp+D0h] [rbp+58h]
  int v42; // [rsp+D8h] [rbp+60h]

  v42 = a4;
  v41 = a3;
  v7 = a7;
  v39 = 0;
  v8 = a4;
  v37 = (PVOID *)a1;
  v9 = a3;
  v10 = a2;
  v11 = (char *)a1;
  DestinationString = 0LL;
  if ( a2 )
  {
    if ( a4 != 1 && !*(_BYTE *)(a2 + 28) && !a7 )
    {
      v29 = PiCollapseEnumRequests(a2);
      a1 = (__int64)IopRootDeviceNode;
      if ( v29 )
      {
        v11 = (char *)IopRootDeviceNode;
      }
    }
  }
  LOBYTE(a1) = 0;
  v12 = 1;
  v36 = 0;
  v35 = a1;
  v13 = 0;
  v40 = 0;
  a7 = 1;
LABEL_4:
  if ( !v7 )
  {
    if ( (byte_140C0E20B & 8) != 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        a1,
        (const EVENT_DESCRIPTOR *)KMPnPEvt_AssignResources_Start,
        a3,
        *((const wchar_t **)v11 + 6));
    }
    v34[0] = 0;
    v40 = PnpProcessAssignResources((__int64)v11, a5, v34);
    if ( (byte_140C0E20B & 8) != 0 )
    {
      McTemplateK0z_EtwWriteTransfer(
        v14,
        (const EVENT_DESCRIPTOR *)KMPnPEvt_AssignResources_Stop,
        a3,
        *((const wchar_t **)v11 + 6));
    }
    if ( v34[0] )
    {
      v32 = PipProcessDevNodeTree((_DWORD)IopRootDeviceNode, v10, v9, v8, 0, 0, 1);
      LODWORD(a1) = (unsigned __int8)v35;
      if ( v32 == -1073741106 )
      {
        LODWORD(a1) = 1;
      }
      v35 = a1;
    }
    else
    {
      LOBYTE(a1) = v35;
    }
    v12 = a7;
  }
  v15 = 0;
  v34[0] = 1;
  v16 = (ULONG_PTR)v11;
  while ( 1 )
  {
    v17 = 1;
    if ( (_BYTE)a1 )
    {
      break;
    }
    if ( v12 )
    {
      v18 = *(_DWORD *)(v16 + 704);
      if ( (v18 & 0x10000) != 0 )
      {
        *(_DWORD *)(v16 + 704) = v18 & 0xFFFEFFFF;
      }
    }
    if ( (unsigned int)(*(_DWORD *)(v16 + 300) - 769) > 1
      && (*(_DWORD *)(v16 + 396) & 0x6000) == 0
      && PnpCheckForActiveDependencies(v16, 2u) )
    {
      PipSetDevNodeProblem(v16, 51, 0);
    }
    v19 = *(unsigned int *)(v16 + 396);
    if ( (v19 & 0x6000) != 0 )
    {
      goto LABEL_44;
    }
    switch ( *(_DWORD *)(v16 + 300) )
    {
      case 0x301:
        if ( v42 == 3 && (v19 & 0x2000000) != 0 || v7 )
        {
          goto LABEL_40;
        }
        if ( PnpCheckForActiveDependencies(v16, 1u) )
        {
          PipSetDevNodeProblem(v16, 51, 0);
          goto LABEL_40;
        }
        v20 = PiProcessNewDeviceNodeAsync(v16, a6);
        v21 = v20;
        if ( v20 == 259 )
        {
          goto LABEL_84;
        }
LABEL_32:
        if ( v20 >= 0 )
        {
          goto LABEL_33;
        }
        goto LABEL_39;
      case 0x304:
        if ( v7 || (*(_DWORD *)(v16 + 704) & 0x10000) != 0 )
        {
          goto LABEL_40;
        }
        v21 = PipCallDriverAddDevice(v16, v41);
        if ( v21 >= 0 )
        {
          PoFxPrepareDevice(v16, 0);
          v17 = 0;
          v40 = 1;
          goto LABEL_40;
        }
        if ( *(_DWORD *)(v16 + 300) == 772 )
        {
          *(_DWORD *)(v16 + 704) |= 0x10000u;
        }
        goto LABEL_39;
      case 0x306:
        if ( v7 )
        {
          goto LABEL_40;
        }
        PoFxActivateDevice(*(_QWORD *)(v16 + 32));
        v27 = a6;
        *(_DWORD *)(v16 + 704) |= 0x200u;
        started = PipProcessStartPhase1(v16, v27, v13);
        break;
      case 0x308:
        restarted = PipProcessStartPhase2(v16, v19, a3);
LABEL_87:
        if ( restarted >= 0 )
        {
LABEL_33:
          v17 = 0;
LABEL_40:
          v39 = 0;
          v21 = PnpDeviceCompletionProcessCompletedRequests(0, 0, &v39);
          if ( v21 != -1073741106 )
          {
            if ( v39 )
            {
              goto LABEL_44;
            }
            if ( !v15 )
            {
              goto LABEL_44;
            }
            v15 = 0;
            v21 = PnpDeviceCompletionProcessCompletedRequests(0, 1, &v39);
            v13 &= -(v39 != 0);
            if ( v21 != -1073741106 )
            {
              goto LABEL_44;
            }
          }
          goto LABEL_100;
        }
        v21 = -1073741106;
        goto LABEL_39;
      case 0x309:
        if ( (int)v19 < 0 )
        {
          v17 = 1;
          goto LABEL_40;
        }
        restarted = PipProcessStartPhase3(v16, v42 != 1, a3);
        goto LABEL_87;
      case 0x30A:
        if ( v42 == 1 && (char *)v16 != v11 )
        {
          goto LABEL_40;
        }
        v17 = 2;
        if ( v7 || (v19 & 8) == 0 )
        {
          goto LABEL_40;
        }
        v20 = PipEnumerateDevice(v16, a6, v13);
        v21 = v20;
        if ( v20 == 259 )
        {
          v13 = 1;
          v17 = 1;
          goto LABEL_40;
        }
        goto LABEL_32;
      case 0x30C:
        started = PipProcessRestartPhase1(v16, a6, v13);
        break;
      case 0x30D:
        restarted = PipProcessRestartPhase2(v16, v19, a3);
        goto LABEL_87;
      case 0x30F:
        if ( (*(_DWORD *)(v16 + 704) & 0x200) != 0 )
        {
          PoFxIdleDevice(*(_QWORD *)(v16 + 32));
          *(_DWORD *)(v16 + 704) &= ~0x200u;
        }
        v21 = PipEnumerateCompleted((_QWORD *)v16);
        v17 = 2;
        goto LABEL_39;
      default:
        goto LABEL_40;
    }
    v21 = started;
    if ( started == 259 )
    {
LABEL_84:
      v13 = 1;
      goto LABEL_40;
    }
    v17 = 0;
LABEL_39:
    if ( v21 != -1073741106 )
    {
      goto LABEL_40;
    }
LABEL_100:
    if ( !v7 )
    {
      break;
    }
    v36 = v21;
LABEL_44:
    if ( !v13 || !v17 || PnpAsyncOptions < 0 )
    {
      v22 = v17 - 1;
      if ( v22 )
      {
        if ( v22 == 1 )
        {
          v23 = *(_QWORD *)(v16 + 8);
          if ( !v23 )
          {
            goto LABEL_46;
          }
LABEL_48:
          v16 = v23;
        }
        goto LABEL_49;
      }
    }
    while ( 1 )
    {
LABEL_46:
      if ( (char *)v16 == v11 )
      {
        if ( (PnpAsyncOptions & 4) != 0 && (*(_DWORD *)(v16 + 396) & 0x6000) != 0 )
        {
          if ( v13 )
          {
            PnpDeviceCompletionProcessCompletedRequests(1, 1, &v39);
            v13 = 0;
          }
LABEL_76:
          v34[0] = 0;
        }
        else if ( !v13 )
        {
          goto LABEL_76;
        }
        v12 = 0;
        v15 = 1;
        a7 = 0;
        goto LABEL_50;
      }
      v23 = *(_QWORD *)v16;
      if ( *(_QWORD *)v16 )
      {
        goto LABEL_48;
      }
      if ( v13 && PnpAsyncOptions > 0 )
      {
        break;
      }
      if ( *(_QWORD *)(v16 + 16) )
      {
        v16 = *(_QWORD *)(v16 + 16);
      }
    }
    v33 = *(_QWORD *)(v16 + 16);
    if ( v33 )
    {
      v16 = *(_QWORD *)(v33 + 8);
    }
    v15 = 1;
LABEL_49:
    v12 = a7;
LABEL_50:
    v24 = v37;
LABEL_51:
    a1 = v35;
    if ( !v34[0] )
    {
      v8 = v42;
      v9 = v41;
      if ( !v40 )
      {
        if ( !v7 )
        {
          ObfDereferenceObject(v24[4]);
        }
        return v36;
      }
      goto LABEL_4;
    }
  }
  LOBYTE(v35) = 0;
  PnpDeviceCompletionProcessCompletedRequests(1, 1, &v39);
  v13 = 0;
  PipProcessDevNodeTree((_DWORD)IopRootDeviceNode, v10, v41, v42, a5, a6, 1);
  UnicodeString = IopAllocateUnicodeString((__int64)&DestinationString, *((_WORD *)v11 + 20));
  if ( UnicodeString < 0 )
  {
    ObfDereferenceObject(v37[4]);
    return (unsigned int)UnicodeString;
  }
  else
  {
    RtlCopyUnicodeString(&DestinationString, (PCUNICODE_STRING)(v11 + 40));
    ObfDereferenceObject(v37[4]);
    PpDevNodeUnlockTree(1);
    PnpSynchronizeDeviceEventQueue();
    PpDevNodeLockTree(1);
    v31 = PnpDeviceObjectFromDeviceInstanceWithTag((__int64)&DestinationString, 0x746C6644u);
    RtlFreeUnicodeString(&DestinationString);
    if ( v31 )
    {
      v12 = a7;
      v11 = *(char **)(v31[39] + 40LL);
      v24 = (PVOID *)v11;
      v16 = (ULONG_PTR)v11;
      v37 = (PVOID *)v11;
      goto LABEL_51;
    }
    return 3221225473LL;
  }
}
