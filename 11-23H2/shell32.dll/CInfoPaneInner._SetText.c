/*
 * XREFs of ?_SetText@CInfoPaneInner@@AEAAJXZ
 * Callers:
 *     ?LayoutInitialized@CInfoPaneInner@@UEAAJXZ
 *     ?OnContentsChanged@CInfoPaneInner@@UEAAJXZ
 * Callees:
 *     ?_EnsureLayout@CInfoPaneInner@@AEAAJXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CInfoPaneInner::_SetText(IUnknown **this)
{
  int v2; // esi
  unsigned __int16 v4; // ax
  __int64 Descendent; // rax
  __int64 v6; // rdi
  __int64 v7; // rdx
  unsigned __int16 v8; // ax
  __int64 v9; // rdi
  unsigned __int16 v10; // ax
  __int64 v11; // rax
  __int64 v12; // r14
  __int64 v13; // rdx
  LPVOID pv; // [rsp+20h] [rbp-30h] BYREF
  LPVOID v15; // [rsp+28h] [rbp-28h] BYREF
  __int64 v16; // [rsp+30h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-18h] BYREF

  pv = 0LL;
  v15 = 0LL;
  if ( IUnknown_QueryService(this[27], &IID_IFolderView, &GUID_cde725b0_ccc9_4519_917e_325d72fab4ce, &ppvOut) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, GUID *, __int64 *))(*(_QWORD *)ppvOut + 40LL))(
           ppvOut,
           &GUID_38698b65_1ca7_458c_b4d6_e0a51379c1d2,
           &v16) >= 0 )
    {
      (*(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v16 + 24LL))(v16, &pv);
      (*(void (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v16 + 32LL))(v16, &v15);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  v2 = 0;
  if ( (pv || v15) && (int)CInfoPaneInner::_EnsureLayout((CInfoPaneInner *)this) >= 0 )
  {
    v4 = StrToID((__int64)L"InfoPaneTitle");
    Descendent = DirectUI::Element::FindDescendent((__int64)this, v4);
    v6 = Descendent;
    if ( Descendent )
    {
      if ( pv )
      {
        DirectUI::Element::SetContentString(Descendent, (__int64)pv);
        LOBYTE(v7) = 1;
        DirectUI::Element::SetAccessible(v6, v7);
        DirectUI::Element::SetAccRole(v6, 41LL);
        DirectUI::Element::RemoveLocalValue(v6, (__int64)DirectUI::Element::HeightProp);
        v2 = 1;
      }
      else
      {
        DirectUI::Element::SetHeight(Descendent, 0LL);
      }
    }
    v8 = StrToID((__int64)L"InfoPaneDescription");
    v9 = DirectUI::Element::FindDescendent((__int64)this, v8);
    v10 = StrToID((__int64)L"InfoPaneDescriptionContainer");
    v11 = DirectUI::Element::FindDescendent((__int64)this, v10);
    v12 = v11;
    if ( v9 )
    {
      if ( v15 )
      {
        DirectUI::Element::SetContentString(v9, (__int64)v15);
        LOBYTE(v13) = 1;
        DirectUI::Element::SetAccessible(v9, v13);
        DirectUI::Element::SetAccRole(v9, 41LL);
        DirectUI::Element::RemoveLocalValue(v12, (__int64)DirectUI::Element::HeightProp);
        DirectUI::CCBase::SetNotifyHandler(v9, (__int64)CInfoPaneInner::_LinkNotifyHandler, (__int64)this);
LABEL_19:
        DirectUI::Element::RemoveLocalValue((__int64)this, (__int64)DirectUI::Element::HeightProp);
        DirectUI::Element::RemoveLocalValue((__int64)this, (__int64)DirectUI::Element::LayoutPosProp);
        goto LABEL_8;
      }
      DirectUI::Element::SetHeight(v11, 0LL);
    }
    if ( v2 )
    {
      goto LABEL_19;
    }
  }
  DirectUI::Element::SetHeight((__int64)this, 0LL);
  DirectUI::Element::SetLayoutPos((__int64)this, 4294967293LL);
LABEL_8:
  CoTaskMemFree(pv);
  CoTaskMemFree(v15);
  return 0LL;
}
