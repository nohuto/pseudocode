/*
 * XREFs of ?get_IsApplicable@CTokenError@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180093000
 * Callers:
 *     <none>
 * Callees:
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18008C2EC (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CTokenError::get_IsApplicable(
        SystemSettings::DataModel::CTokenError *this,
        bool *a2)
{
  unsigned int v3; // ebx

  v3 = -2147467259;
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    v3 = 0;
    *a2 = *((_BYTE *)SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() + 1936) == 1;
  }
  return v3;
}
