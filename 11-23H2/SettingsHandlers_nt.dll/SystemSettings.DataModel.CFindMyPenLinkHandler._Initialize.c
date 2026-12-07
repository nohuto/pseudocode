/*
 * XREFs of ?_Initialize@CFindMyPenLinkHandler@DataModel@SystemSettings@@AEAAXXZ
 * Callers:
 *     ?get_IsApplicable@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z
 *     ?GetProperty@CFindMyPenLinkHandler@DataModel@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z
 * Callees:
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 */

void __fastcall SystemSettings::DataModel::CFindMyPenLinkHandler::_Initialize(
        SystemSettings::DataModel::CFindMyPenLinkHandler *this)
{
  if ( !*((_BYTE *)this + 296) )
  {
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
      *(char **)(*((_QWORD *)this + 11) + 24LL),
      ((unsigned __int64)this + 216) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
    *((_BYTE *)this + 296) = 1;
  }
}
