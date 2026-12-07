/*
 * XREFs of PipCallDriverAddDevice
 * Callers:
 *     PipProcessDevNodeTree
 *     PiProcessAddBootDevices
 * Callees:
 *     __security_check_cookie
 *     _CmGetDeviceRegProp
 *     _CmOpenDeviceRegKey
 *     _CmOpenInstallerClassRegKey
 *     _CmSetDeviceRegProp
 *     _guard_dispatch_icall
 *     _PnpGetObjectProperty
 *     _PnpRaiseNtPlugPlayDevicePropertyChangeEvent
 *     _PnpSetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     Feature_VHDAutoAttachOnBoot__private_IsEnabledDeviceUsage
 *     IoGetAttachedDeviceReferenceWithTag
 *     IopBootLog
 *     IopInsertLegacyBusDeviceNode
 *     IopQueryLegacyBusInformation
 *     IopSafebootDriverLoad
 *     IovUtilMarkStack
 *     memset
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     PiDmaGuardProcessPreAddDevice
 *     PipChangeDeviceObjectFromRegistryProperties
 *     PipClearDevNodeProblem
 *     PipDmgEnforceEnumerationPolicy
 *     PiProcessDriversLoadedOnSecureDevice
 *     PipSetDevNodeFlags
 *     PipSetDevNodeProblem
 *     PipSetDevNodeState
 *     PnpCallAddDevice
 *     PnpCallDriverQueryServiceHelper
 *     PnpGetStableSystemBootTime
 *     PnpRequestDeviceRemoval
 *     PnpUnloadAttachedDriver
 *     RtlInitUnicodeString
 *     RtlInitUnicodeStringEx
 *     ZwClose
 *     ZwUpdateWnfStateData
 */

__int64 __fastcall PipCallDriverAddDevice(ULONG_PTR BugCheckParameter2, __int64 a2)
{
  char v4; // r15
  char v5; // r13
  __int64 v6; // rax
  void *v7; // r12
  int v8; // ebx
  const wchar_t *v9; // rdx
  unsigned int v10; // r8d
  int v11; // r9d
  int v12; // eax
  __int64 v13; // rax
  __int64 v14; // rdx
  int ObjectProperty; // ebx
  const wchar_t *v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  PVOID Pool2; // rbx
  int DeviceRegProp; // eax
  __int64 **v21; // r14
  __int64 *v22; // rdi
  PVOID *v23; // rsi
  bool v24; // zf
  const wchar_t *v25; // rdx
  int v26; // eax
  int v27; // eax
  const wchar_t *v28; // rdx
  const WCHAR *v29; // rdx
  int v30; // eax
  const _WNF_STATE_NAME *v31; // rbx
  int v32; // esi
  int v33; // eax
  int v34; // eax
  int v35; // eax
  int v36; // eax
  __int64 v37; // r14
  unsigned __int8 i; // bl
  __int64 *v39; // r15
  __int64 *j; // rsi
  int v41; // eax
  const wchar_t *v42; // rdx
  const WCHAR *v43; // rdx
  BOOL v44; // r9d
  int v45; // r11d
  int v46; // eax
  __int64 v47; // rdx
  unsigned int *v48; // rbx
  unsigned int *v49; // rsi
  __int64 v50; // rcx
  SIZE_T NumberOfBytes; // [rsp+60h] [rbp-A0h] BYREF
  char v53[4]; // [rsp+68h] [rbp-98h] BYREF
  int v54; // [rsp+6Ch] [rbp-94h] BYREF
  int v55; // [rsp+70h] [rbp-90h] BYREF
  HANDLE Handle; // [rsp+78h] [rbp-88h] BYREF
  __int64 v57; // [rsp+80h] [rbp-80h] BYREF
  PVOID P; // [rsp+88h] [rbp-78h] BYREF
  _WORD v59[2]; // [rsp+90h] [rbp-70h] BYREF
  int v60; // [rsp+94h] [rbp-6Ch] BYREF
  HANDLE v61; // [rsp+98h] [rbp-68h] BYREF
  LOGICAL v62; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD *AttachedDeviceReferenceWithTag; // [rsp+A8h] [rbp-58h] BYREF
  PVOID Object; // [rsp+B0h] [rbp-50h]
  UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD *v66; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v67; // [rsp+D0h] [rbp-30h]
  __int64 *v68[8]; // [rsp+E0h] [rbp-20h] BYREF
  ACL SourceString[10]; // [rsp+120h] [rbp+20h] BYREF

  v53[0] = 0;
  v61 = 0LL;
  v54 = 0;
  LODWORD(v57) = 0;
  v4 = 0;
  Handle = 0LL;
  v5 = 0;
  v59[0] = 0;
  v66 = 0LL;
  NumberOfBytes = 0LL;
  v55 = 0;
  v62 = 0;
  memset(v68, 0, sizeof(v68));
  v6 = 6LL;
  v7 = 0LL;
  v67 = 6LL;
  DestinationString = 0LL;
  AttachedDeviceReferenceWithTag = 0LL;
  v60 = 0;
  *(_WORD *)&SourceString[0].AclRevision = 0;
  P = 0LL;
  Object = 0LL;
  if ( !*(_BYTE *)(BugCheckParameter2 + 688) || *(_BYTE *)(a2 + 4) )
  {
    v9 = *(const wchar_t **)(BugCheckParameter2 + 48);
    *(_BYTE *)(BugCheckParameter2 + 688) = 0;
    v8 = CmOpenDeviceRegKey(*(__int64 *)&PiPnpRtlCtx, v9, 16, 0, 131097, 0, (__int64)&Handle, 0LL);
    if ( v8 < 0 )
    {
      goto LABEL_44;
    }
    if ( (*(_DWORD *)(*(_QWORD *)(BugCheckParameter2 + 32) + 48LL) & 0x2000000) != 0
      && ((int)PnpGetObjectProperty(
                 *(__int64 *)&PiPnpRtlCtx,
                 *(_QWORD *)(BugCheckParameter2 + 48),
                 1LL,
                 (__int64)Handle,
                 0LL,
                 (__int64)&DEVPKEY_Device_DebuggerSafe,
                 &v60,
                 &v57,
                 4,
                 (ULONG *)&NumberOfBytes + 1,
                 0) < 0
       || v60 != 7
       || HIDWORD(NumberOfBytes) != 4
       || !(_DWORD)v57) )
    {
      v10 = 53;
LABEL_11:
      v11 = 0;
      goto LABEL_12;
    }
    if ( *(_DWORD *)(BugCheckParameter2 + 660) == -1 )
    {
      if ( PnpQueryProximityNode
        && (int)PnpGetObjectProperty(
                  *(__int64 *)&PiPnpRtlCtx,
                  *(_QWORD *)(BugCheckParameter2 + 48),
                  1LL,
                  (__int64)Handle,
                  0LL,
                  (__int64)&DEVPKEY_Device_Numa_Proximity_Domain,
                  &v60,
                  &v57,
                  4,
                  (ULONG *)&NumberOfBytes + 1,
                  0) >= 0
        && (unsigned int)v57 <= 0xFF
        && (int)((__int64 (__fastcall *)(_QWORD, _WORD *))PnpQueryProximityNode)((unsigned int)v57, v59) >= 0 )
      {
        *(_DWORD *)(BugCheckParameter2 + 660) = v59[0];
      }
      v12 = *(_DWORD *)(BugCheckParameter2 + 660);
      if ( v12 == -1 )
      {
        v13 = *(_QWORD *)(BugCheckParameter2 + 16);
        if ( !v13 )
        {
          *(_DWORD *)(BugCheckParameter2 + 660) = -2;
          goto LABEL_24;
        }
        v12 = *(_DWORD *)(v13 + 660);
        *(_DWORD *)(BugCheckParameter2 + 660) = v12;
      }
      if ( v12 != -2 )
      {
        v14 = *(_QWORD *)(BugCheckParameter2 + 48);
        LODWORD(v57) = v12;
        PnpSetObjectProperty(
          *(__int64 *)&PiPnpRtlCtx,
          v14,
          1u,
          (__int64)Handle,
          0LL,
          (__int64)&DEVPKEY_Device_Numa_Node,
          7,
          (__int64)&v57,
          4u,
          0);
      }
    }
LABEL_24:
    ObjectProperty = PnpGetObjectProperty(
                       *(__int64 *)&PiPnpRtlCtx,
                       *(_QWORD *)(BugCheckParameter2 + 48),
                       1LL,
                       (__int64)Handle,
                       0LL,
                       (__int64)DEVPKEY_Device_PreventDriverLoad,
                       &v60,
                       (__int64 *)&v66,
                       8,
                       (ULONG *)&NumberOfBytes + 1,
                       0);
    if ( ((int)(ObjectProperty + 0x80000000) < 0 || ObjectProperty == -1073741789)
      && (int)PnpGetStableSystemBootTime(&AttachedDeviceReferenceWithTag) >= 0 )
    {
      if ( ObjectProperty != -1073741789
        && v60 == 16
        && HIDWORD(NumberOfBytes) == 8
        && !PnpBootMode
        && AttachedDeviceReferenceWithTag == v66 )
      {
        goto LABEL_43;
      }
      PnpSetObjectProperty(
        *(__int64 *)&PiPnpRtlCtx,
        *(_QWORD *)(BugCheckParameter2 + 48),
        1u,
        (__int64)Handle,
        0LL,
        (__int64)DEVPKEY_Device_PreventDriverLoad,
        0,
        0LL,
        0,
        0);
    }
    v16 = *(const wchar_t **)(BugCheckParameter2 + 48);
    LODWORD(NumberOfBytes) = 78;
    if ( (int)CmGetDeviceRegProp(*(size_t *)&PiPnpRtlCtx, v16, Handle, 9, &v55, SourceString, &NumberOfBytes, 0) >= 0
      && v55 == 1
      && (_DWORD)NumberOfBytes )
    {
      RtlInitUnicodeStringEx(&DestinationString, (PCWSTR)SourceString);
      if ( InitSafeBootMode )
      {
        if ( !IopSafebootDriverLoad(&DestinationString, v53) )
        {
          LODWORD(NumberOfBytes) = 256;
          Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x100uLL, 'nepP');
          if ( Pool2 )
          {
            DeviceRegProp = CmGetDeviceRegProp(
                              *(size_t *)&PiPnpRtlCtx,
                              *(const wchar_t **)(BugCheckParameter2 + 48),
                              Handle,
                              1,
                              &v55,
                              Pool2,
                              &NumberOfBytes,
                              0);
            if ( DeviceRegProp == -1073741789 )
            {
              ExFreePoolWithTag(Pool2, 0);
              Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'nepP');
            }
            else if ( DeviceRegProp >= 0 )
            {
              DestinationString = 0LL;
              RtlInitUnicodeString(&DestinationString, (PCWSTR)Pool2);
              IopBootLog(&DestinationString, 0);
              goto LABEL_42;
            }
          }
          IopBootLog(&DestinationString, 0);
          if ( !Pool2 )
          {
LABEL_43:
            v8 = -1073741823;
            goto LABEL_44;
          }
LABEL_42:
          ExFreePoolWithTag(Pool2, 0);
          goto LABEL_43;
        }
        v4 = v53[0];
      }
      CmOpenInstallerClassRegKey(
        *(__int64 *)&PiPnpRtlCtx,
        (const WCHAR *)SourceString,
        v17,
        v18,
        131097,
        0,
        (__int64)&v61,
        0LL);
    }
    v25 = *(const wchar_t **)(BugCheckParameter2 + 48);
    LODWORD(NumberOfBytes) = 4;
    if ( (int)CmGetDeviceRegProp(*(size_t *)&PiPnpRtlCtx, v25, Handle, 11, &v55, &v54, &NumberOfBytes, 0) < 0
      || v55 != 4
      || (_DWORD)NumberOfBytes != 4 )
    {
      v54 = 0;
    }
    v68[1] = (__int64 *)a2;
    v8 = 0;
    v68[0] = (__int64 *)BugCheckParameter2;
    LODWORD(NumberOfBytes) = 512;
    P = ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, 'nepP');
    if ( !P )
    {
      v8 = -1073741670;
      goto LABEL_105;
    }
    if ( (v54 & 0x80000) != 0 )
    {
      if ( v61 )
      {
        v26 = PnpCallDriverQueryServiceHelper(
                &P,
                (ULONG *)&NumberOfBytes,
                0,
                (__int64)DEVPKEY_DeviceClass_ConfigFilters,
                (const wchar_t *)SourceString,
                v61,
                1,
                0,
                v4,
                (__int64 *)v68);
        v8 = v26;
        if ( v26 != -1073741772 && v26 != -1073741275 && v26 < 0 )
        {
          goto LABEL_105;
        }
        while ( 1 )
        {
          v27 = PnpGetObjectProperty(
                  *(__int64 *)&PiPnpRtlCtx,
                  (__int64)SourceString,
                  2LL,
                  (__int64)v61,
                  0LL,
                  (__int64)&DEVPKEY_DeviceClass_ConfigNotifyWnfTriggers,
                  (int *)&v62,
                  (__int64 *)P,
                  NumberOfBytes,
                  (ULONG *)&NumberOfBytes + 1,
                  0);
          if ( v27 != -1073741789 )
          {
            break;
          }
          if ( HIDWORD(NumberOfBytes) <= (unsigned int)NumberOfBytes )
          {
            v8 = -1073741823;
            goto LABEL_105;
          }
          ExFreePoolWithTag(P, 0);
          LODWORD(NumberOfBytes) = HIDWORD(NumberOfBytes);
          P = ExAllocatePool2(POOL_FLAG_PAGED, HIDWORD(NumberOfBytes), 'nepP');
          if ( !P )
          {
            v8 = -1073741670;
            goto LABEL_73;
          }
        }
        v8 = v27;
        if ( v27 >= 0 )
        {
          if ( v62 == 4099 && (NumberOfBytes & 0x700000000LL) == 0 && HIDWORD(NumberOfBytes) )
          {
            v31 = (const _WNF_STATE_NAME *)P;
            v32 = HIDWORD(NumberOfBytes) >> 3;
            do
            {
              ZwUpdateWnfStateData(v31++, 0LL, 0, 0LL, 0LL, 0, 0);
              --v32;
            }
            while ( v32 );
            v10 = 56;
            goto LABEL_11;
          }
        }
        else
        {
          if ( v27 == -1073741772 || v27 == -1073741275 )
          {
            v8 = 0;
          }
LABEL_73:
          if ( v8 < 0 )
          {
            goto LABEL_105;
          }
        }
      }
      if ( !v68[2] )
      {
        v28 = *(const wchar_t **)(BugCheckParameter2 + 48);
        HIDWORD(NumberOfBytes) = 4;
        if ( (int)CmGetDeviceRegProp(
                    *(size_t *)&PiPnpRtlCtx,
                    v28,
                    Handle,
                    11,
                    &v55,
                    &v54,
                    (char *)&NumberOfBytes + 4,
                    0) >= 0
          && v55 == 4
          && HIDWORD(NumberOfBytes) == 4
          && (v54 & 0x80000) != 0 )
        {
          v29 = *(const WCHAR **)(BugCheckParameter2 + 48);
          v54 &= ~0x80000u;
          CmSetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, v29, Handle, 0xBu, 4u, &v54, 4u, 0);
        }
      }
    }
    if ( (*(_DWORD *)(BugCheckParameter2 + 396) & 0x4000000) == 0
      && ((v30 = PnpCallDriverQueryServiceHelper(
                   &P,
                   (ULONG *)&NumberOfBytes,
                   19,
                   (__int64)&DEVPKEY_Device_CompoundLowerFilters,
                   *(const wchar_t **)(BugCheckParameter2 + 48),
                   Handle,
                   0,
                   1,
                   v4,
                   (__int64 *)v68),
           v8 = v30,
           v30 == -1073741772)
       || v30 == -1073741275) )
    {
      PipSetDevNodeFlags(BugCheckParameter2, 0x4000000);
    }
    else if ( v8 < 0 )
    {
LABEL_105:
      if ( (*(_DWORD *)(BugCheckParameter2 + 396) & 0x1000) != 0 )
      {
LABEL_106:
        v8 = 0;
        goto LABEL_44;
      }
      if ( v8 < 0 )
      {
        if ( v8 != -1073741772 )
        {
          goto LABEL_44;
        }
        if ( (*(_DWORD *)(BugCheckParameter2 + 560) & 0x100) == 0 )
        {
          goto LABEL_43;
        }
        PipClearDevNodeProblem(BugCheckParameter2);
        v5 = 1;
      }
      else if ( v68[5][1] )
      {
        PipSetDevNodeProblem(BugCheckParameter2, 19, -1073741438);
        goto LABEL_43;
      }
      if ( (*(_DWORD *)(BugCheckParameter2 + 396) & 0x20000000) == 0 )
      {
        v35 = PnpCallDriverQueryServiceHelper(
                &P,
                (ULONG *)&NumberOfBytes,
                18,
                (__int64)&DEVPKEY_Device_CompoundUpperFilters,
                *(const wchar_t **)(BugCheckParameter2 + 48),
                Handle,
                0,
                4,
                v4,
                (__int64 *)v68);
        v8 = v35;
        if ( v35 == -1073741772 || v35 == -1073741275 )
        {
          PipSetDevNodeFlags(BugCheckParameter2, 0x20000000);
        }
        else if ( v35 < 0 )
        {
          goto LABEL_44;
        }
      }
      if ( v61 && (*(_DWORD *)(BugCheckParameter2 + 396) & 0x40000000) == 0 )
      {
        v36 = PnpCallDriverQueryServiceHelper(
                &P,
                (ULONG *)&NumberOfBytes,
                18,
                (__int64)&DEVPKEY_DeviceClass_CompoundUpperFilters,
                (const wchar_t *)SourceString,
                v61,
                1,
                5,
                v4,
                (__int64 *)v68);
        v8 = v36;
        if ( v36 == -1073741772 || v36 == -1073741275 )
        {
          PipSetDevNodeFlags(BugCheckParameter2, 0x40000000);
        }
        else if ( v36 < 0 )
        {
          goto LABEL_44;
        }
      }
      v8 = PiDmaGuardProcessPreAddDevice(v68, (__int64)Handle);
      if ( v8 >= 0 )
      {
        v37 = 0LL;
        AttachedDeviceReferenceWithTag = IoGetAttachedDeviceReferenceWithTag(
                                           *(_QWORD **)(BugCheckParameter2 + 32),
                                           'epnP');
        for ( i = 0; i < 6u; ++i )
        {
          while ( 1 )
          {
            if ( i == 3 )
            {
              Object = IoGetAttachedDeviceReferenceWithTag(*(_QWORD **)(BugCheckParameter2 + 32), 'epnP');
              if ( v5 )
              {
                if ( !v68[5] )
                {
                  PipSetDevNodeState(BugCheckParameter2, 773);
                }
              }
            }
            v39 = v68[i + 2];
            for ( j = v39; j; j = (__int64 *)j[1] )
            {
              v41 = PnpCallAddDevice(
                      BugCheckParameter2,
                      *j,
                      *(__int64 (__fastcall **)(struct _DRIVER_OBJECT *, struct _DEVICE_OBJECT *))(*(_QWORD *)(*j + 48)
                                                                                                 + 8LL),
                      i);
              *(_DWORD *)(*j + 16) |= 0x400u;
              if ( v41 < 0 )
              {
                if ( i == 3 )
                {
                  v7 = AttachedDeviceReferenceWithTag;
                  IovUtilMarkStack(*(_QWORD *)(BugCheckParameter2 + 32), AttachedDeviceReferenceWithTag[3], v37, 0);
                  v11 = v45;
                  *(_DWORD *)(BugCheckParameter2 + 392) = v45;
                  v10 = 31;
                  goto LABEL_12;
                }
              }
              else
              {
                if ( i == 3 )
                {
                  v37 = *((_QWORD *)Object + 3);
                }
                PipSetDevNodeState(BugCheckParameter2, 773);
              }
            }
            if ( i )
            {
              break;
            }
            if ( !v39 )
            {
              break;
            }
            v42 = *(const wchar_t **)(BugCheckParameter2 + 48);
            HIDWORD(NumberOfBytes) = 4;
            if ( (int)CmGetDeviceRegProp(
                        *(size_t *)&PiPnpRtlCtx,
                        v42,
                        Handle,
                        11,
                        &v55,
                        &v54,
                        (char *)&NumberOfBytes + 4,
                        0) < 0
              || v55 != 4
              || HIDWORD(NumberOfBytes) != 4
              || (v54 & 0x80000) == 0 )
            {
              break;
            }
            v43 = *(const WCHAR **)(BugCheckParameter2 + 48);
            v54 &= ~0x80000u;
            CmSetDeviceRegProp(*(__int64 *)&PiPnpRtlCtx, v43, Handle, 0xBu, 4u, &v54, 4u, 0);
            i = 1;
          }
        }
        v44 = !v37 || v5;
        v7 = AttachedDeviceReferenceWithTag;
        IovUtilMarkStack(*(_QWORD *)(BugCheckParameter2 + 32), AttachedDeviceReferenceWithTag[3], v37, v44);
        v46 = PipChangeDeviceObjectFromRegistryProperties(
                *(_QWORD *)(BugCheckParameter2 + 32),
                Handle,
                SourceString,
                v61,
                v5);
        if ( v46 < 0 )
        {
          v11 = v46;
          v10 = 50;
LABEL_12:
          PnpRequestDeviceRemoval(BugCheckParameter2, 0, v10, v11);
          v8 = -1073741106;
          goto LABEL_44;
        }
        v48 = (unsigned int *)(BugCheckParameter2 + 452);
        v49 = (unsigned int *)(BugCheckParameter2 + 448);
        if ( (int)IopQueryLegacyBusInformation(
                    *(_QWORD **)(BugCheckParameter2 + 32),
                    v47,
                    (_DWORD *)(BugCheckParameter2 + 448),
                    (_DWORD *)(BugCheckParameter2 + 452)) < 0 )
        {
          *v49 = -1;
          *v48 = -16;
        }
        else
        {
          IopInsertLegacyBusDeviceNode(BugCheckParameter2, *v49, *v48);
        }
        PnpRaiseNtPlugPlayDevicePropertyChangeEvent(v50, *(_QWORD *)(BugCheckParameter2 + 48), 23);
        if ( (*(_DWORD *)(BugCheckParameter2 + 560) & 0x100000) == 0
          || (v8 = PiProcessDriversLoadedOnSecureDevice(BugCheckParameter2), v8 >= 0) )
        {
          if ( PipDmaGuardPolicy && *(_QWORD *)(BugCheckParameter2 + 720) )
          {
            v8 = PipDmgEnforceEnumerationPolicy(BugCheckParameter2);
            goto LABEL_44;
          }
          goto LABEL_106;
        }
      }
LABEL_44:
      v6 = 6LL;
      goto LABEL_45;
    }
    if ( v61 && (*(_DWORD *)(BugCheckParameter2 + 396) & 0x8000000) == 0 )
    {
      v33 = PnpCallDriverQueryServiceHelper(
              &P,
              (ULONG *)&NumberOfBytes,
              19,
              (__int64)&DEVPKEY_DeviceClass_CompoundLowerFilters,
              (const wchar_t *)SourceString,
              v61,
              1,
              2,
              v4,
              (__int64 *)v68);
      v8 = v33;
      if ( v33 == -1073741772 || v33 == -1073741275 )
      {
        PipSetDevNodeFlags(BugCheckParameter2, 0x8000000);
      }
      else if ( v33 < 0 )
      {
        goto LABEL_105;
      }
    }
    if ( (*(_DWORD *)(BugCheckParameter2 + 396) & 0x10000000) != 0 )
    {
      v8 = -1073741772;
    }
    else
    {
      v34 = PnpCallDriverQueryServiceHelper(
              &P,
              (ULONG *)&NumberOfBytes,
              5,
              0LL,
              *(const wchar_t **)(BugCheckParameter2 + 48),
              Handle,
              0,
              3,
              v4,
              (__int64 *)v68);
      v8 = v34;
      if ( v34 == -1073741772 || v34 == -1073741275 )
      {
        v8 = -1073741772;
        PipSetDevNodeFlags(BugCheckParameter2, 0x10000000);
      }
    }
    goto LABEL_105;
  }
  v8 = -1073741823;
LABEL_45:
  v21 = &v68[2];
  do
  {
    v22 = *v21;
    if ( *v21 )
    {
      do
      {
        v23 = (PVOID *)v22;
        v22 = (__int64 *)v22[1];
        if ( (unsigned int)Feature_VHDAutoAttachOnBoot__private_IsEnabledDeviceUsage() )
        {
          v24 = PnpUnusedBootDriversCleanedUp == 0;
        }
        else
        {
          v24 = PnPBootDriversInitialized == 0;
        }
        if ( !v24 )
        {
          PnpUnloadAttachedDriver(*v23);
        }
        ObfDereferenceObject(*v23);
        ExFreePoolWithTag(v23, 0);
      }
      while ( v22 );
      v6 = v67;
    }
    ++v21;
    v67 = --v6;
  }
  while ( v6 );
  if ( Handle )
  {
    ZwClose(Handle);
  }
  if ( v61 )
  {
    ZwClose(v61);
  }
  if ( v7 )
  {
    ObfDereferenceObjectWithTag(v7, 'epnP');
  }
  if ( Object )
  {
    ObfDereferenceObjectWithTag(Object, 'epnP');
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  return (unsigned int)v8;
}
