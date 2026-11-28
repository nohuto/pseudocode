/*
 * XREFs of ?_Initialize@CDirectAccessHandlerBase@DataModel@SystemSettings@@MEAAXXZ @ 0x1800FE6E0
 * Callers:
 *     <none>
 * Callees:
 *     ?Register@?$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1800990FC (-Register@-$CSingletonHelper@W4KeyboardSettings@DataModel@SystemSettings@@@DataModel@SystemSetti.c)
 */

void __fastcall SystemSettings::DataModel::CDirectAccessHandlerBase::_Initialize(
        SystemSettings::DataModel::CDirectAccessHandlerBase *this)
{
  if ( !*((_BYTE *)this + 32) )
  {
    *((_BYTE *)this + 32) = 1;
    SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::KeyboardSettings>::Register(
      (char *)&SystemSettings::DataModel::CDirectAccessListener::s_directAccessListener,
      (__int64)this);
  }
}
