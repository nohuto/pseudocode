/*
 * XREFs of ??1CD3DResource@@MEAA@XZ
 * Callers:
 *     ??1CD3DPixelShader@@MEAA@XZ
 *     ??1CD3DSurface@@MEAA@XZ
 *     ??1CD3DTexture@@MEAA@XZ
 *     ??_ECD3DConstantBuffer@@MEAAPEAXI@Z
 *     ??_ECD3DResource@@MEAAPEAXI@Z
 *     ??_ECExternalD3DRenderer@@UEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 */

void __fastcall CD3DResource::~CD3DResource(CD3DResource *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CD3DResource::`vftable'{for `IDeviceResource'};
  *(_QWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 8) = &CD3DResource::`vftable'{for `IUnknown'};
  *(_DWORD *)((char *)this + *(int *)(*((_QWORD *)this + 1) + 4LL) + 4) = *(_DWORD *)(*((_QWORD *)this + 1) + 4LL) - 96;
  v2 = (void *)*((_QWORD *)this + 9);
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (*((_QWORD *)this + 11) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 9) = 0LL;
    *((_QWORD *)this + 10) = 0LL;
    *((_QWORD *)this + 11) = 0LL;
  }
}
