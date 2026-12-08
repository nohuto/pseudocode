/*
 * XREFs of DpiFdoCreateChildDescriptor
 * Callers:
 *     DpiFdoEnumChildDevices
 *     DpiFdoHandleTargetConnectionState
 * Callees:
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     DpiAcpiGetAcpiChildName
 *     DpiFdoReleaseChildDescriptor
 *     memset
 */

__int64 __fastcall DpiFdoCreateChildDescriptor(
        __int64 a1,
        int a2,
        char a3,
        int *a4,
        _DXGK_CHILD_CAPABILITIES *a5,
        int a6)
{
  unsigned int v6; // ebx
  char *Pool2; // rax
  char *v12; // rdi
  int v13; // eax
  USHORT DescriptorLength; // cx
  _KMUTANT *v15; // rax
  int v16; // eax
  _QWORD *v17; // rdi
  _QWORD *v18; // rdx
  __int64 v20; // rdx
  __int64 v21; // rcx

  v6 = 0;
  if ( !a3 && *a4 != 1 )
  {
    v20 = -1073741811LL;
    v6 = -1073741811;
    v21 = 2LL;
LABEL_20:
    WdLogSingleEntry1(v21, v20);
    return v6;
  }
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x80uLL, 'trpD');
  v12 = Pool2;
  if ( !Pool2 )
  {
    v20 = -1073741801LL;
    v6 = -1073741801;
    v21 = 6LL;
    goto LABEL_20;
  }
  memset(Pool2, 0, 0x80uLL);
  v13 = *a4;
  *((_DWORD *)v12 + 14) = 1;
  *((_DWORD *)v12 + 6) = a2;
  v12[67] = a3;
  *((_DWORD *)v12 + 5) = a6;
  *(_DXGK_CHILD_CAPABILITIES *)(v12 + 4) = *a5;
  if ( v13 == 3 )
  {
    DescriptorLength = a5->Type.IntegratedDisplayChild.DescriptorLength;
    *((_DWORD *)v12 + 22) = a5->Type.Other.MustBeZero;
    v13 = 1;
    *((_DWORD *)v12 + 1) = 0x80000000;
    *((_DWORD *)v12 + 2) = 1;
    v12[12] = 0;
  }
  else
  {
    *(_DWORD *)(v12 + 94) = 0;
    DescriptorLength = 0;
  }
  *(_DWORD *)v12 = v13;
  *((_WORD *)v12 + 46) = DescriptorLength;
  *((_DWORD *)v12 + 17) = 1;
  v15 = (_KMUTANT *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x38uLL, 'trpD');
  *((_QWORD *)v12 + 9) = v15;
  if ( v15 )
  {
    KeInitializeMutex(v15, 0);
    if ( a3 && *(_BYTE *)(a1 + 1157) == 1 )
    {
      *((_QWORD *)v12 + 10) = DpiAcpiGetAcpiChildName(a1, a6);
    }
    if ( *(_DWORD *)v12 == 1 )
    {
      v16 = *(_DWORD *)(a1 + 3496) + 1;
      *(_DWORD *)(a1 + 3496) = v16;
      if ( *(_BYTE *)(a1 + 1152) )
      {
        if ( v16 == 1 || IsInternalVideoOutput(a5->Type.VideoOutput.InterfaceTechnology) )
        {
          dword_1C01407F4 = a2;
        }
      }
    }
    v17 = v12 + 32;
    v18 = *(_QWORD **)(a1 + 3488);
    if ( *v18 != a1 + 3480 )
    {
      __fastfail(3u);
    }
    *v17 = a1 + 3480;
    v17[1] = v18;
    *v18 = v17;
    *(_QWORD *)(a1 + 3488) = v17;
  }
  else
  {
    v6 = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    DpiFdoReleaseChildDescriptor(v12);
  }
  return v6;
}
