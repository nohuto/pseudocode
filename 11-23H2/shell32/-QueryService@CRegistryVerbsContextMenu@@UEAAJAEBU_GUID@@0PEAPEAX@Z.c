/*
 * XREFs of ?QueryService@CRegistryVerbsContextMenu@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800C79B0
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_38616832@@@details@wil@@QEAA_NXZ @ 0x18010E58C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_38616832@@@details@wil@@QEAA_NXZ.c)
 */

HRESULT __fastcall CRegistryVerbsContextMenu::QueryService(
        IUnknown **this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  IUnknown **v6; // rbx
  const QITAB *v7; // rdx

  if ( *(_OWORD *)a2 != *(_OWORD *)&GUID_c2b937a9_3110_4398_8a56_f34c6342d244
    && (*(_QWORD *)&a2->Data1 != *(_QWORD *)&IID_ICreatingProcessError.Data1
     || *(_QWORD *)a2->Data4 != *(_QWORD *)IID_ICreatingProcessError.Data4)
    && (((_DWORD)this[20] & 0x4000000) == 0
     || *(_QWORD *)&SID_ExecuteLogUsage.Revision != *(_QWORD *)&a2->Data1
     || *(_QWORD *)SID_ExecuteLogUsage.SubAuthority != *(_QWORD *)a2->Data4) )
  {
    return IUnknown_QueryService(this[7], a2, a3, a4);
  }
  v6 = this - 3;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_38616832>::__private_IsEnabled(
                          &`wil::Feature<__WilFeatureTraits_Feature_38616832>::GetImpl'::`2'::impl,
                          a2,
                          a3,
                          a4) )
    v7 = (const QITAB *)&`CRegistryVerbsContextMenu::QueryInterface'::`5'::qit;
  else
    v7 = &`CRegistryVerbsContextMenu::QueryInterface'::`7'::qit;
  return QISearch(v6, v7, a3, a4);
}
