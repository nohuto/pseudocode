/*
 * XREFs of ??_ECDirectAccessHandlerBase@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDirectAccessHandlerBase@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

RTL_SRWLOCK *__fastcall SystemSettings::DataModel::CDirectAccessHandlerBase::`vector deleting destructor'(
        RTL_SRWLOCK *this,
        char a2)
{
  SystemSettings::DataModel::CDirectAccessHandlerBase::~CDirectAccessHandlerBase(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
