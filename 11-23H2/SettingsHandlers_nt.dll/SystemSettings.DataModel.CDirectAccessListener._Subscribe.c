/*
 * XREFs of ?_Subscribe@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ
 * Callers:
 *     ?_HandleNCAEvent@CDirectAccessListener@DataModel@SystemSettings@@AEAAXAEBUNCA_STATUS_EVENT_@@@Z
 *     ?OnSingletonInit@CDirectAccessListener@DataModel@SystemSettings@@MEAAJXZ
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::_Subscribe(
        SystemSettings::DataModel::CDirectAccessListener *this)
{
  __int64 result; // rax

  result = NcaStatusEventSubscribe(
             *((_QWORD *)this + 37),
             (__int64)SystemSettings::DataModel::CDirectAccessListener::s_OnNCAEvent,
             (__int64)this,
             (__int64)this + 304);
  if ( (int)result > 0 )
  {
    return (unsigned __int16)result | 0x80070000;
  }
  return result;
}
