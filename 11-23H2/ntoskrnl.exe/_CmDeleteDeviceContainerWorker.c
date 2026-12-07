/*
 * XREFs of _CmDeleteDeviceContainerWorker
 * Callers:
 *     _CmDeleteDeviceContainer
 * Callees:
 *     _CmDeleteDeviceContainerRegKey
 *     _CmGetDeviceContainerMappedPropertyKeys
 *     _CmRaiseDeleteEvent
 *     _CmSetDeviceContainerMappedProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall CmDeleteDeviceContainerWorker(__int64 a1, const WCHAR *a2, __int16 a3)
{
  int v3; // edi
  int *v6; // r14
  int v7; // ebx
  int v8; // eax
  __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // r9
  PVOID Pool2; // rbx
  unsigned int v14; // ebp
  int DeviceContainerMappedPropertyKeys; // eax
  __int64 v16; // rdx
  __int64 v17; // r8
  unsigned __int64 v18; // r14
  unsigned int v19; // r14d
  __int64 v20; // rbp
  int v21; // eax
  unsigned int v23; // [rsp+80h] [rbp+18h] BYREF

  v3 = 0;
  if ( a3 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v23 = 336;
    v6 = (int *)&v23;
    v7 = 0;
    while ( 1 )
    {
      v8 = CmDeleteDeviceContainerRegKey(a1, a2, *v6);
      if ( v8 )
      {
        if ( v8 != -1073741772 && v8 != -1073741811 && v8 != -1073741637 )
        {
          break;
        }
      }
      ++v7;
      ++v6;
      if ( v7 )
      {
        goto LABEL_11;
      }
    }
    v3 = v8;
    if ( v8 < 0 )
    {
      return (unsigned int)v3;
    }
LABEL_11:
    Pool2 = 0LL;
    v14 = 0;
    v23 = 0;
    while ( 1 )
    {
      DeviceContainerMappedPropertyKeys = CmGetDeviceContainerMappedPropertyKeys(
                                            v10,
                                            v9,
                                            v11,
                                            v12,
                                            (__int64)Pool2,
                                            v14,
                                            &v23);
      if ( DeviceContainerMappedPropertyKeys != -1073741789 )
      {
        break;
      }
      v14 = v23;
      v18 = 20LL * v23;
      if ( v18 > 0xFFFFFFFF )
      {
        DeviceContainerMappedPropertyKeys = -1073741811;
        goto LABEL_21;
      }
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v18, 'RPNP');
      if ( !Pool2 )
      {
        DeviceContainerMappedPropertyKeys = -1073741801;
LABEL_21:
        v3 = DeviceContainerMappedPropertyKeys;
        goto LABEL_36;
      }
    }
    if ( DeviceContainerMappedPropertyKeys && DeviceContainerMappedPropertyKeys != -1073741275 )
    {
      goto LABEL_21;
    }
    v19 = v23;
    v20 = 0LL;
    if ( v23 )
    {
      while ( 1 )
      {
        v21 = CmSetDeviceContainerMappedProperty(5 * v20, v16, v17, 0LL, (__int64)Pool2 + 20 * v20);
        if ( v21 )
        {
          if ( v21 != -1073741275 && v21 != -1073741790 && v21 != -1073741802 && v21 != -1073741637 )
          {
            break;
          }
        }
        v20 = (unsigned int)(v20 + 1);
        if ( (unsigned int)v20 >= v19 )
        {
          goto LABEL_31;
        }
      }
      v3 = v21;
    }
LABEL_31:
    if ( v3 >= 0 )
    {
      DeviceContainerMappedPropertyKeys = CmDeleteDeviceContainerRegKey(a1, a2, 80);
      if ( DeviceContainerMappedPropertyKeys
        && DeviceContainerMappedPropertyKeys != -1073741772
        && DeviceContainerMappedPropertyKeys != -1073741811 )
      {
        goto LABEL_21;
      }
      CmRaiseDeleteEvent(a1, (__int64)a2, 5u);
    }
LABEL_36:
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
  }
  return (unsigned int)v3;
}
