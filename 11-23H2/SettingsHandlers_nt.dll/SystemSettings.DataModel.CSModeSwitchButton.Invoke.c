/*
 * XREFs of ?Invoke@CSModeSwitchButton@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ
 *     ?LaunchStoreAppAsync@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEBG@Z
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z
 */

__int64 __fastcall SystemSettings::DataModel::CSModeSwitchButton::Invoke(
        SystemSettings::DataModel::CSModeSwitchButton *this,
        HWND a2)
{
  unsigned int v2; // ebx
  SystemSettings::DataModel::CActivationStateSingleton *v3; // rcx
  int v4; // eax

  v2 = 0;
  if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
  {
    SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
    v4 = SystemSettings::DataModel::CActivationStateSingleton::LaunchStoreAppAsync(
           v3,
           L"ms-windows-store://switchwindows");
    v2 = v4;
    if ( v4 < 0 )
    {
      CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(v4);
    }
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return v2;
}
