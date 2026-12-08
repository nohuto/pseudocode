/*
 * XREFs of DpiLdaLinkDeviceToChain
 * Callers:
 *     DpiAddDevice
 * Callees:
 *     DpiCheckForOutstandingD3Requests
 *     DpiEnableD3Requests
 */

__int64 __fastcall DpiLdaLinkDeviceToChain(PDEVICE_OBJECT a1)
{
  _QWORD *DeviceExtension; // rdi
  unsigned int v2; // esi
  __int64 v3; // r15
  __int64 v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rax
  __int64 v7; // rax
  _QWORD *v8; // rbp
  _QWORD *v9; // r14

  DeviceExtension = a1->DeviceExtension;
  v2 = 0;
  v3 = DeviceExtension[5];
  v4 = *(_QWORD *)(v3 + 56);
  if ( *(_QWORD *)v4 != v4 )
  {
    do
    {
      if ( *(_DWORD *)(v4 + 16) == 1953656900 && *(_DWORD *)(v4 + 20) == 4
        || *(_DWORD *)(v4 + 500) != *((_DWORD *)DeviceExtension + 125) )
      {
        goto LABEL_20;
      }
      if ( !DeviceExtension[21] )
      {
        v5 = *(_QWORD *)(v4 + 168);
        DeviceExtension[21] = v5;
        ++*(_DWORD *)(v5 + 104);
        v6 = *(_QWORD *)(v4 + 1456);
        DeviceExtension[182] = v6;
        ++*(_DWORD *)(v6 + 8);
        v7 = *(_QWORD *)(v4 + 1464);
        DeviceExtension[183] = v7;
        ++*(_DWORD *)(v7 + 8);
      }
      if ( *((_BYTE *)DeviceExtension + 508) == 1 )
      {
        v8 = DeviceExtension;
        v9 = (_QWORD *)v4;
      }
      else
      {
        if ( *(_BYTE *)(v4 + 508) != 1 )
        {
          goto LABEL_20;
        }
        v8 = (_QWORD *)v4;
        v9 = DeviceExtension;
      }
      if ( *((_BYTE *)v9 + 508) == 1 || *((_DWORD *)v8 + 684) >= *((_DWORD *)v8 + 126) )
      {
        v2 = -1071774666;
        WdLogSingleEntry1(2LL, -1071774666LL);
        return v2;
      }
      KeEnterCriticalRegion();
      if ( *(_BYTE *)(v4 + 484) )
      {
        DpiCheckForOutstandingD3Requests(v4);
      }
      ExAcquireResourceSharedLite(*(PERESOURCE *)(v4 + 168), 1u);
      v9[341] = v8[3];
      *((_DWORD *)v9 + 684) = *((_DWORD *)v8 + 684);
      *(_QWORD *)(v8[341] + 8LL * (unsigned int)(*((_DWORD *)v8 + 684))++) = v9[3];
      if ( *((_BYTE *)v9 + 1152) )
      {
        *(_BYTE *)(DeviceExtension[21] + 108LL) = 1;
      }
      if ( *(_BYTE *)(v4 + 484) )
      {
        DpiEnableD3Requests(*(_QWORD *)(v4 + 24));
      }
      ExReleaseResourceLite(*(PERESOURCE *)(v4 + 168));
      KeLeaveCriticalRegion();
LABEL_20:
      v4 = *(_QWORD *)v4;
    }
    while ( *(_QWORD *)v4 != *(_QWORD *)(v3 + 56) );
  }
  return v2;
}
