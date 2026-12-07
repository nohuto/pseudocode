/*
 * XREFs of _CmDeleteDeviceInterfaceWorker
 * Callers:
 *     _CmDeleteDeviceInterface
 * Callees:
 *     __security_check_cookie
 *     _CmDeleteDeviceInterfaceRegKey
 *     _CmGetDeviceInterfaceMappedPropertyKeys
 *     _CmRaiseDeleteEvent
 *     _CmSetDeviceInterfaceMappedProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 */

__int64 __fastcall CmDeleteDeviceInterfaceWorker(__int64 a1, const wchar_t *a2, __int16 a3, __int64 a4)
{
  int v4; // ebx
  int *v7; // r14
  unsigned int v8; // edi
  int v9; // ebp
  int v10; // eax
  __int64 v11; // r9
  PVOID Pool2; // rdi
  unsigned int v13; // r14d
  int DeviceInterfaceMappedPropertyKeys; // eax
  __int64 v15; // r9
  unsigned __int64 v16; // rbp
  unsigned int v17; // r14d
  __int64 v18; // rbp
  int v19; // eax
  __int64 v20; // r9
  unsigned int v22; // [rsp+40h] [rbp-48h] BYREF
  _DWORD v23[4]; // [rsp+48h] [rbp-40h] BYREF

  v4 = 0;
  if ( a3 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    v23[0] = 768;
    v7 = v23;
    v23[1] = 512;
    v8 = 0;
    v23[2] = 256;
    while ( 1 )
    {
      v9 = *v7;
      v10 = CmDeleteDeviceInterfaceRegKey(a1, a2, *v7 | 0x30u, a4, 1);
      if ( v10 )
      {
        if ( v10 != -1073741772 && v10 != -1073741811 && v10 != -1073741637 )
        {
          break;
        }
      }
      v10 = CmDeleteDeviceInterfaceRegKey(a1, a2, v9 | 0x31u, v11, 0);
      if ( v10 )
      {
        if ( v10 != -1073741772 && v10 != -1073741811 && v10 != -1073741637 && v10 != -1073741535 )
        {
          break;
        }
      }
      ++v8;
      ++v7;
      if ( v8 >= 3 )
      {
        goto LABEL_16;
      }
    }
    v4 = v10;
    if ( v10 < 0 )
    {
      return (unsigned int)v4;
    }
LABEL_16:
    Pool2 = 0LL;
    v13 = 0;
    v22 = 0;
    while ( 1 )
    {
      DeviceInterfaceMappedPropertyKeys = CmGetDeviceInterfaceMappedPropertyKeys(
                                            a1,
                                            a2,
                                            0LL,
                                            1,
                                            (__int64)Pool2,
                                            v13,
                                            &v22);
      if ( DeviceInterfaceMappedPropertyKeys != -1073741789 )
      {
        break;
      }
      v13 = v22;
      v16 = 20LL * v22;
      if ( v16 > 0xFFFFFFFF )
      {
        DeviceInterfaceMappedPropertyKeys = -1073741811;
        goto LABEL_26;
      }
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 0);
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v16, 'RPNP');
      if ( !Pool2 )
      {
        DeviceInterfaceMappedPropertyKeys = -1073741801;
LABEL_26:
        v4 = DeviceInterfaceMappedPropertyKeys;
        goto LABEL_45;
      }
    }
    if ( DeviceInterfaceMappedPropertyKeys && DeviceInterfaceMappedPropertyKeys != -1073741275 )
    {
      goto LABEL_26;
    }
    v17 = v22;
    v18 = 0LL;
    if ( v22 )
    {
      while ( 1 )
      {
        v19 = CmSetDeviceInterfaceMappedProperty(a1, a2, 0LL, 0LL, (__int64)Pool2 + 20 * v18, 0, 0LL, 0);
        if ( v19 )
        {
          if ( v19 != -1073741275 && v19 != -1073741790 && v19 != -1073741802 && v19 != -1073741637 )
          {
            break;
          }
        }
        v18 = (unsigned int)(v18 + 1);
        if ( (unsigned int)v18 >= v17 )
        {
          goto LABEL_36;
        }
      }
      v4 = v19;
    }
LABEL_36:
    if ( v4 >= 0 )
    {
      DeviceInterfaceMappedPropertyKeys = CmDeleteDeviceInterfaceRegKey(a1, a2, 48, v15, 1);
      if ( DeviceInterfaceMappedPropertyKeys
        && DeviceInterfaceMappedPropertyKeys != -1073741772
        && DeviceInterfaceMappedPropertyKeys != -1073741811 )
      {
        goto LABEL_26;
      }
      DeviceInterfaceMappedPropertyKeys = CmDeleteDeviceInterfaceRegKey(a1, a2, 49, v20, 0);
      if ( DeviceInterfaceMappedPropertyKeys )
      {
        if ( DeviceInterfaceMappedPropertyKeys != -1073741772
          && DeviceInterfaceMappedPropertyKeys != -1073741811
          && DeviceInterfaceMappedPropertyKeys != -1073741535 )
        {
          goto LABEL_26;
        }
      }
      CmRaiseDeleteEvent(a1, (__int64)a2, 3u);
    }
LABEL_45:
    if ( Pool2 )
    {
      ExFreePoolWithTag(Pool2, 0);
    }
  }
  return (unsigned int)v4;
}
