/*
 * XREFs of ?OnSingletonDeinit@CDirectAccessListener@DataModel@SystemSettings@@MEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_Unsubscribe@CDirectAccessListener@DataModel@SystemSettings@@AEAAXXZ
 */

void __fastcall SystemSettings::DataModel::CDirectAccessListener::OnSingletonDeinit(
        SystemSettings::DataModel::CDirectAccessListener *this)
{
  __int64 *v2; // rbx

  SystemSettings::DataModel::CDirectAccessListener::_Unsubscribe(this);
  v2 = (__int64 *)((char *)this + 352);
  if ( *((_QWORD *)this + 45) )
  {
    NcaNetworkClose(*v2);
    *((_QWORD *)this + 45) = 0LL;
  }
  if ( *v2 )
  {
    NcaEngineClose((void *)*v2);
    *v2 = 0LL;
  }
}
