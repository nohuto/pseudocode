/*
 * XREFs of ?Read@CInstClassFactory@@UEAAJPEBGPEAUtagVARIANT@@PEAUIErrorLog@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_FolderShortcutCrash@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     IsEqualGUID
 */

__int64 __fastcall CInstClassFactory::Read(
        CInstClassFactory *this,
        const unsigned __int16 *a2,
        struct tagVARIANT *a3,
        struct IErrorLog *a4)
{
  __int64 v8; // rdx
  __int64 v9; // r8
  int *v10; // r9
  unsigned int v11; // ebx

  v11 = 0;
  if ( !StrCmpICW(L"THIS.CLSID", a2) )
  {
    return (unsigned int)InitVariantFromBuffer((char *)this + 32, 0x10u, a3);
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_FolderShortcutCrash>::__private_IsEnabled(
          `wil::Feature<__WilFeatureTraits_Feature_Servicing_FolderShortcutCrash>::GetImpl'::`2'::impl,
          v8,
          v9,
          v10)
    || !IsEqualGUID((_QWORD *)this + 6, &CLSID_FolderShortcut)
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
  return v11;
}
