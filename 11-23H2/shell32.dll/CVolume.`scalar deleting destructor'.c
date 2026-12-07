/*
 * XREFs of ??_GCVolume@@QEAAPEAXI@Z
 * Callers:
 *     ?_CreateVolume@CMtPtLocal@@CAJPEBUtagVOLUMEINFO@@PEAPEAVCVolume@@@Z
 *     ?_CreateVolumeFromGUIDOnly@CMtPtLocal@@CAJPEBG0PEAPEAVCVolume@@@Z
 *     ?Release@CVolume@@QEAAKXZ
 * Callees:
 *     ??1CVolume@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CVolume *__fastcall CVolume::`scalar deleting destructor'(CVolume *this)
{
  CVolume::~CVolume(this);
  operator delete(this);
  return this;
}
