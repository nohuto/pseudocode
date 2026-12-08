/*
 * XREFs of IopInitializeDeviceInstanceKey
 * Callers:
 *     IopGetRootDevices
 * Callees:
 *     _CmGetDeviceRegProp
 *     _guard_dispatch_icall
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoDeleteDevice
 *     IopCreateRootEnumeratedDeviceObject
 *     IopGetRegistryValue
 *     IopIsRootEnumeratedDeviceObjectActive
 *     memmove
 *     ObfDereferenceObject
 *     ObfReferenceObject
 *     PiDevCfgGetFailedInstallProblemStatus
 *     PiDevCfgProcessDevice
 *     PipAllocateDeviceNode
 *     PipClearDevNodeProblem
 *     PipSetDevNodeFlags
 *     PipSetDevNodeProblem
 *     PipSetDevNodeState
 *     PnpAllocateDeviceInstancePath
 *     PnpClearDeviceTemporaryProperties
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     PnpGetDeviceResourcesFromRegistry
 *     PnpIsDeviceInstanceEnabled
 *     PnpMapDeviceObjectToDeviceInstance
 *     PnpQueryAndSaveDeviceNodeCapabilities
 *     PpDevCfgProcessDeviceOperations
 *     PpDeviceRegistration
 *     PpDevNodeInsertIntoTree
 *     RtlCopyUnicodeString
 */

__int64 __fastcall IopInitializeDeviceInstanceKey(HANDLE KeyHandle, PCUNICODE_STRING SourceString, __int64 a3)
{
  int v6; // edi
  _QWORD *v7; // rax
  void *v8; // rdx
  __int64 result; // rax
  int DeviceInstancePath; // r14d
  struct _DEVICE_OBJECT *v11; // r15
  struct _DEVICE_OBJECT *v12; // rcx
  char *v13; // rdi
  int DeviceRegProp; // eax
  __int16 v15; // ax
  int v16; // r12d
  unsigned __int16 *v17; // r12
  PVOID v18; // r12
  int v19; // edi
  unsigned int v20; // edi
  PVOID Pool2; // rax
  PVOID v22; // r14
  int FailedInstallProblemStatus; // r8d
  int v24; // edx
  int v25; // eax
  PVOID v26; // r12
  int v27; // [rsp+40h] [rbp-20h] BYREF
  int v28; // [rsp+44h] [rbp-1Ch] BYREF
  PVOID P; // [rsp+48h] [rbp-18h] BYREF
  PVOID Object; // [rsp+50h] [rbp-10h] BYREF
  PVOID v31; // [rsp+58h] [rbp-8h] BYREF
  int v32; // [rsp+B0h] [rbp+50h] BYREF
  int v33; // [rsp+B8h] [rbp+58h] BYREF

  P = 0LL;
  v33 = 0;
  v28 = 0;
  v31 = 0LL;
  if ( IopGetRegistryValue(KeyHandle, L"Phantom", 0, &P) >= 0 )
  {
    v19 = *((_DWORD *)P + 1) == 4 && *((_DWORD *)P + 3) >= 4u ? *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) : 0;
    ExFreePoolWithTag(P, 0);
    if ( v19 )
    {
      return 1LL;
    }
  }
  v6 = *(_DWORD *)(a3 + 4);
  if ( *(_DWORD *)(a3 + 8) == v6 )
  {
    v20 = 8 * v6 + 1024;
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v20, 'ddpP');
    v22 = Pool2;
    if ( !Pool2 )
    {
LABEL_66:
      DeviceInstancePath = -1073741670;
      goto LABEL_67;
    }
    memmove(Pool2, *(const void **)(a3 + 16), 8LL * *(unsigned int *)(a3 + 8));
    ExFreePoolWithTag(*(PVOID *)(a3 + 16), 0);
    *(_DWORD *)(a3 + 4) = v20 >> 3;
    *(_QWORD *)(a3 + 16) = v22;
  }
  v7 = PnpDeviceObjectFromDeviceInstanceWithTag((__int64)SourceString, 0x746C6644u);
  Object = v7;
  if ( v7 )
  {
    if ( !IopIsRootEnumeratedDeviceObjectActive((__int64)v7) )
    {
      ObfDereferenceObject(v8);
      return 1LL;
    }
    *(_QWORD *)(*(_QWORD *)(a3 + 16) + 8LL * *(unsigned int *)(a3 + 8)) = v8;
LABEL_6:
    ++*(_DWORD *)(a3 + 8);
    return 1LL;
  }
  DeviceInstancePath = IopCreateRootEnumeratedDeviceObject(&Object);
  if ( DeviceInstancePath < 0 )
  {
    goto LABEL_67;
  }
  v11 = (struct _DEVICE_OBJECT *)Object;
  v12 = (struct _DEVICE_OBJECT *)Object;
  *((_DWORD *)Object + 12) |= 0x1000u;
  v12->DeviceObjectExtension->ExtensionFlags |= 0x10u;
  if ( (unsigned int)PipAllocateDeviceNode(v12, (__int64)&v31) == -1073740946 || (v13 = (char *)v31) == 0LL )
  {
    IoDeleteDevice(v11);
    goto LABEL_66;
  }
  DeviceInstancePath = PnpAllocateDeviceInstancePath((__int64)v31, (unsigned int)SourceString->Length + 2);
  if ( DeviceInstancePath >= 0 )
  {
    RtlCopyUnicodeString((PUNICODE_STRING)(v13 + 40), SourceString);
    PipSetDevNodeFlags((__int64)v13, 17);
    PipSetDevNodeState((__int64)v13, 772);
    PpDevNodeInsertIntoTree((__int64)IopRootDeviceNode, (__int64)v13);
    ObfReferenceObject(v11);
    v32 = 0;
    v27 = 4;
    DeviceRegProp = CmGetDeviceRegProp(
                      *(size_t *)&PiPnpRtlCtx,
                      *((const wchar_t **)v13 + 6),
                      KeyHandle,
                      11,
                      &v33,
                      &v32,
                      &v27,
                      0);
    if ( DeviceRegProp < 0 )
    {
      FailedInstallProblemStatus = -1073741275;
      if ( DeviceRegProp != -1073741275 )
      {
        goto LABEL_18;
      }
      v24 = 1;
    }
    else
    {
      if ( v33 == 4 && v27 == 4 )
      {
        v15 = v32;
      }
      else
      {
        v15 = 0;
        v32 = 0;
      }
      if ( (v15 & 0x20) != 0 )
      {
        FailedInstallProblemStatus = 0;
        v24 = 18;
      }
      else if ( (v15 & 0x2000) != 0 )
      {
        FailedInstallProblemStatus = 0;
        v24 = 16;
      }
      else
      {
        if ( (v15 & 0x40) == 0 )
        {
LABEL_18:
          if ( IopGetRegistryValue(KeyHandle, L"NoResourceAtInitTime", 0, &P) >= 0 )
          {
            v18 = P;
            if ( *((_DWORD *)P + 1) == 4
              && *((_DWORD *)P + 3) >= 4u
              && *(_DWORD *)((char *)P + *((unsigned int *)P + 2)) )
            {
              PipSetDevNodeFlags((__int64)v13, 256);
            }
            ExFreePoolWithTag(v18, 0);
          }
          PnpQueryAndSaveDeviceNodeCapabilities((__int64)v13);
          if ( (*((_DWORD *)v13 + 140) & 0x4000) != 0
            && ((*((_DWORD *)v13 + 99) & 0x2000) == 0 || *((_DWORD *)v13 + 101) != 1) )
          {
            PipClearDevNodeProblem((__int64)v13);
            PipSetDevNodeProblem((__int64)v13, 29, 0);
          }
          v16 = *((_DWORD *)v13 + 99) & 0x6000;
          if ( PnpBootMode )
          {
            *((_DWORD *)v13 + 176) |= 0x1000u;
            v28 = 2;
          }
          PnpClearDeviceTemporaryProperties(*((_QWORD *)v13 + 6), (__int64)KeyHandle);
          if ( (v32 & 1) == 0 && (*((_DWORD *)v13 + 140) & 0x4000) == 0 )
          {
            if ( v16 )
            {
              if ( PiDevCfgMode )
              {
                PiDevCfgProcessDevice((__int64)v13, KeyHandle, v28);
              }
            }
            else
            {
              PpDevCfgProcessDeviceOperations((__int64)v13, KeyHandle);
            }
          }
          if ( (*((_DWORD *)v13 + 99) & 0x2000) != 0 && ((v25 = *((_DWORD *)v13 + 101), v25 == 22) || v25 == 29) )
          {
            v17 = (unsigned __int16 *)(v13 + 40);
          }
          else
          {
            v17 = (unsigned __int16 *)(v13 + 40);
            if ( !(unsigned int)PnpIsDeviceInstanceEnabled(KeyHandle, (unsigned __int16 *)v13 + 20, 1) )
            {
              PipClearDevNodeProblem((__int64)v13);
              PipSetDevNodeProblem((__int64)v13, 22, 0);
            }
          }
          PpDeviceRegistration(v17, 1, (UNICODE_STRING *)(v13 + 56), 0);
          PnpMapDeviceObjectToDeviceInstance(*((_QWORD *)v13 + 4), (__int64)v17);
          v31 = 0LL;
          if ( (int)PnpGetDeviceResourcesFromRegistry(v11, 0, 4, &v31, &v28) >= 0 )
          {
            v26 = v31;
            if ( v31 )
            {
              if ( (int)((__int64 (__fastcall *)(__int64, _QWORD, PVOID))IopAllocateBootResourcesRoutine)(
                          4LL,
                          *((_QWORD *)v13 + 4),
                          v31) >= 0 )
              {
                PipSetDevNodeFlags((__int64)v13, 64);
              }
              ExFreePoolWithTag(v26, 0);
            }
          }
          ObfReferenceObject(v11);
          *(_QWORD *)(*(_QWORD *)(a3 + 16) + 8LL * *(unsigned int *)(a3 + 8)) = v11;
          goto LABEL_6;
        }
        FailedInstallProblemStatus = PiDevCfgGetFailedInstallProblemStatus(*((_QWORD *)v13 + 6), (__int64)KeyHandle);
        v24 = 28;
      }
    }
    PipSetDevNodeProblem((__int64)v13, v24, FailedInstallProblemStatus);
    goto LABEL_18;
  }
  IoDeleteDevice(v11);
LABEL_67:
  result = 0LL;
  *(_DWORD *)a3 = DeviceInstancePath;
  return result;
}
