/*
 * XREFs of _PnpDispatchDeviceInterface
 * Callers:
 *     <none>
 * Callees:
 *     _CmCreateDeviceInterface
 *     _CmDeleteDeviceInterface
 *     _CmGetDeviceInterfaceMappedProperty
 *     _CmGetDeviceInterfaceMappedPropertyKeys
 *     _CmGetDeviceInterfaceMappedPropertyLocales
 *     _CmGetMatchingDeviceInterfaceList
 *     _CmOpenDeviceInterfaceRegKey
 *     _CmSetDeviceInterfaceMappedProperty
 *     _CmValidateDeviceInterfaceName
 *     _PnpMapCmStatusToDispatchStatus
 */

__int64 __fastcall PnpDispatchDeviceInterface(__int64 a1, const wchar_t *a2, __int64 a3, int a4, __int64 a5)
{
  __int64 (__fastcall *v6)(__int64, __int64, int); // rdx
  const WCHAR *v7; // r8
  int v8; // r9d
  __int64 v9; // r9
  int v10; // r9d
  int v11; // r9d
  int v12; // r9d
  int v13; // r9d
  int v14; // r9d
  int v15; // r9d
  unsigned int DeviceInterfaceMappedProperty; // eax
  __int128 v18; // [rsp+50h] [rbp-18h] BYREF

  v6 = 0LL;
  v7 = 0LL;
  v18 = 0LL;
  v8 = a4 - 1;
  if ( v8 )
  {
    v9 = (unsigned int)(v8 - 1);
    if ( (_DWORD)v9 )
    {
      v10 = v9 - 1;
      if ( v10 )
      {
        v11 = v10 - 1;
        if ( v11 )
        {
          v12 = v11 - 1;
          if ( v12 )
          {
            v13 = v12 - 1;
            if ( v13 )
            {
              v14 = v13 - 1;
              if ( v14 )
              {
                v15 = v14 - 1;
                if ( v15 )
                {
                  if ( v15 == 1 )
                  {
                    DeviceInterfaceMappedProperty = CmSetDeviceInterfaceMappedProperty(
                                                      a1,
                                                      a2,
                                                      *(void **)a5,
                                                      *(_QWORD *)(a5 + 8),
                                                      *(_QWORD *)(a5 + 16),
                                                      *(_DWORD *)(a5 + 24),
                                                      *(void **)(a5 + 32),
                                                      *(_DWORD *)(a5 + 40));
                  }
                  else
                  {
                    DeviceInterfaceMappedProperty = -1073741811;
                  }
                }
                else
                {
                  DeviceInterfaceMappedProperty = CmGetDeviceInterfaceMappedProperty(
                                                    a1,
                                                    a2,
                                                    *(void **)a5,
                                                    *(_QWORD *)(a5 + 8),
                                                    *(_QWORD *)(a5 + 16),
                                                    *(int **)(a5 + 24),
                                                    *(__int64 **)(a5 + 32),
                                                    *(_DWORD *)(a5 + 40),
                                                    *(_DWORD **)(a5 + 48));
                }
              }
              else
              {
                DeviceInterfaceMappedProperty = CmGetDeviceInterfaceMappedPropertyLocales(
                                                  a1,
                                                  0LL,
                                                  0LL,
                                                  *(_QWORD *)(a5 + 8),
                                                  *(_WORD **)(a5 + 16),
                                                  *(_DWORD *)(a5 + 24),
                                                  *(_DWORD **)(a5 + 32));
              }
            }
            else
            {
              DeviceInterfaceMappedProperty = CmGetDeviceInterfaceMappedPropertyKeys(
                                                a1,
                                                a2,
                                                *(void **)a5,
                                                0,
                                                *(_QWORD *)(a5 + 24),
                                                *(_DWORD *)(a5 + 32),
                                                *(unsigned int **)(a5 + 40));
            }
          }
          else
          {
            if ( *(_QWORD *)a5 )
            {
              *(_QWORD *)&v18 = *(_QWORD *)a5;
              v6 = PnpCmMatchCallbackRoutine;
              v7 = (const WCHAR *)&v18;
              *((_QWORD *)&v18 + 1) = *(_QWORD *)(a5 + 8);
            }
            DeviceInterfaceMappedProperty = CmGetMatchingDeviceInterfaceList(
                                              a1,
                                              (const WCHAR *)v6,
                                              v7,
                                              *(const WCHAR **)(a5 + 16),
                                              *(_DWORD *)(a5 + 24),
                                              *(const WCHAR **)(a5 + 32),
                                              *(_DWORD *)(a5 + 40) & 0xFFFF0000);
          }
        }
        else
        {
          DeviceInterfaceMappedProperty = CmDeleteDeviceInterface(a1, a2, *(_DWORD *)a5 & 0xFFFF0000);
        }
      }
      else
      {
        DeviceInterfaceMappedProperty = CmCreateDeviceInterface(
                                          a1,
                                          a2,
                                          *(_DWORD *)a5,
                                          (HANDLE *)(a5 + 8),
                                          (_BYTE *)(a5 + 16),
                                          *(_DWORD *)(a5 + 20) & 0xFFFF0000);
      }
    }
    else
    {
      DeviceInterfaceMappedProperty = CmOpenDeviceInterfaceRegKey(
                                        a1,
                                        a2,
                                        0x30u,
                                        v9,
                                        *(_DWORD *)a5,
                                        *(_BYTE *)(a5 + 4),
                                        *(_QWORD *)(a5 + 8),
                                        (_DWORD *)(a5 + 16));
    }
  }
  else
  {
    DeviceInterfaceMappedProperty = CmValidateDeviceInterfaceName(a1, (__int64)a2);
  }
  return PnpMapCmStatusToDispatchStatus(DeviceInterfaceMappedProperty);
}
