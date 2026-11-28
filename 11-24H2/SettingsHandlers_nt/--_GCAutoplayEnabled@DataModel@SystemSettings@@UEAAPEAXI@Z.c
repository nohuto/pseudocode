/*
 * XREFs of ??_GCAutoplayEnabled@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18020CC40
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAutoplayEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x18020CB84 (--1CAutoplayEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CAutoplayEnabled *__fastcall SystemSettings::DataModel::CAutoplayEnabled::`scalar deleting destructor'(
        SystemSettings::DataModel::CAutoplayEnabled *this,
        char a2)
{
  SystemSettings::DataModel::CAutoplayEnabled::~CAutoplayEnabled(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
