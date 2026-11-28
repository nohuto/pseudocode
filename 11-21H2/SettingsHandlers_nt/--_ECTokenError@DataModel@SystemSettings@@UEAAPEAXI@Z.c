/*
 * XREFs of ??_ECTokenError@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180087090
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CTokenError@DataModel@SystemSettings@@UEAA@XZ @ 0x1800867BC (--1CTokenError@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CTokenError *__fastcall SystemSettings::DataModel::CTokenError::`vector deleting destructor'(
        SystemSettings::DataModel::CTokenError *this,
        char a2)
{
  SystemSettings::DataModel::CTokenError::~CTokenError(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
