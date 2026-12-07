/*
 * XREFs of ??1CGlobalTimeTrackVisual@@MEAA@XZ
 * Callers:
 *     ??_GCGlobalTimeTrackVisual@@MEAAPEAXI@Z
 * Callees:
 *     ??1CRenderDataVisual@@MEAA@XZ
 *     ?unconditional_release_ref@?$com_ptr@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@winrt@@@winrt@@AEAAXXZ
 */

void __fastcall CGlobalTimeTrackVisual::~CGlobalTimeTrackVisual(CGlobalTimeTrackVisual *this)
{
  __int64 *v2; // rcx

  *(_QWORD *)this = &CGlobalTimeTrackVisual::`vftable';
  v2 = (__int64 *)((char *)this + 296);
  if ( *v2 )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref(v2);
  }
  if ( *((_QWORD *)this + 36) )
  {
    winrt::com_ptr<winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type>::unconditional_release_ref((__int64 *)this + 36);
  }
  CRenderDataVisual::~CRenderDataVisual((CBaseObject **)this);
}
