/*
 * XREFs of ?HandleNotification@CRadioInstanceListBase@DataModel@SystemSettings@@UEAAXURadioNotification@23@@Z @ 0x180208CC0
 * Callers:
 *     ?HandleNotification@CBluetoothRadioInstanceList@DataModel@SystemSettings@@UEAAXURadioNotification@23@@Z @ 0x180208C40 (-HandleNotification@CBluetoothRadioInstanceList@DataModel@SystemSettings@@UEAAXURadioNotificatio.c)
 * Callees:
 *     ?OnInstanceAdd@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEAUIUIRadioInstance@@PEBG@Z @ 0x1802093EC (-OnInstanceAdd@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEAUIUIRadioInstance@@PEBG@.c)
 *     ?OnInstanceRadioChange@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEBGHH@Z @ 0x1802096D0 (-OnInstanceRadioChange@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEBGHH@Z.c)
 *     ?OnInstanceRemove@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEBG@Z @ 0x180209870 (-OnInstanceRemove@CRadioInstanceListBase@DataModel@SystemSettings@@IEAAJPEBG@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802DC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall SystemSettings::DataModel::CRadioInstanceListBase::HandleNotification(__int64 a1, __int64 a2)
{
  SystemSettings::DataModel::CRadioInstanceListBase *v2; // rdi
  __int64 result; // rax

  v2 = (SystemSettings::DataModel::CRadioInstanceListBase *)(a1 - 208);
  result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 208) + 264LL))(a1 - 208);
  if ( (int)result >= 0 )
  {
    if ( *(_DWORD *)a2 )
    {
      if ( *(_DWORD *)a2 == 1 )
      {
        return SystemSettings::DataModel::CRadioInstanceListBase::OnInstanceRemove(
                 v2,
                 *(const unsigned __int16 **)(a2 + 8));
      }
      else if ( *(_DWORD *)a2 == 2 )
      {
        return SystemSettings::DataModel::CRadioInstanceListBase::OnInstanceRadioChange(
                 v2,
                 *(const unsigned __int16 **)(a2 + 8),
                 *(_DWORD *)(a2 + 24),
                 *(_DWORD *)(a2 + 28));
      }
    }
    else
    {
      return SystemSettings::DataModel::CRadioInstanceListBase::OnInstanceAdd(
               v2,
               *(struct IUIRadioInstance **)(a2 + 16),
               *(const unsigned __int16 **)(a2 + 8));
    }
  }
  return result;
}
