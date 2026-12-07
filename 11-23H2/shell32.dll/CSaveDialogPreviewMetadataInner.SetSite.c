/*
 * XREFs of ?SetSite@CSaveDialogPreviewMetadataInner@@UEAAJPEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ID49718509@@@details@wil@@QEAA_NXZ
 *     ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ
 *     ?SetInitialSize@CDUISizerElement@@QEAAJH@Z
 *     ?SetMinSize@CDUISizerElement@@QEAAJH@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSaveDialogPreviewMetadataInner::SetSite(CSaveDialogPreviewMetadataInner *this, struct IUnknown *a2)
{
  IUnknown **v4; // rdi
  int v5; // eax
  void *v6; // rcx
  __int64 Root; // rbx
  unsigned __int16 v8; // ax
  CDUISizerElement *Descendent; // rax
  CDUISizerElement *v10; // rbx
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  void *v13; // [rsp+28h] [rbp-20h] BYREF
  int v14; // [rsp+30h] [rbp-18h] BYREF

  if ( *((int *)this + 47) >= 0
    && IUnknown_QueryService(
         *((IUnknown **)this + 1),
         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &GUID_42f85136_db7e_439c_85f1_e4075d135fc8,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 64LL))(ppvOut, *((unsigned int *)this + 46));
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  *((_DWORD *)this + 47) = -2147467259;
  IUnknown_Set((IUnknown **)this + 1, a2);
  v4 = (IUnknown **)((char *)this - 208);
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 1),
         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &GUID_42f85136_db7e_439c_85f1_e4075d135fc8,
         &ppvOut) >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(void *, unsigned __int64, char *))(*(_QWORD *)ppvOut + 56LL))(
           ppvOut,
           ((unsigned __int64)this + 168) & -(__int64)(this != (CSaveDialogPreviewMetadataInner *)208),
           (char *)this + 184);
    v6 = ppvOut;
    *((_DWORD *)this + 47) = v5;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID49718509>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ID49718509>::GetImpl'::`2'::impl)
    && IUnknown_QueryService(
         *((IUnknown **)this + 1),
         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &v13) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)v13 + 40LL))(v13, &v14) >= 0 && (v14 & 0x800) == 0 )
    {
      Root = DirectUI::Element::GetRoot((__int64)this - 208);
      v8 = StrToID((__int64)L"CommonItemDialogSizer");
      Descendent = (CDUISizerElement *)DirectUI::Element::FindDescendent(Root, v8);
      v10 = Descendent;
      if ( Descendent )
      {
        CDUISizerElement::SetInitialSize(Descendent, 0x41u);
        CDUISizerElement::SetMinSize(v10, 0x41u);
      }
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
  }
  CSaveDialogPreviewMetadataInner::_FillSaveDialogPreviewPane(v4);
  return 0LL;
}
