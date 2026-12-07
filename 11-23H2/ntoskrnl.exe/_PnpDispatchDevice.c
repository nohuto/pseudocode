/*
 * XREFs of _PnpDispatchDevice
 * Callers:
 *     <none>
 * Callees:
 *     _CmCreateDevice
 *     _CmDeleteDevice
 *     _CmGetDeviceMappedProperty
 *     _CmGetDeviceMappedPropertyKeys
 *     _CmGetDeviceMappedPropertyLocales
 *     _CmGetMatchingDeviceList
 *     _CmOpenDeviceRegKey
 *     _CmSetDeviceMappedProperty
 *     _CmValidateDeviceName
 *     _PnpMapCmStatusToDispatchStatus
 */

__int64 __fastcall PnpDispatchDevice(size_t a1, const WCHAR *a2, __int64 a3, int a4, __int64 a5)
{
  __int64 (__fastcall *v6)(); // rdx
  __int128 *v7; // r8
  int v8; // r9d
  int v9; // r9d
  int v10; // r9d
  int v11; // r9d
  int v12; // r9d
  int v13; // r9d
  int v14; // r9d
  int v15; // r9d
  unsigned int DeviceMappedProperty; // eax
  __int128 v18; // [rsp+50h] [rbp-18h] BYREF

  v6 = 0LL;
  v7 = 0LL;
  v18 = 0LL;
  v8 = a4 - 1;
  if ( v8 )
  {
    v9 = v8 - 1;
    if ( v9 )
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
                    DeviceMappedProperty = CmSetDeviceMappedProperty(
                                             a1,
                                             a2,
                                             *(void **)a5,
                                             *(_QWORD *)(a5 + 8),
                                             *(_QWORD *)(a5 + 16),
                                             *(_DWORD *)(a5 + 24),
                                             *(PLARGE_INTEGER *)(a5 + 32),
                                             *(_DWORD *)(a5 + 40));
                  }
                  else
                  {
                    DeviceMappedProperty = -1073741811;
                  }
                }
                else
                {
                  DeviceMappedProperty = CmGetDeviceMappedProperty(
                                           a1,
                                           a2,
                                           *(void **)a5,
                                           *(_QWORD *)(a5 + 8),
                                           *(_QWORD *)(a5 + 16),
                                           *(unsigned int **)(a5 + 24),
                                           *(GUID **)(a5 + 32),
                                           *(_DWORD *)(a5 + 40),
                                           *(unsigned int **)(a5 + 48),
                                           *(_DWORD *)(a5 + 56) & 0xFFFF0000);
                }
              }
              else
              {
                DeviceMappedProperty = CmGetDeviceMappedPropertyLocales(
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
              DeviceMappedProperty = CmGetDeviceMappedPropertyKeys(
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
              v7 = &v18;
              *((_QWORD *)&v18 + 1) = *(_QWORD *)(a5 + 8);
            }
            DeviceMappedProperty = CmGetMatchingDeviceList(
                                     a1,
                                     (__int64)v6,
                                     (__int64)v7,
                                     *(_QWORD *)(a5 + 16),
                                     *(_DWORD *)(a5 + 24),
                                     *(_QWORD *)(a5 + 32),
                                     *(_DWORD *)(a5 + 40) & 0xFFFF0000);
          }
        }
        else
        {
          DeviceMappedProperty = CmDeleteDevice(a1, a2, *(_DWORD *)a5 & 0xFFFF0000);
        }
      }
      else
      {
        DeviceMappedProperty = CmCreateDevice(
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
      DeviceMappedProperty = CmOpenDeviceRegKey(
                               a1,
                               a2,
                               16,
                               0,
                               *(_DWORD *)a5,
                               *(_BYTE *)(a5 + 4),
                               *(_QWORD *)(a5 + 8),
                               (_DWORD *)(a5 + 16));
    }
  }
  else
  {
    DeviceMappedProperty = CmValidateDeviceName(a1, a2);
  }
  return PnpMapCmStatusToDispatchStatus(DeviceMappedProperty);
}
