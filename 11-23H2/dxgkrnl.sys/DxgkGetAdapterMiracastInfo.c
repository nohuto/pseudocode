/*
 * XREFs of DxgkGetAdapterMiracastInfo
 * Callers:
 *     ?IsMultiPlaneOverlaySupported@ADAPTER_RENDER@@QEAAEXZ
 *     ?PresentMultiPlaneOverlay3@DXGCONTEXT@@QEAAJPEBU_D3DKMT_PRESENT_MULTIPLANE_OVERLAY3@@PEAVCOREDEVICEACCESS@@PEAPEAV1@@Z
 *     DxgkEscape
 * Callees:
 *     <none>
 */

void __fastcall DxgkGetAdapterMiracastInfo(__int64 a1, struct _D3DKMT_DISPLAYMODELIST *a2)
{
  __int64 v2; // rdi
  UINT v4; // eax
  UINT v5; // ecx
  UINT v6; // edx
  UINT v7; // ecx
  UINT v8; // edx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  *(_OWORD *)&a2->VidPnSourceId = 0LL;
  *(_OWORD *)&a2->pModeList[0].Format = 0LL;
  a2->pModeList[0].RefreshRate.Numerator = 128;
  v4 = (*(_DWORD *)(v2 + 3240) != -1) + 128;
  a2->pModeList[0].RefreshRate.Numerator = v4;
  if ( (v4 & 1) != 0 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    KeAcquireInStackQueuedSpinLock(&SpinLock, &LockHandle);
    v5 = a2->pModeList[0].RefreshRate.Numerator ^ (a2->pModeList[0].RefreshRate.Numerator ^ (2 * *(_DWORD *)(v2 + 3236))) & 2;
    a2->pModeList[0].RefreshRate.Numerator = v5;
    v6 = v5 & 0xFFFFFFFB | (*(_QWORD *)(v2 + 3248) != 0LL ? 4 : 0);
    a2->pModeList[0].RefreshRate.Numerator = v6;
    if ( (v6 & 4) != 0 )
    {
      v7 = v6 ^ ((unsigned __int8)v6 ^ (unsigned __int8)(8 * *(_DWORD *)(*(_QWORD *)(v2 + 3248) + 600LL))) & 8;
      a2->pModeList[0].RefreshRate.Numerator = v7;
      v8 = v7 ^ ((unsigned __int8)v7 ^ (unsigned __int8)(8 * *(_DWORD *)(*(_QWORD *)(v2 + 3248) + 600LL))) & 0x10;
      a2->pModeList[0].RefreshRate.Numerator = v8;
      a2->pModeList[0].RefreshRate.Numerator = v8 ^ ((unsigned __int8)v8 ^ (unsigned __int8)(8
                                                                                           * *(_DWORD *)(*(_QWORD *)(v2 + 3248) + 600LL))) & 0x20;
      *a2 = *(struct _D3DKMT_DISPLAYMODELIST *)(*(_QWORD *)(v2 + 3248) + 608LL);
      *(struct _D3DKMT_DISPLAYMODELIST *)&a2->pModeList[0].Width = *(struct _D3DKMT_DISPLAYMODELIST *)(*(_QWORD *)(v2 + 3248) + 616LL);
      *(struct _D3DKMT_DISPLAYMODELIST *)&a2->pModeList[0].Format = *(struct _D3DKMT_DISPLAYMODELIST *)(*(_QWORD *)(v2 + 3248) + 624LL);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  else
  {
    a2->pModeList[0].RefreshRate.Numerator = v4;
  }
}
