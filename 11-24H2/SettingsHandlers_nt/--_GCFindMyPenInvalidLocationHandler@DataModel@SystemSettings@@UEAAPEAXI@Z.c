/*
 * XREFs of ??_GCFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1802337B0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@UEAA@XZ @ 0x18023340C (--1CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CFindMyPenInvalidLocationHandler::`scalar deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CFindMyPenInvalidLocationHandler::~CFindMyPenInvalidLocationHandler(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
