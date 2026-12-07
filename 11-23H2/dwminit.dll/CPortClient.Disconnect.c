/*
 * XREFs of ?Disconnect@CPortClient@@QEAAXXZ
 * Callers:
 *     ??1CPortClient@@UEAA@XZ
 *     ?DisconnectIfDeferred@CPortClient@@QEAAXXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2163525945@@@details@wil@@QEAA_NXZ
 */

void __fastcall CPortClient::Disconnect(CPortClient *this)
{
  void *v2; // r8
  void *v3; // rcx

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_2163525945>::__private_IsEnabled(`wil::Feature<__WilFeatureTraits_Feature_2163525945>::GetImpl'::`2'::impl) )
  {
    v2 = (void *)*((_QWORD *)this + 4);
    if ( v2 )
    {
      NtAlpcDeletePortSection(*((HANDLE *)this + 2), 0, v2);
    }
  }
  if ( *((_BYTE *)this + 24) )
  {
    v3 = (void *)*((_QWORD *)this + 2);
    if ( v3 )
    {
      CloseHandle(v3);
      *((_BYTE *)this + 24) = 0;
    }
  }
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 2) = 0;
}
