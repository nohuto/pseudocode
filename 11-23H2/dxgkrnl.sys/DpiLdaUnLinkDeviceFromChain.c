/*
 * XREFs of DpiLdaUnLinkDeviceFromChain
 * Callers:
 *     DpiAddDevice
 *     DpiFdoHandleRemoveDevice
 * Callees:
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 */

__int64 __fastcall DpiLdaUnLinkDeviceFromChain(PDEVICE_OBJECT a1)
{
  _QWORD *DeviceExtension; // rdi
  __int64 v2; // r14
  __int64 v3; // rbx
  __int64 v4; // rax
  __int64 v5; // rax
  __int64 v6; // rax
  _QWORD *v7; // rsi
  _QWORD *v8; // rbp
  unsigned int v9; // edx
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r10

  DeviceExtension = a1->DeviceExtension;
  v2 = DeviceExtension[5];
  v3 = *(_QWORD *)(v2 + 56);
  if ( *(_QWORD *)v3 != v3 )
  {
    do
    {
      if ( (*(_DWORD *)(v3 + 16) != 1953656900 || *(_DWORD *)(v3 + 20) != 4)
        && *(_DWORD *)(v3 + 500) == *((_DWORD *)DeviceExtension + 125) )
      {
        v4 = DeviceExtension[21];
        if ( v4 )
        {
          --*(_DWORD *)(v4 + 104);
          v5 = DeviceExtension[182];
          DeviceExtension[21] = 0LL;
          --*(_DWORD *)(v5 + 8);
          v6 = DeviceExtension[183];
          DeviceExtension[182] = 0LL;
          --*(_DWORD *)(v6 + 8);
          DeviceExtension[183] = 0LL;
        }
        if ( *((_BYTE *)DeviceExtension + 508) == 1 )
        {
          v7 = DeviceExtension;
          v8 = (_QWORD *)v3;
LABEL_11:
          KeEnterCriticalRegion();
          if ( *(_BYTE *)(v3 + 484) )
          {
            DpiCheckForOutstandingD3Requests(v3);
          }
          ExAcquireResourceSharedLite(*(PERESOURCE *)(v3 + 168), 1u);
          --*((_DWORD *)v7 + 684);
          v9 = *((_DWORD *)v8 + 684);
          if ( v9 < *((_DWORD *)v7 + 126) - 1 )
          {
            v10 = v9 + 1;
            do
            {
              v11 = v7[341];
              v12 = *(_QWORD *)(v11 + 8 * v10);
              if ( !v12 )
              {
                break;
              }
              v10 = (unsigned int)(v10 + 1);
              *(_QWORD *)(v11 + 8LL * v9) = v12;
              *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v7[341] + 8LL * v9) + 64LL) + 2736LL) = v9;
              ++v9;
            }
            while ( v9 < *((_DWORD *)v7 + 126) - 1 );
          }
          *(_QWORD *)(v7[341] + 8LL * v9) = 0LL;
          v8[341] = 0LL;
          if ( *((_BYTE *)v8 + 1152) )
          {
            *(_BYTE *)(*(_QWORD *)(v3 + 168) + 108LL) = 0;
          }
          if ( *(_BYTE *)(v3 + 484) )
          {
            DpiEnableD3Requests(*(_QWORD *)(v3 + 24));
          }
          ExReleaseResourceLite(*(PERESOURCE *)(v3 + 168));
          KeLeaveCriticalRegion();
          goto LABEL_22;
        }
        if ( *(_BYTE *)(v3 + 508) == 1 )
        {
          v7 = (_QWORD *)v3;
          v8 = DeviceExtension;
          goto LABEL_11;
        }
      }
LABEL_22:
      v3 = *(_QWORD *)v3;
    }
    while ( *(_QWORD *)v3 != *(_QWORD *)(v2 + 56) );
  }
  return 0LL;
}
