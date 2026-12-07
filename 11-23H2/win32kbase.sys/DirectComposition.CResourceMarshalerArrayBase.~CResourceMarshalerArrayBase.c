/*
 * XREFs of ??1CResourceMarshalerArrayBase@DirectComposition@@QEAA@XZ
 * Callers:
 *     ??1CSceneNodeMarshaler@DirectComposition@@UEAA@XZ
 *     ??1CTextVisualMarshaler@DirectComposition@@UEAA@XZ
 *     ??1CVisualMarshaler@DirectComposition@@UEAA@XZ
 *     ??_ECAnimationTriggerMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_ECAtlasedRectsGroupMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_ECParticleEmitterVisualMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_ECTransform3DGroupMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_ECVisualMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCGeometry2DGroupMarshaler@DirectComposition@@UEAAPEAXI@Z
 *     ??_GCTransformGroupMarshaler@DirectComposition@@UEAAPEAXI@Z
 * Callees:
 *     ?Clear@CMarshaledArrayBase@DirectComposition@@IEAAXXZ
 *     ?PrivateRelease@CResourceMarshaler@DirectComposition@@AEAA_KXZ
 *     Feature_DcompK_MarshalerReleaseFix__private_IsEnabledDeviceUsage
 */

void __fastcall DirectComposition::CResourceMarshalerArrayBase::~CResourceMarshalerArrayBase(
        DirectComposition::CResourceMarshalerArrayBase *this)
{
  unsigned __int64 i; // rdi

  if ( !(unsigned int)Feature_DcompK_MarshalerReleaseFix__private_IsEnabledDeviceUsage() )
  {
    for ( i = 0LL; i < *((_QWORD *)this + 2); ++i )
    {
      DirectComposition::CResourceMarshaler::PrivateRelease(*(DirectComposition::CResourceMarshaler **)(*((_QWORD *)this + 1) + 8 * i));
    }
  }
  DirectComposition::CMarshaledArrayBase::Clear(this);
}
