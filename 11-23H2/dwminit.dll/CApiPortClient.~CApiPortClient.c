/*
 * XREFs of ??1CApiPortClient@@QEAA@XZ
 * Callers:
 *     _dynamic_atexit_destructor_for__g_PortClient__
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2163525945@@@details@wil@@QEAA_NXZ
 *     ?Disconnect@CApiPortClient@@AEAAXXZ
 *     ?ReleaseExtraDataSection@CApiPortClient@@AEAAXXZ
 */

void __fastcall CApiPortClient::~CApiPortClient(CApiPortClient *this)
{
  _RTL_CRITICAL_SECTION *v1; // rbx

  v1 = (_RTL_CRITICAL_SECTION *)((char *)this + 32);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 32));
  CApiPortClient::Disconnect(this);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_2163525945>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_2163525945>::GetImpl'::`2'::impl) )
  {
    CApiPortClient::ReleaseExtraDataSection(this);
  }
  *((_BYTE *)this + 72) = 1;
  if ( v1 )
  {
    LeaveCriticalSection(v1);
  }
  DeleteCriticalSection(v1);
}
