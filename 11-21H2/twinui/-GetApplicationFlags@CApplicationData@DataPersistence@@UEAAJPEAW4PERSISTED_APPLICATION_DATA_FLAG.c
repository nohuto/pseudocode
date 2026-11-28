/*
 * XREFs of ?GetApplicationFlags@CApplicationData@DataPersistence@@UEAAJPEAW4PERSISTED_APPLICATION_DATA_FLAGS@@@Z @ 0x18009DEF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall DataPersistence::CApplicationData::GetApplicationFlags(
        DataPersistence::CApplicationData *this,
        enum PERSISTED_APPLICATION_DATA_FLAGS *a2)
{
  *(_DWORD *)a2 = *((_DWORD *)this + 10);
  return 0LL;
}
