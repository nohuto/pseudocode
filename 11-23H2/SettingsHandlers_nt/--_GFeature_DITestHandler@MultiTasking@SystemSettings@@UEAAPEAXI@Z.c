/*
 * XREFs of ??_GFeature_DITestHandler@MultiTasking@SystemSettings@@UEAAPEAXI@Z @ 0x1801C6680
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1Feature_DITestHandler@MultiTasking@SystemSettings@@UEAA@XZ @ 0x1801C5480 (--1Feature_DITestHandler@MultiTasking@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::MultiTasking::Feature_DITestHandler *__fastcall SystemSettings::MultiTasking::Feature_DITestHandler::`scalar deleting destructor'(
        SystemSettings::MultiTasking::Feature_DITestHandler *this,
        char a2)
{
  SystemSettings::MultiTasking::Feature_DITestHandler::~Feature_DITestHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
