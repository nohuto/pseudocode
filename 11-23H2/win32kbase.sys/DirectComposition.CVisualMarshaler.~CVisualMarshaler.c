/*
 * XREFs of ??1CVisualMarshaler@DirectComposition@@UEAA@XZ
 * Callers:
 *     ??1CTextVisualMarshaler@DirectComposition@@UEAA@XZ
 *     ??_E?$CSharedResourceMarshaler@VCVisualMarshaler@DirectComposition@@$01@DirectComposition@@UEAAPEAXI@Z
 *     ??_ECCrossChannelChildVisualMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_ECCrossChannelParentVisualMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_ECParticleEmitterVisualMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCCursorVisualMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCHostVisualMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCLayerVisualMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCShapeVisualMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCSpriteVisualMarshaler@DirectComposition@@UEAAPEAXI@Z
 * Callees:
 *     ??1CResourceMarshalerArrayBase@DirectComposition@@QEAA@XZ
 */

void __fastcall DirectComposition::CVisualMarshaler::~CVisualMarshaler(DirectComposition::CVisualMarshaler *this)
{
  *(_QWORD *)this = &DirectComposition::CVisualMarshaler::`vftable';
  DirectComposition::CResourceMarshalerArrayBase::~CResourceMarshalerArrayBase((DirectComposition::CVisualMarshaler *)((char *)this + 344));
  DirectComposition::CResourceMarshalerArrayBase::~CResourceMarshalerArrayBase((DirectComposition::CVisualMarshaler *)((char *)this + 320));
}
