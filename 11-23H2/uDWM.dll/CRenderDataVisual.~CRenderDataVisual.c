/*
 * XREFs of ??1CRenderDataVisual@@MEAA@XZ
 * Callers:
 *     ??1CAccent@@MEAA@XZ
 *     ??1CAccentAcrylicBlurBehind@@EEAA@XZ
 *     ??1CAcrylicSheet@@EEAA@XZ
 *     ??1CAnimatedTransitionVisual@@MEAA@XZ
 *     ??1CContactStationaryVisual@@MEAA@XZ
 *     ??1CDesktopThumbnailCVIVisual@@MEAA@XZ
 *     ??1CDirectTouchVisual@@MEAA@XZ
 *     ??1CDisplayAnimatedVisual@@MEAA@XZ
 *     ??1CFlickVisual@@MEAA@XZ
 *     ??1CGlobalTimeTrackVisual@@MEAA@XZ
 *     ??1CIconicAnimatedVisual@@MEAA@XZ
 *     ??1CImage@@EEAA@XZ
 *     ??1CImmersiveWindowIconic@@MEAA@XZ
 *     ??1CIndirectTouchVisual@@MEAA@XZ
 *     ??1CLegacyNonClientBackground@@UEAA@XZ
 *     ??1CLivePreview@@MEAA@XZ
 *     ??1CPenBarrelKeyVisual@@MEAA@XZ
 *     ??1CPenPressHoldVisual@@MEAA@XZ
 *     ??1CPressTapVisual@@MEAA@XZ
 *     ??1CScreenRotation@@MEAA@XZ
 *     ??1CTetherVisual@@MEAA@XZ
 *     ??1CThumbnailVisual@@MEAA@XZ
 *     ??1CTopLevelWindow3D@@MEAA@XZ
 *     ??1CTouchDragVisual@@MEAA@XZ
 *     ??1CTouchPressHoldVisual@@MEAA@XZ
 *     ??1CTransitionWindowSnapshot@@MEAA@XZ
 *     ??_ECDesktopWindowReplacement@@UEAAPEAXI@Z
 *     ??_GCProjectionBorderVisual@@UEAAPEAXI@Z
 *     ??_GCRenderDataVisual@@MEAAPEAXI@Z
 *     ??_GCSolidRectangleVisual@@UEAAPEAXI@Z
 *     ??_GCTouchVisual@@MEAAPEAXI@Z
 *     _CDisplayAnimatedVisual::CDisplayAnimatedVisual_::_1_::dtor$0
 * Callees:
 *     ?ClearInstructions@CRenderDataVisual@@QEAAJXZ
 *     ?MilInstrumentationCheckHR_MaybeFailFast@@YAXKQEBJIJIPEAX@Z
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveAll@VisualCollection@@QEAAJXZ
 *     _guard_xfg_dispatch_icall_nop
 */

// Hidden C++ exception states: #wind=1
void __fastcall CRenderDataVisual::~CRenderDataVisual(CBaseObject **this)
{
  CBaseObject *v2; // rcx
  CBaseObject *v3; // rcx
  __int64 *v4; // rdi
  int v5; // eax
  __int64 v6; // rcx
  CBaseObject *v7; // rcx

  *this = (CBaseObject *)&CRenderDataVisual::`vftable';
  CRenderDataVisual::ClearInstructions((CRenderDataVisual *)this);
  v2 = this[31];
  if ( v2 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v2 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(CBaseObject *, __int64))v2)(v2, 1LL);
    }
    this[31] = 0LL;
  }
  if ( this[32] != this[33] )
  {
    (*(void (__fastcall **)(WPF::HeapBase *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(WPF::g_pProcessHeap);
    this[32] = 0LL;
  }
  *this = (CBaseObject *)&CVisual::`vftable';
  VisualCollection::RemoveAll((VisualCollection *)(this + 4));
  v3 = this[13];
  if ( v3 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v3 + 2, 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(CBaseObject *, __int64))v3)(v3, 1LL);
    }
    this[13] = 0LL;
    v4 = (__int64 *)(this + 2);
    v5 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(*((_QWORD *)this[2] + 2) + 16LL) + 376LL))(
           *(_QWORD *)(*((_QWORD *)this[2] + 2) + 16LL),
           *(unsigned int *)(*((_QWORD *)this[2] + 2) + 24LL),
           0LL);
    if ( v5 < 0 )
    {
      MilInstrumentationCheckHR_MaybeFailFast(20, 0LL, 0LL, v5, 0x132u);
    }
  }
  else
  {
    v4 = (__int64 *)(this + 2);
  }
  v6 = *v4;
  if ( *v4 )
  {
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v6 + 8), 0xFFFFFFFF) == 1 )
    {
      (**(void (__fastcall ***)(__int64, __int64))v6)(v6, 1LL);
    }
    *v4 = 0LL;
  }
  v7 = this[14];
  if ( v7 )
  {
    CBaseObject::Release(v7);
    this[14] = 0LL;
  }
  this[4] = (CBaseObject *)&VisualCollection::`vftable';
  if ( this[6] != this[7] )
  {
    (*(void (__fastcall **)(WPF::HeapBase *))(*(_QWORD *)WPF::g_pProcessHeap + 32LL))(WPF::g_pProcessHeap);
    this[6] = 0LL;
  }
  *this = (CBaseObject *)&CGlassColorizationResources::`vftable';
}
