/*
 * XREFs of ?QueryService@CProperTreeHost@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18049AAE0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FileSystemPolicy_2021@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1802DDE34 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_FileSystemPolicy_2021@@@details@wil@@QEAA.c)
 */

__int64 __fastcall CProperTreeHost::QueryService(
        IUnknown **this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v8; // r8d
  __int64 v9; // rax
  __int64 v10; // rax
  IUnknown *v12; // rcx

  *a4 = 0LL;
  v8 = -2147467263;
  v9 = *(_QWORD *)&IID_INameSpaceTreeControl.Data1 - *(_QWORD *)&a2->Data1;
  if ( *(_QWORD *)&IID_INameSpaceTreeControl.Data1 == *(_QWORD *)&a2->Data1 )
    v9 = *(_QWORD *)IID_INameSpaceTreeControl.Data4 - *(_QWORD *)a2->Data4;
  if ( v9 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_FileSystemPolicy_2021>::ReportUsage(
      `wil::Feature<__WilFeatureTraits_Feature_FileSystemPolicy_2021>::GetImpl'::`2'::impl,
      1u);
    return (unsigned int)IUnknown_QueryService(this[9], a2, a3, a4);
  }
  v10 = *(_QWORD *)&a3->Data1 - *(_QWORD *)&IID_IUpdateNavPaneSettings.Data1;
  if ( *(_QWORD *)&a3->Data1 == *(_QWORD *)&IID_IUpdateNavPaneSettings.Data1 )
    v10 = *(_QWORD *)a3->Data4 - *(_QWORD *)IID_IUpdateNavPaneSettings.Data4;
  if ( !v10 )
    return (unsigned int)QISearch(this - 47, &stru_180624570, a3, a4);
  v12 = this[5];
  if ( v12 )
    return ((unsigned int (__fastcall *)(IUnknown *, const struct _GUID *, void **))v12->lpVtbl->QueryInterface)(
             v12,
             a3,
             a4);
  return v8;
}
