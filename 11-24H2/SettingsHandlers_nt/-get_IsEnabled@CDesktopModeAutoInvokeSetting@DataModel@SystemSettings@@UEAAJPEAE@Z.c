/*
 * XREFs of ?get_IsEnabled@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x180114D00
 * Callers:
 *     <none>
 * Callees:
 *     ?_InitializeValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@AEAAXXZ @ 0x1801146D0 (-_InitializeValue@CDesktopModeAutoInvokeSetting@DataModel@SystemSettings@@AEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CDesktopModeAutoInvokeSetting::get_IsEnabled(
        SystemSettings::DataModel::CDesktopModeAutoInvokeSetting *this,
        bool *a2,
        __int64 a3,
        unsigned int a4)
{
  if ( !*((_BYTE *)this + 210) )
    SystemSettings::DataModel::CDesktopModeAutoInvokeSetting::_InitializeValue(this, (__int64)a2, a3, a4);
  *a2 = *((_BYTE *)this + 208) == 0;
  return 0LL;
}
