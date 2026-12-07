/*
 * XREFs of PiControlGetPropertyData
 * Callers:
 *     <none>
 * Callees:
 *     _CmGetDeviceRegProp
 *     IoGetDeviceProperty
 *     ObfDereferenceObjectWithTag
 *     PiControlAllocateBufferForUserModeCaller
 *     PiControlFreeUserModeCallersBuffer
 *     PiControlGetDevicePowerData
 *     PiControlGetDeviceStack
 *     PiControlMakeUserModeCallersCopy
 *     PnpDeviceObjectFromDeviceInstanceWithTag
 *     PnpGetDeviceDependencyList
 *     PpDevNodeLockTree
 *     PpDevNodeUnlockTree
 *     PpHotSwapGetDevnodeRemovalPolicy
 */

__int64 __fastcall PiControlGetPropertyData(__int64 a1, unsigned __int16 *a2, __int64 a3, char a4)
{
  unsigned int v4; // ecx
  __int64 result; // rax
  struct _DEVICE_OBJECT *v8; // r13
  __int64 DeviceNode; // r14
  unsigned int *v10; // rsi
  unsigned int v11; // r12d
  __int64 v12; // rdx
  int DevicePowerData; // ebx
  unsigned int v14; // eax
  unsigned int v15; // eax
  unsigned int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned int v20; // eax
  DEVICE_REGISTRY_PROPERTY v21; // edx
  int DeviceProperty; // eax
  char v23; // si
  int UserModeCallersCopy; // eax
  unsigned int v25; // eax
  unsigned int v26; // eax
  unsigned int v27; // eax
  unsigned int v28; // eax
  int v29; // eax
  bool v30; // zf
  unsigned int v31; // eax
  int v32; // edx
  unsigned int v33; // edx
  PVOID PropertyBuffer; // [rsp+40h] [rbp-20h] BYREF
  __int128 v35; // [rsp+48h] [rbp-18h] BYREF
  int v36; // [rsp+A8h] [rbp+48h] BYREF
  char v37; // [rsp+B8h] [rbp+58h]

  v37 = a4;
  v4 = *a2;
  v36 = 0;
  PropertyBuffer = 0LL;
  v35 = 0LL;
  WORD1(v35) = v4;
  LOWORD(v35) = v4;
  if ( (unsigned __int16)(v4 - 1) > 0x18Fu || (v4 & 1) != 0 )
  {
    return 3221225485LL;
  }
  result = PiControlMakeUserModeCallersCopy((void **)&v35 + 1, *((char **)a2 + 1), v4, 2u, a4, 1);
  if ( (int)result >= 0 )
  {
    PpDevNodeLockTree(0);
    v8 = (struct _DEVICE_OBJECT *)PnpDeviceObjectFromDeviceInstanceWithTag((__int64)&v35, 0x43706E50u);
    PiControlFreeUserModeCallersBuffer(a4, *((void **)&v35 + 1));
    if ( !v8 || (DeviceNode = (__int64)v8->DeviceObjectExtension->DeviceNode) == 0 )
    {
      DevicePowerData = -1073741810;
      goto LABEL_32;
    }
    if ( (unsigned int)(*(_DWORD *)(DeviceNode + 300) - 789) <= 1 )
    {
      DevicePowerData = -1073741738;
      goto LABEL_32;
    }
    v10 = (unsigned int *)(a2 + 16);
    v11 = *((_DWORD *)a2 + 8);
    DevicePowerData = PiControlAllocateBufferForUserModeCaller(&PropertyBuffer, v11, a4, *((_QWORD *)a2 + 3));
    if ( DevicePowerData >= 0 )
    {
      v14 = *((_DWORD *)a2 + 4);
      if ( v14 <= 8 )
      {
        if ( v14 == 8 )
        {
          v21 = DevicePropertyAddress;
          goto LABEL_17;
        }
        v15 = v14 - 1;
        if ( !v15 )
        {
          v21 = DevicePropertyPhysicalDeviceObjectName;
          goto LABEL_17;
        }
        v16 = v15 - 1;
        if ( !v16 )
        {
          v21 = DevicePropertyBusTypeGuid;
          goto LABEL_17;
        }
        v17 = v16 - 1;
        if ( !v17 )
        {
          v21 = DevicePropertyLegacyBusType;
          goto LABEL_17;
        }
        v18 = v17 - 1;
        if ( !v18 )
        {
          v21 = DevicePropertyBusNumber;
          goto LABEL_17;
        }
        v19 = v18 - 1;
        if ( !v19 )
        {
          DevicePowerData = PiControlGetDevicePowerData(DeviceNode, v12, v11, PropertyBuffer, (_DWORD *)a2 + 8);
          v29 = -1073741789;
          v30 = DevicePowerData == -2147483643;
LABEL_45:
          if ( v30 )
          {
            DevicePowerData = v29;
          }
          goto LABEL_19;
        }
        v20 = v19 - 1;
        if ( !v20 )
        {
          v21 = DevicePropertyRemovalPolicy;
LABEL_17:
          DeviceProperty = IoGetDeviceProperty(v8, v21, v11, PropertyBuffer, (PULONG)a2 + 8);
LABEL_18:
          DevicePowerData = DeviceProperty;
          goto LABEL_19;
        }
        if ( v20 == 1 )
        {
          DevicePowerData = CmGetDeviceRegProp(
                              *(size_t *)&PiPnpRtlCtx,
                              *(const wchar_t **)(DeviceNode + 48),
                              0LL,
                              34,
                              &v36,
                              PropertyBuffer,
                              a2 + 16,
                              0);
          if ( DevicePowerData >= 0 )
          {
            if ( v36 != 4 )
            {
              DevicePowerData = -1073741584;
              goto LABEL_32;
            }
            goto LABEL_19;
          }
          v29 = -1073741772;
          v30 = DevicePowerData == -1073741275;
          goto LABEL_45;
        }
LABEL_54:
        DevicePowerData = -1073741811;
        goto LABEL_32;
      }
      v25 = v14 - 10;
      if ( !v25 )
      {
        if ( v11 < 4 )
        {
          DevicePowerData = -1073741789;
        }
        else
        {
          PpHotSwapGetDevnodeRemovalPolicy(DeviceNode, 0, (unsigned int *)PropertyBuffer);
          DevicePowerData = 0;
        }
        *v10 = 4;
        goto LABEL_19;
      }
      v26 = v25 - 1;
      if ( !v26 )
      {
        v21 = DevicePropertyInstallState;
        goto LABEL_17;
      }
      v27 = v26 - 2;
      if ( v27 )
      {
        v28 = v27 - 1;
        if ( !v28 )
        {
          DeviceProperty = PiControlGetDeviceStack(DeviceNode, v11, PropertyBuffer, (unsigned int *)a2 + 8);
          goto LABEL_18;
        }
        v31 = v28 - 1;
        if ( v31 )
        {
          if ( v31 != 1 )
          {
            goto LABEL_54;
          }
          v32 = 1;
        }
        else
        {
          v32 = 0;
        }
        DevicePowerData = PnpGetDeviceDependencyList(
                            DeviceNode,
                            v32,
                            (wchar_t *)PropertyBuffer,
                            v11 >> 1,
                            (unsigned int *)a2 + 8);
        v33 = 2 * *v10;
        *v10 = v33;
        if ( ((int)(DevicePowerData + 0x80000000) < 0 || DevicePowerData == -1073741789) && v33 <= 2 )
        {
          *v10 = 0;
          DevicePowerData = -1073741772;
        }
LABEL_19:
        if ( DevicePowerData >= 0 )
        {
          goto LABEL_20;
        }
        goto LABEL_32;
      }
      *v10 = 4;
      if ( v11 >= 4 )
      {
        DevicePowerData = 0;
        *(_DWORD *)PropertyBuffer = *(_DWORD *)(DeviceNode + 684);
LABEL_20:
        v23 = v37;
        UserModeCallersCopy = PiControlMakeUserModeCallersCopy((void **)a2 + 3, (char *)PropertyBuffer, v11, 1u, v37, 0);
        if ( UserModeCallersCopy < 0 )
        {
          DevicePowerData = UserModeCallersCopy;
        }
        goto LABEL_22;
      }
      DevicePowerData = -1073741789;
    }
LABEL_32:
    v23 = v37;
LABEL_22:
    PpDevNodeUnlockTree(0);
    if ( v8 )
    {
      ObfDereferenceObjectWithTag(v8, 'CpnP');
    }
    PiControlFreeUserModeCallersBuffer(v23, PropertyBuffer);
    return (unsigned int)DevicePowerData;
  }
  return result;
}
