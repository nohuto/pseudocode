/*
 * XREFs of ?_Initialize@CDirectAccessHandlerBase@DataModel@SystemSettings@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CSingletonHelper@W4ActivationCompletionType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z
 */

void __fastcall SystemSettings::DataModel::CDirectAccessHandlerBase::_Initialize(
        SystemSettings::DataModel::CDirectAccessHandlerBase *this)
{
  if ( !*((_BYTE *)this + 32) )
  {
    *((_BYTE *)this + 32) = 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ActivationCompletionType>::Register(
      (char *)SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener,
      (__int64)this);
  }
}
