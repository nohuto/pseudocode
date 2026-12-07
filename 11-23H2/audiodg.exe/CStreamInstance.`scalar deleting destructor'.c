/*
 * XREFs of ??_GCStreamInstance@@QEAAPEAXI@Z
 * Callers:
 *     ?Cleanup@CSystemAudioDeviceBase@@MEAAXXZ
 * Callees:
 *     ??1CStreamInstance@@QEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CStreamInstance *__fastcall CStreamInstance::`scalar deleting destructor'(CStreamInstance *this)
{
  CStreamInstance::~CStreamInstance(this);
  operator delete(this);
  return this;
}
