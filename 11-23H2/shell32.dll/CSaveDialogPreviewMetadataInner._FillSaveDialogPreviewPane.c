/*
 * XREFs of ?_FillSaveDialogPreviewPane@CSaveDialogPreviewMetadataInner@@AEAAJXZ
 * Callers:
 *     ?OnCollectedPropertiesChanged@CSaveDialogPreviewMetadataInner@@UEAAJXZ
 *     ?OnContentsChanged@CSaveDialogPreviewMetadataInner@@UEAAJXZ
 *     ?OnTypeChange@CSaveDialogPreviewMetadataInner@@UEAAJPEAUIFileDialog@@@Z
 *     ?SetSite@CSaveDialogPreviewMetadataInner@@UEAAJPEAUIUnknown@@@Z
 * Callees:
 *     ??$SafeRelease@UIPropertyDescriptionList@@@@YAXPEAPEAUIPropertyDescriptionList@@@Z
 *     ??$SafeRelease@UIPropertyStore@@@@YAXPEAPEAUIPropertyStore@@@Z
 *     ?_ClearPreviewPane@CPreviewMetadataInner@@IEAAJXZ
 *     ?DUI_CreateParserFromResource@@YAJPEAUHINSTANCE__@@IW4DUI_PARSER_LOAD_FLAGS@@W4DEVICE_SCALE_FACTOR@@PEAUHWND__@@PEAPEAVDUIXmlParser@DirectUI@@@Z
 *     ?s_AddRow@@YAJPEAVElement@DirectUI@@AEBU_tagpropertykey@@AEBUtagPROPVARIANT@@_NPEAVDUIXmlParser@2@3@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CSaveDialogPreviewMetadataInner::_FillSaveDialogPreviewPane(IUnknown **this)
{
  int v2; // edi
  int v3; // eax
  __int64 v4; // r9
  IUnknown *v5; // rbx
  unsigned int i; // ebx
  IUnknown *punk; // [rsp+38h] [rbp-19h] BYREF
  __int64 v9; // [rsp+40h] [rbp-11h] BYREF
  __int64 v10; // [rsp+48h] [rbp-9h] BYREF
  struct DirectUI::DUIXmlParser *v11; // [rsp+50h] [rbp-1h] BYREF
  void *ppvOut; // [rsp+58h] [rbp+7h] BYREF
  unsigned int v13; // [rsp+60h] [rbp+Fh] BYREF
  struct _tagpropertykey v14; // [rsp+68h] [rbp+17h] BYREF
  PROPVARIANT pvar; // [rsp+80h] [rbp+2Fh] BYREF

  v2 = CPreviewMetadataInner::_ClearPreviewPane((CPreviewMetadataInner *)this);
  if ( v2 >= 0 )
  {
    v2 = IUnknown_QueryService(
           this[27],
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
           &ppvOut);
    if ( v2 >= 0 )
    {
      punk = 0LL;
      v9 = 0LL;
      v3 = (*(__int64 (__fastcall **)(void *, IUnknown **, __int64 *))(*(_QWORD *)ppvOut + 96LL))(ppvOut, &punk, &v9);
      v13 = 0;
      v2 = v3;
      if ( v3 >= 0 && ((*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v9 + 24LL))(v9, &v13), v13) )
      {
        v2 = DUI_CreateParserFromResource((__int64)g_hinst, 8, (enum DEVICE_SCALE_FACTOR)1, v4, 0LL, &v11);
        if ( v2 >= 0 )
        {
          v5 = punk;
          IUnknown_Set(this + 36, 0LL);
          IUnknown_Set(this + 37, v5);
          for ( i = 0; i < v13; ++i )
          {
            v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v9 + 32LL))(
                   v9,
                   i,
                   &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                   &v10);
            if ( v2 >= 0 )
            {
              v2 = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v10 + 24LL))(v10, &v14);
              if ( v2 >= 0 )
              {
                v2 = ((__int64 (__fastcall *)(IUnknown *, struct _tagpropertykey *, PROPVARIANT *))punk->lpVtbl[1].Release)(
                       punk,
                       &v14,
                       &pvar);
                if ( v2 >= 0 )
                {
                  s_AddRow((struct DirectUI::Element *)this, &v14, &pvar, 0, v11, 0);
                  PropVariantClear(&pvar);
                }
              }
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
            }
          }
          DirectUI::DUIXmlParser::Destroy((__int64)v11);
        }
      }
      else
      {
        IUnknown_Set(this + 36, 0LL);
        IUnknown_Set(this + 37, 0LL);
      }
      SafeRelease<IPropertyStore>((__int64 *)&punk);
      SafeRelease<IPropertyDescriptionList>(&v9);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    }
  }
  return (unsigned int)v2;
}
