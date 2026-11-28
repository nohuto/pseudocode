/*
 * XREFs of ?get_IsApplicable@CActivationInfobarKMSDays@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x1800F2EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x1800558C0 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x1800E90D0 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x1800EBEC4 (-GetCurrent@CActivationStateSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 *     ?ShouldShowKmsInfobar@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAE@Z @ 0x1800F0F94 (-ShouldShowKmsInfobar@CActivationStateSingleton@DataModel@SystemSettings@@QEAAJPEAE@Z.c)
 */

__int64 __fastcall SystemSettings::DataModel::CActivationInfobarKMSDays::get_IsApplicable(
        SystemSettings::DataModel::CActivationInfobarKMSDays *this,
        bool *a2)
{
  unsigned int v2; // ebx
  SystemSettings::DataModel::CActivationStateSingleton *Current; // rax

  v2 = 0;
  if ( a2 )
  {
    if ( SystemSettings::DataModel::CActivationStateSingleton::GetCurrent() )
    {
      Current = SystemSettings::DataModel::CActivationStateSingleton::GetCurrent();
      SystemSettings::DataModel::CActivationStateSingleton::ShouldShowKmsInfobar(Current, a2);
    }
  }
  else
  {
    v2 = -2147024809;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(-2147024809);
  }
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(v2);
  return v2;
}
