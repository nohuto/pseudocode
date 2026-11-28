/*
 * XREFs of ?IsPermitted@AsimovSyntheticEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180127E84
 * Callers:
 *     ?PersistSyntheticEventForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSyntheticEvent@23@V?$bitset@$01@std@@_N@Z @ 0x18017FDD0 (-PersistSyntheticEventForAsimov@AsimovEventSerializer@Diagnostics@Microsoft@@CAJAEAVAsimovSynthe.c)
 * Callees:
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1800C0B78 (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x180180DE8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate@@@details@.c)
 *     ?IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18018B5E4 (-IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 */

char __fastcall Microsoft::Diagnostics::AsimovSyntheticEvent::IsPermitted(
        Microsoft::Diagnostics::AsimovSyntheticEvent *this)
{
  bool IsWindowsDiagnosticData; // al
  unsigned int v3; // eax
  unsigned int v4; // eax

  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_DmaUtcUpdate>::GetImpl'::`2'::impl) )
    IsWindowsDiagnosticData = Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(this);
  else
    IsWindowsDiagnosticData = Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(this);
  if ( !IsWindowsDiagnosticData )
    return 1;
  v3 = *((_DWORD *)this + 70);
  if ( (*((_BYTE *)this + 696) & 0x40) != 0 )
    v4 = v3 >> 2;
  else
    v4 = v3 >> 3;
  return v4 & 1;
}
