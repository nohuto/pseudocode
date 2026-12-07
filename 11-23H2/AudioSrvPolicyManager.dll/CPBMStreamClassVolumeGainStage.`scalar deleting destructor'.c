/*
 * XREFs of ??_GCPBMStreamClassVolumeGainStage@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CPBMStreamClassVolumeGainStage@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CPBMStreamClassVolumeGainStage *__fastcall CPBMStreamClassVolumeGainStage::`scalar deleting destructor'(
        CPBMStreamClassVolumeGainStage *this,
        char a2)
{
  CPBMStreamClassVolumeGainStage::~CPBMStreamClassVolumeGainStage(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
