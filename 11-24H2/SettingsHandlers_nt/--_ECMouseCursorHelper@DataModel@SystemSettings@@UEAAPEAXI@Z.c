/*
 * XREFs of ??_ECMouseCursorHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800B6230
 * Callers:
 *     <none>
 * Callees:
 *     ??1CMouseCursorHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x18003D0F4 (--1CMouseCursorHelper@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005DD38 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CMouseCursorHelper *__fastcall SystemSettings::DataModel::CMouseCursorHelper::`vector deleting destructor'(
        SystemSettings::DataModel::CMouseCursorHelper *this,
        char a2)
{
  SystemSettings::DataModel::CMouseCursorHelper::~CMouseCursorHelper(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
