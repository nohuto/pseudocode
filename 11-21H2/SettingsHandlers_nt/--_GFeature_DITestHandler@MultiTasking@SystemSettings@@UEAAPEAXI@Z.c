/*
 * XREFs of ??_GFeature_DITestHandler@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x180193880
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1Feature_DITestHandler@MultiTasking@SystemSettings@@UEAA@XZ @ 0x1801931F0 (--1Feature_DITestHandler@MultiTasking@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::MultiTasking::Feature_DITestHandler::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::MultiTasking::Feature_DITestHandler::~Feature_DITestHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
