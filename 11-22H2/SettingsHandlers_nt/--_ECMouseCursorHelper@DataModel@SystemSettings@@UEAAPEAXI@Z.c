/*
 * XREFs of ??_ECMouseCursorHelper@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006C410
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000C7B0 (--3@YAXPEAX_K@Z.c)
 *     ??1CMouseCursorHelper@DataModel@SystemSettings@@UEAA@XZ @ 0x18006C084 (--1CMouseCursorHelper@DataModel@SystemSettings@@UEAA@XZ.c)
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
