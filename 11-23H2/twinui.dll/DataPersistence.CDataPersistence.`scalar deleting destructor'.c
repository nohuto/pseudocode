/*
 * XREFs of ??_GCDataPersistence@DataPersistence@@UEAAPEAXI@Z
 * Callers:
 *     ??_ECDataPersistence@DataPersistence@@WEI@EAAPEAXI@Z
 * Callees:
 *     ??1CDataPersistence@DataPersistence@@UEAA@XZ
 */

DataPersistence::CDataPersistence *__fastcall DataPersistence::CDataPersistence::`scalar deleting destructor'(
        DataPersistence::CDataPersistence *this,
        char a2)
{
  DataPersistence::CDataPersistence::~CDataPersistence(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete((__int64)this);
  }
  return this;
}
