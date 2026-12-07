/*
 * XREFs of ?_UpdateLayoutPos@CPreviewThumbnail@@AEAAJXZ
 * Callers:
 *     ?LayoutInitialized@CPreviewThumbnail@@UEAAJXZ
 *     ?Notify@CPreviewThumbnail@@UEAAJPEBG@Z
 * Callees:
 *     ?GetFixedThumbSize@CPreviewThumbnail@@QEAAHXZ
 *     ?GetHideProperty@CPreviewThumbnail@@QEAAPEBGPEAPEAVValue@DirectUI@@@Z
 *     ?GetMaxThumbSize@CPreviewThumbnail@@QEAAHXZ
 *     ?GetVertical@CPreviewThumbnail@@QEAA_NXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CPreviewThumbnail::_UpdateLayoutPos(IUnknown **this)
{
  HRESULT Service; // ebp
  BOOL v3; // edi
  const WCHAR *HideProperty; // rax
  int MaxThumbSize; // esi
  int FixedThumbSize; // eax
  CPreviewThumbnail *v7; // rcx
  __int64 v8; // rdx
  const struct DirectUI::PropertyInfo *(*v9)(void); // rdx
  unsigned int v11; // eax
  unsigned int v12; // eax
  struct DirectUI::Value *v13; // [rsp+20h] [rbp-28h] BYREF
  IPropertyBag *propBag; // [rsp+28h] [rbp-20h] BYREF
  BOOL value; // [rsp+30h] [rbp-18h] BYREF

  Service = IUnknown_QueryService(
              this[27],
              (const GUID *const)&SID_PerLayoutPropertyBag,
              &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
              (void **)&propBag);
  if ( Service >= 0 )
  {
    v3 = 0;
    HideProperty = CPreviewThumbnail::GetHideProperty((CPreviewThumbnail *)this, &v13);
    if ( HideProperty && PSPropertyBag_ReadBOOL(propBag, HideProperty, &value) >= 0 )
    {
      v3 = value;
    }
    DirectUI::Value::Release((__int64)v13);
    MaxThumbSize = CPreviewThumbnail::GetMaxThumbSize((CPreviewThumbnail *)this);
    FixedThumbSize = CPreviewThumbnail::GetFixedThumbSize((CPreviewThumbnail *)this);
    if ( v3 )
    {
      v8 = 4294967293LL;
    }
    else
    {
      if ( FixedThumbSize == -1 )
      {
        v7 = (CPreviewThumbnail *)this;
        if ( MaxThumbSize != -1 )
        {
          if ( CPreviewThumbnail::GetVertical((CPreviewThumbnail *)this) )
          {
            DirectUI::Element::SetLayoutPos((__int64)this, 1LL);
            v11 = CPreviewThumbnail::GetMaxThumbSize((CPreviewThumbnail *)this);
            DirectUI::Element::SetWidth((__int64)this, v11);
            v9 = DirectUI::Element::HeightProp;
            goto LABEL_11;
          }
          DirectUI::Element::SetLayoutPos((__int64)this, 0LL);
          v12 = CPreviewThumbnail::GetMaxThumbSize((CPreviewThumbnail *)this);
          DirectUI::Element::SetHeight((__int64)this, v12);
LABEL_10:
          v9 = DirectUI::Element::WidthProp;
LABEL_11:
          DirectUI::Element::RemoveLocalValue((__int64)this, (__int64)v9);
          ((void (__fastcall *)(IPropertyBag *))propBag->lpVtbl->Release)(propBag);
          return (unsigned int)Service;
        }
        v8 = 4LL;
LABEL_9:
        DirectUI::Element::SetLayoutPos((__int64)v7, v8);
        DirectUI::Element::RemoveLocalValue((__int64)this, (__int64)DirectUI::Element::HeightProp);
        goto LABEL_10;
      }
      v8 = 1LL;
    }
    v7 = (CPreviewThumbnail *)this;
    goto LABEL_9;
  }
  return (unsigned int)Service;
}
