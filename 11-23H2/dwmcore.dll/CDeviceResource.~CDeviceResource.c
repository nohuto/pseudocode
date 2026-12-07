/*
 * XREFs of ??1CDeviceResource@@MEAA@XZ
 * Callers:
 *     ??1CCompSwapChain@@MEAA@XZ
 *     ??1CDummyRemotingSwapChain@@MEAA@XZ
 *     ??1CDxHandleBitmapRealization@@MEAA@XZ
 *     ??1CDxHandleYUVBitmapRealization@@MEAA@XZ
 *     ??1CLegacyRemotingSwapChain@@MEAA@XZ
 *     ??1COverlaySwapChainBase@@MEAA@XZ
 *     ??1CRenderTargetBitmap@@MEAA@XZ
 *     ??_GCDeviceResource@@MEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 */

void __fastcall CDeviceResource::~CDeviceResource(CDeviceResource *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CDeviceResource::`vftable';
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &COverlaySwapChainBase::`vftable'{for `IUnknown'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 8LL) + 8) = &CDeviceResource::`vftable'{for `IDeviceResource'};
  *(_DWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 8LL) + 4) = *(_DWORD *)(*((_QWORD *)this + 1) + 8LL) - 48;
  v2 = (void *)*((_QWORD *)this + 2);
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (*((_QWORD *)this + 4) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 2) = 0LL;
    *((_QWORD *)this + 3) = 0LL;
    *((_QWORD *)this + 4) = 0LL;
  }
}
