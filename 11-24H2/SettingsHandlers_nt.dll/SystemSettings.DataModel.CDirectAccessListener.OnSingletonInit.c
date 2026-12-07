/*
 * XREFs of ?OnSingletonInit@CDirectAccessListener@DataModel@SystemSettings@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Subscribe@CDirectAccessListener@DataModel@SystemSettings@@AEAAJXZ
 */

__int64 __fastcall SystemSettings::DataModel::CDirectAccessListener::OnSingletonInit(
        SystemSettings::DataModel::CDirectAccessListener *this)
{
  __int64 *v1; // rdi
  __int64 result; // rax
  bool v4; // sf
  bool v5; // sf

  v1 = (__int64 *)((char *)this + 352);
  result = NcaEngineOpen((__int64)this + 352);
  v4 = (int)result < 0;
  if ( (int)result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v4 = (int)result < 0;
  }
  if ( !v4 )
  {
    result = NcaNetworkOpen(*v1, (__int64)&NCA_NETWORK_DIRECTACCESS, (__int64)this + 360);
    v5 = (int)result < 0;
    if ( (int)result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v5 = (int)result < 0;
    }
    if ( !v5 )
    {
      return SystemSettings::DataModel::CDirectAccessListener::_Subscribe(this);
    }
  }
  return result;
}
