/*
 * XREFs of ??1CSpriteVisual@@UEAA@XZ
 * Callers:
 *     ??_GCSpriteVisual@@UEAAPEAXI@Z
 * Callees:
 *     ??1CVisual@@MEAA@XZ
 *     ?GetDropShadow@CSpriteVisual@@IEBAPEAVCDropShadow@@XZ
 *     ?RemoveVisualFromCache@CDropShadow@@QEAAXPEAVCVisual@@@Z
 *     ?SetDropShadow@CSpriteVisual@@IEAAXPEAVCDropShadow@@@Z
 *     ?UnRegisterNotifierInternal@CResource@@AEAAXPEAV1@@Z
 */

void __fastcall CSpriteVisual::~CSpriteVisual(CSpriteVisual *this)
{
  unsigned __int8 **DropShadow; // rbx

  *(_QWORD *)this = &CSpriteVisual::`vftable';
  if ( (**((_DWORD **)this + 29) & 0x10000) != 0 )
  {
    DropShadow = (unsigned __int8 **)CSpriteVisual::GetDropShadow(this);
    CDropShadow::RemoveVisualFromCache(DropShadow, this);
    CResource::UnRegisterNotifierInternal(this, (struct CResource *)DropShadow);
    CSpriteVisual::SetDropShadow(this, 0LL);
  }
  CVisual::~CVisual(this);
}
