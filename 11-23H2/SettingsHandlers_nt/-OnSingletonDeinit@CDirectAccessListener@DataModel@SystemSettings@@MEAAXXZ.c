/*
 * XREFs of ?OnSingletonDeinit@CDirectAccessListener@DataModel@SystemSettings@@MEAAXXZ @ 0x1800A0190
 * Callers:
 *     <none>
 * Callees:
 *     ?_Unsubscribe@CDirectAccessListener@DataModel@SystemSettings@@AEAAXXZ @ 0x1800A1558 (-_Unsubscribe@CDirectAccessListener@DataModel@SystemSettings@@AEAAXXZ.c)
 */

void __fastcall SystemSettings::DataModel::CDirectAccessListener::OnSingletonDeinit(
        SystemSettings::DataModel::CDirectAccessListener *this)
{
  void *v2; // rdx
  void **v3; // rbx

  SystemSettings::DataModel::CDirectAccessListener::_Unsubscribe(this);
  v2 = (void *)*((_QWORD *)this + 37);
  v3 = (void **)((char *)this + 288);
  if ( v2 )
  {
    NcaNetworkClose(*v3, v2);
    *((_QWORD *)this + 37) = 0LL;
  }
  if ( *v3 )
  {
    NcaEngineClose(*v3);
    *v3 = 0LL;
  }
}
