/*
 * XREFs of DpiKsrGetSavedAdapterState
 * Callers:
 *     ?CreateVirtualGpu@DXGVIRTUALGPUMANAGER_GPUP@@UEAAJPEAU_DXGKARG_CREATEVIRTUALGPU@@EEEPEAX@Z
 *     DpiFdoStartAdapter
 * Callees:
 *     DpiKsrIsSoftBoot
 */

__int64 __fastcall DpiKsrGetSavedAdapterState(struct _DEVICE_OBJECT *a1, __int64 a2, __int64 a3)
{
  _QWORD *DeviceExtension; // rbx
  _DWORD *v4; // rdx
  _QWORD *v5; // r8
  _QWORD *v6; // r10
  _DWORD *v7; // r11
  __int64 v9; // rax
  unsigned int v10; // r8d
  unsigned int v11; // r9d
  __int64 v12; // rcx
  __int64 v13; // rdx
  unsigned int v14; // eax

  DeviceExtension = a1->DeviceExtension;
  if ( !DpiKsrIsSoftBoot() )
  {
    return 3221225473LL;
  }
  v9 = qword_1C01409A0;
  *v5 = 0LL;
  v10 = 0;
  *v4 = 0;
  v11 = *(_DWORD *)(v9 + 4);
  v12 = v9 + 29;
  if ( v11 )
  {
    while ( 1 )
    {
      v13 = *(_QWORD *)v12 - DeviceExtension[600];
      if ( *(_QWORD *)v12 == DeviceExtension[600] )
      {
        v13 = *(_QWORD *)(v12 + 8) - DeviceExtension[601];
      }
      if ( !v13 )
      {
        break;
      }
      ++v10;
      v12 += *(unsigned int *)(v12 + 28) + 32LL;
      if ( v10 >= v11 )
      {
        return 0LL;
      }
    }
    if ( !*(_BYTE *)(v12 + 24) )
    {
      DeviceExtension[334] = *(_QWORD *)(v12 + 16);
      v14 = *(_DWORD *)(qword_1C01409A0 + 8);
      if ( v14 >= *(_DWORD *)(qword_1C01409A0 + 4) )
      {
        WdLogSingleEntry1(2LL, -1073741823LL);
        return 3221225473LL;
      }
      *(_DWORD *)(qword_1C01409A0 + 8) = v14 + 1;
      *(_BYTE *)(v12 + 24) = 1;
    }
    *v6 = v12 + 32;
    *v7 = *(_DWORD *)(v12 + 28);
  }
  return 0LL;
}
