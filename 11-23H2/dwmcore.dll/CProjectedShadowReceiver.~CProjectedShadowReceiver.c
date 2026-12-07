/*
 * XREFs of ??1CProjectedShadowReceiver@@MEAA@XZ
 * Callers:
 *     ??_ECProjectedShadowReceiver@@MEAAPEAXI@Z
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z
 *     ??1CResource@@MEAA@XZ
 *     ?InternalRelease@?$ComPtr@VIRenderTargetBitmap@@@WRL@Microsoft@@IEAAKXZ
 *     ?SetReceivingVisual@CProjectedShadowReceiver@@QEAAXPEAVCVisual@@@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CProjectedShadowReceiver::~CProjectedShadowReceiver(CProjectedShadowReceiver *this)
{
  void *v2; // rcx

  *(_QWORD *)this = &CProjectedShadowReceiver::`vftable';
  CProjectedShadowReceiver::SetReceivingVisual((CVisual **)this, 0LL);
  CResource::UnRegisterNotifierInternal(this, *((struct CResource **)this + 13));
  Microsoft::WRL::ComPtr<IRenderTargetBitmap>::InternalRelease((__int64 *)this + 14);
  v2 = (void *)*((_QWORD *)this + 9);
  if ( v2 )
  {
    std::_Deallocate<16,0>(v2, (*((_QWORD *)this + 11) - (_QWORD)v2) & 0xFFFFFFFFFFFFFFF8uLL);
    *((_QWORD *)this + 9) = 0LL;
    *((_QWORD *)this + 10) = 0LL;
    *((_QWORD *)this + 11) = 0LL;
  }
  CResource::~CResource(this);
}
