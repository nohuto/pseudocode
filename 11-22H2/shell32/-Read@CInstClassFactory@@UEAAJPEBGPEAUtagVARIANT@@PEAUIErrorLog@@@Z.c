/*
 * XREFs of ?Read@CInstClassFactory@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z @ 0x18024FDE0
 * Callers:
 *     <none>
 * Callees:
 *     IsEqualGUID @ 0x18007D000 (IsEqualGUID.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FolderShortcutCrash@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180251CD4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FolderShortcutCrash@@@d.c)
 */

__int64 __fastcall CInstClassFactory::Read(
        CInstClassFactory *this,
        const unsigned __int16 *a2,
        struct tagVARIANT *a3,
        struct IErrorLog *a4)
{
  unsigned int v8; // ebx

  v8 = 0;
  if ( !StrCmpICW(L"THIS.CLSID", a2) )
    return (unsigned int)InitVariantFromBuffer((char *)this + 32, 0x10u, a3);
  if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FolderShortcutCrash>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_FolderShortcutCrash>::GetImpl'::`2'::impl)
    || !IsEqualGUID((const GUID *)this + 3, &CLSID_FolderShortcut)
    || StrCmpICW(L"ShellLinkDataFlags", a2) )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *, struct tagVARIANT *, struct IErrorLog *))(**((_QWORD **)this + 8) + 24LL))(
                           *((_QWORD *)this + 8),
                           a2,
                           a3,
                           a4);
  }
  a3->lVal = 0x8000;
  a3->vt = 19;
  return v8;
}
