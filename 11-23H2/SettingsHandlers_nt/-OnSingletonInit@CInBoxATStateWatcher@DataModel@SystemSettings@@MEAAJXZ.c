/*
 * XREFs of ?OnSingletonInit@CInBoxATStateWatcher@DataModel@SystemSettings@@MEAAJXZ @ 0x180081C70
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800273BC (-Register@-$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

__int64 __fastcall SystemSettings::DataModel::CInBoxATStateWatcher::OnSingletonInit(char **this)
{
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
    this[26],
    (unsigned __int64)(this + 21) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  return 0LL;
}
