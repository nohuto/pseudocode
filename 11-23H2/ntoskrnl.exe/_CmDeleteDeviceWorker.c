/*
 * XREFs of _CmDeleteDeviceWorker
 * Callers:
 *     _CmDeleteDevice
 * Callees:
 *     __security_check_cookie
 *     _CmDeleteDeviceInterface
 *     _CmDeleteDeviceRegKey
 *     _CmGetDeviceContainerIdFromBase
 *     _CmGetDeviceMappedPropertyKeys
 *     _CmGetDeviceRegProp
 *     _CmGetMatchingDeviceList
 *     _CmGetMatchingFilteredDeviceInterfaceList
 *     _CmOpenDeviceRegKey
 *     _CmRaiseDeleteEvent
 *     _CmRemoveDeviceFromContainer
 *     _CmRemovePanelDevice
 *     _CmSetDeviceMappedProperty
 *     _PnpGetObjectProperty
 *     _PnpSetObjectProperty
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ZwClose
 */

__int64 __fastcall CmDeleteDeviceWorker(size_t a1, const wchar_t *a2, __int16 a3)
{
  WCHAR *v5; // r15
  _WORD *v6; // r12
  __int64 *Pool2; // rsi
  ULONG v8; // r14d
  int DeviceContainerIdFromBase; // ebx
  int DeviceRegProp; // eax
  const wchar_t *v11; // r14
  int ObjectProperty; // eax
  int i; // eax
  const wchar_t *v14; // rdi
  int MatchingFilteredDeviceInterfaceList; // eax
  unsigned __int64 v16; // rbx
  __int64 v17; // rax
  int j; // eax
  _WORD *v19; // rdi
  int MatchingDeviceList; // eax
  unsigned __int64 v21; // rbx
  __int64 v22; // rax
  int *v23; // r14
  unsigned int v24; // edi
  int v25; // eax
  PVOID v26; // r14
  int k; // eax
  unsigned int v28; // edi
  unsigned __int64 v29; // rbx
  unsigned int v30; // r14d
  unsigned int v31; // edi
  int v32; // eax
  const wchar_t *v33; // rdi
  int v35; // [rsp+40h] [rbp-C0h]
  ULONG NumberOfBytes; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int NumberOfBytes_4; // [rsp+64h] [rbp-9Ch] BYREF
  unsigned int v38; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v39; // [rsp+6Ch] [rbp-94h] BYREF
  HANDLE Handle; // [rsp+70h] [rbp-90h] BYREF
  const wchar_t *v41; // [rsp+78h] [rbp-88h]
  PVOID P; // [rsp+80h] [rbp-80h]
  int v43[4]; // [rsp+88h] [rbp-78h] BYREF
  int v44; // [rsp+98h] [rbp-68h] BYREF
  _OWORD v45[2]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR v46[40]; // [rsp+C0h] [rbp-40h] BYREF
  WCHAR v47[40]; // [rsp+110h] [rbp+10h] BYREF

  v41 = a2;
  Handle = 0LL;
  v5 = 0LL;
  v38 = 0;
  v6 = 0LL;
  v39 = 0;
  Pool2 = 0LL;
  v44 = 0;
  v8 = 0;
  NumberOfBytes = 0;
  v43[0] = 0;
  P = 0LL;
  if ( a3 )
  {
    return (unsigned int)-1073741811;
  }
  DeviceContainerIdFromBase = CmOpenDeviceRegKey(a1, a2, 16, 0, 33619970, 0, (__int64)&Handle, 0LL);
  if ( DeviceContainerIdFromBase >= 0 )
  {
    NumberOfBytes = 78;
    DeviceRegProp = CmGetDeviceRegProp(a1, a2, Handle, 37, &v44, v46, &NumberOfBytes, 0);
    DeviceContainerIdFromBase = DeviceRegProp;
    if ( DeviceRegProp < 0 )
    {
      if ( DeviceRegProp == -1073741275 )
      {
        goto LABEL_9;
      }
      goto LABEL_88;
    }
    DeviceContainerIdFromBase = CmGetDeviceContainerIdFromBase(a1, a2, v46, v47);
    if ( DeviceContainerIdFromBase >= 0 )
    {
      DeviceContainerIdFromBase = CmRemoveDeviceFromContainer(a1, v47, v46, a2);
      if ( DeviceContainerIdFromBase >= 0 )
      {
LABEL_9:
        while ( 1 )
        {
          v35 = v8;
          v11 = a2;
          ObjectProperty = PnpGetObjectProperty(
                             a1,
                             (__int64)a2,
                             1LL,
                             (__int64)Handle,
                             0LL,
                             (__int64)&DEVPKEY_Device_PanelId,
                             v43,
                             Pool2,
                             v35,
                             &NumberOfBytes,
                             0);
          DeviceContainerIdFromBase = ObjectProperty;
          if ( ObjectProperty != -1073741789 )
          {
            break;
          }
          if ( Pool2 )
          {
            ExFreePoolWithTag(Pool2, 0);
          }
          v8 = NumberOfBytes;
          Pool2 = (__int64 *)ExAllocatePool2(POOL_FLAG_PAGED, NumberOfBytes, 'RPNP');
          if ( !Pool2 )
          {
            DeviceContainerIdFromBase = -1073741801;
            goto LABEL_86;
          }
        }
        if ( ObjectProperty < 0 )
        {
          if ( ObjectProperty == -1073741275 )
          {
            goto LABEL_22;
          }
        }
        else if ( v43[0] != 18 || NumberOfBytes < 2 || *((_WORD *)Pool2 + ((unsigned __int64)NumberOfBytes >> 1) - 1) )
        {
          DeviceContainerIdFromBase = -1073741823;
        }
        else
        {
          DeviceContainerIdFromBase = CmRemovePanelDevice(a1, (const WCHAR *)Pool2, (__int64)a2);
          if ( DeviceContainerIdFromBase >= 0 )
          {
LABEL_22:
            for ( i = 0; ; i = v38 )
            {
              v14 = v5;
              MatchingFilteredDeviceInterfaceList = CmGetMatchingFilteredDeviceInterfaceList(
                                                      a1,
                                                      0LL,
                                                      v11,
                                                      0,
                                                      0LL,
                                                      0LL,
                                                      v5,
                                                      i,
                                                      (const WCHAR *)&v38,
                                                      0);
              DeviceContainerIdFromBase = MatchingFilteredDeviceInterfaceList;
              if ( MatchingFilteredDeviceInterfaceList != -1073741789 )
              {
                break;
              }
              v16 = 2LL * v38;
              if ( v16 > 0xFFFFFFFF )
              {
                DeviceContainerIdFromBase = -1073741811;
                goto LABEL_82;
              }
              if ( v5 )
              {
                ExFreePoolWithTag(v5, 0);
              }
              v5 = (WCHAR *)ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v16, 'RPNP');
              if ( !v5 )
              {
                DeviceContainerIdFromBase = -1073741801;
                goto LABEL_82;
              }
            }
            if ( !MatchingFilteredDeviceInterfaceList )
            {
              if ( v38 && *v5 )
              {
                do
                {
                  CmDeleteDeviceInterface(a1, v14, 0);
                  v17 = -1LL;
                  do
                  {
                    ++v17;
                  }
                  while ( v14[v17] );
                  v14 += v17 + 1;
                }
                while ( *v14 );
              }
              for ( j = 0; ; j = v39 )
              {
                v19 = v6;
                MatchingDeviceList = CmGetMatchingDeviceList(
                                       a1,
                                       (__int64)CmMatchLastKnownParentCallback,
                                       (__int64)v11,
                                       (__int64)v6,
                                       j,
                                       (__int64)&v39,
                                       0);
                DeviceContainerIdFromBase = MatchingDeviceList;
                if ( MatchingDeviceList != -1073741789 )
                {
                  break;
                }
                v21 = 2LL * v39;
                if ( v21 > 0xFFFFFFFF )
                {
LABEL_45:
                  DeviceContainerIdFromBase = -1073741811;
                  goto LABEL_80;
                }
                if ( v6 )
                {
                  ExFreePoolWithTag(v6, 0);
                }
                v6 = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v21, 'RPNP');
                if ( !v6 )
                {
LABEL_44:
                  DeviceContainerIdFromBase = -1073741801;
                  goto LABEL_80;
                }
              }
              if ( !MatchingDeviceList )
              {
                if ( v39 && *v6 )
                {
                  do
                  {
                    PnpSetObjectProperty(
                      a1,
                      (__int64)v19,
                      1u,
                      0LL,
                      0LL,
                      (__int64)DEVPKEY_Device_LastKnownParent,
                      0,
                      0LL,
                      0,
                      0);
                    v22 = -1LL;
                    do
                    {
                      ++v22;
                    }
                    while ( v19[v22] );
                    v19 += v22 + 1;
                  }
                  while ( *v19 );
                }
                v23 = (int *)v45;
                v24 = 0;
                v45[0] = _mm_load_si128((const __m128i *)&_xmm);
                v45[1] = _mm_load_si128((const __m128i *)&_xmm);
                while ( 1 )
                {
                  v25 = CmDeleteDeviceRegKey(a1, v41, *v23, 0);
                  DeviceContainerIdFromBase = v25;
                  if ( v25 )
                  {
                    if ( v25 != -1073741772 && v25 != -1073741811 && v25 != -1073741637 )
                    {
                      break;
                    }
                  }
                  ++v24;
                  ++v23;
                  if ( v24 >= 8 )
                  {
                    goto LABEL_60;
                  }
                }
                if ( v25 < 0 )
                {
                  goto LABEL_80;
                }
LABEL_60:
                P = 0LL;
                v26 = 0LL;
                NumberOfBytes_4 = 0;
                for ( k = CmGetDeviceMappedPropertyKeys(a1, v41, Handle, 1, 0LL, 0, &NumberOfBytes_4);
                      ;
                      k = CmGetDeviceMappedPropertyKeys(a1, v41, Handle, 1, (__int64)P, v28, &NumberOfBytes_4) )
                {
                  DeviceContainerIdFromBase = k;
                  if ( k != -1073741789 )
                  {
                    break;
                  }
                  v28 = NumberOfBytes_4;
                  v29 = 20LL * NumberOfBytes_4;
                  if ( v29 > 0xFFFFFFFF )
                  {
                    goto LABEL_45;
                  }
                  if ( v26 )
                  {
                    ExFreePoolWithTag(v26, 0);
                  }
                  P = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)v29, 'RPNP');
                  v26 = P;
                  if ( !P )
                  {
                    goto LABEL_44;
                  }
                }
                P = v26;
                if ( !k || (P = v26, k == -1073741275) )
                {
                  v30 = NumberOfBytes_4;
                  v31 = 0;
                  if ( !NumberOfBytes_4 )
                  {
                    goto LABEL_78;
                  }
                  while ( 1 )
                  {
                    v32 = CmSetDeviceMappedProperty(a1, v41, Handle, 0LL, (__int64)P + 20 * v31, 0, 0LL, 0);
                    DeviceContainerIdFromBase = v32;
                    if ( v32 )
                    {
                      if ( v32 != -1073741275 && v32 != -1073741790 && v32 != -1073741802 && v32 != -1073741637 )
                      {
                        break;
                      }
                    }
                    if ( ++v31 >= v30 )
                    {
                      goto LABEL_78;
                    }
                  }
                  if ( v32 >= 0 )
                  {
LABEL_78:
                    v33 = v41;
                    DeviceContainerIdFromBase = CmDeleteDeviceRegKey(a1, v41, 16, 0);
                    if ( DeviceContainerIdFromBase >= 0 )
                    {
                      CmRaiseDeleteEvent(a1, (__int64)v33, 1u);
                    }
                  }
                }
              }
LABEL_80:
              if ( v6 )
              {
                ExFreePoolWithTag(v6, 0);
              }
            }
LABEL_82:
            if ( v5 )
            {
              ExFreePoolWithTag(v5, 0);
            }
            if ( P )
            {
              ExFreePoolWithTag(P, 0);
            }
          }
        }
LABEL_86:
        if ( Pool2 )
        {
          ExFreePoolWithTag(Pool2, 0);
        }
      }
    }
  }
LABEL_88:
  if ( Handle )
  {
    ZwClose(Handle);
  }
  return (unsigned int)DeviceContainerIdFromBase;
}
