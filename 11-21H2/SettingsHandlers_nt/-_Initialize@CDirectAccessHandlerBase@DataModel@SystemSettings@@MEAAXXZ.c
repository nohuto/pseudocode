/*
 * XREFs of ?_Initialize@CDirectAccessHandlerBase@DataModel@SystemSettings@@MEAAXXZ @ 0x1800A1B40
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180053D78 (-Register@-$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@Sys.c)
 */

void __fastcall SystemSettings::DataModel::CDirectAccessHandlerBase::_Initialize(
        SystemSettings::DataModel::CDirectAccessHandlerBase *this)
{
  if ( !*((_BYTE *)this + 32) )
  {
    *((_BYTE *)this + 32) = 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
      (char *)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener,
      (__int64)this);
  }
}
