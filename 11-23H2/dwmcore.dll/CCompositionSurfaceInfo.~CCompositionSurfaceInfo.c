/*
 * XREFs of ??1CCompositionSurfaceInfo@@MEAA@XZ
 * Callers:
 *     ??_ECCompositionSurfaceInfo@@MEAAPEAXI@Z
 *     ??_ECGlobalCompositionSurfaceInfo@@UEAAPEAXI@Z
 * Callees:
 *     ??3@YAXPEAX@Z
 *     ?clear_region@?$vector_facade@PEAVICompositionSurfaceInfoListener@@V?$buffer_impl@PEAVICompositionSurfaceInfoListener@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 *     ?RemoveFromSurfaceMap@CCompositionSurfaceManager@@IEAA_NU_LUID@@@Z
 */

void __fastcall CCompositionSurfaceInfo::~CCompositionSurfaceInfo(CCompositionSurfaceInfo *this)
{
  __int64 v2; // r8
  CCompositionSurfaceInfo *v3; // rcx

  *(_QWORD *)this = &CCompositionSurfaceInfo::`vftable'{for `CMILCOMBaseT<IUnknown>'};
  *((_QWORD *)this + 2) = &CCompositionSurfaceInfo::`vftable'{for `IDeviceResourceNotify'};
  if ( *((_QWORD *)this + 4) )
  {
    CCompositionSurfaceManager::RemoveFromSurfaceMap(
      *((CCompositionSurfaceManager **)this + 3),
      *(struct _LUID *)((char *)this + 40));
    CloseHandle(*((HANDLE *)this + 4));
  }
  v2 = (__int64)(*((_QWORD *)this + 9) - *((_QWORD *)this + 8)) >> 3;
  if ( v2 )
  {
    detail::vector_facade<ICompositionSurfaceInfoListener *,detail::buffer_impl<ICompositionSurfaceInfoListener *,1,1,detail::liberal_expansion_policy>>::clear_region(
      (__int64 *)this + 8,
      0LL,
      v2);
  }
  v3 = (CCompositionSurfaceInfo *)*((_QWORD *)this + 8);
  *((_QWORD *)this + 8) = 0LL;
  if ( v3 == (CCompositionSurfaceInfo *)((char *)this + 88) )
  {
    v3 = 0LL;
  }
  operator delete(v3);
}
