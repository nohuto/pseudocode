/*
 * XREFs of ?OnSingletonInit@CDirectAccessListener@DataModel@SystemSettings@@MEAAJXZ @ 0x1800A2590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall SystemSettings::DataModel::CDirectAccessListener::OnSingletonInit(void **this)
{
  void **v1; // rdi
  int result; // eax
  bool v4; // sf
  bool v5; // sf

  v1 = this + 36;
  result = NcaEngineOpen(this + 36);
  v4 = result < 0;
  if ( result > 0 )
  {
    result = (unsigned __int16)result | 0x80070000;
    v4 = result < 0;
  }
  if ( !v4 )
  {
    result = NcaNetworkOpen(*v1, &NCA_NETWORK_DIRECTACCESS, this + 37);
    v5 = result < 0;
    if ( result > 0 )
    {
      result = (unsigned __int16)result | 0x80070000;
      v5 = result < 0;
    }
    if ( !v5 )
    {
      result = NcaStatusEventSubscribe(
                 this[37],
                 (void (*)(void *, const struct NCA_STATUS_EVENT_ *))SystemSettings::DataModel::CDirectAccessListener::s_OnNCAEvent,
                 this,
                 this + 38);
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
    }
  }
  return result;
}
