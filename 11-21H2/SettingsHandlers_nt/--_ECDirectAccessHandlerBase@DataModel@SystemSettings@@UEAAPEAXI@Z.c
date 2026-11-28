/*
 * XREFs of ??_ECDirectAccessHandlerBase@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800A1B00
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x18000F124 (--3@YAXPEAX_K@Z.c)
 *     ??1CDirectAccessHandlerBase@DataModel@SystemSettings@@UEAA@XZ @ 0x1800A1AC0 (--1CDirectAccessHandlerBase@DataModel@SystemSettings@@UEAA@XZ.c)
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CDirectAccessHandlerBase::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CDirectAccessHandlerBase::~CDirectAccessHandlerBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
