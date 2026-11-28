/*
 * XREFs of ?_GetNonEmptyPropertyDescriptionList@@YAJPEAUIShellItemArray@@AEBU_tagpropertykey@@PEAPEAUIPropertyDescriptionList@@@Z @ 0x180512E00
 * Callers:
 *     ?_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z @ 0x1805125FC (-_ExtractSelection@CMetadataExtractorWorkItem@@IEAAXKPEAUIShellItemArray@@@Z.c)
 *     ?_ExtractSelection@CPreviewTitleAreaWorkItem@@IEAAXKPEAUIShellItemArray@@@Z @ 0x180515E18 (-_ExtractSelection@CPreviewTitleAreaWorkItem@@IEAAXKPEAUIShellItemArray@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetNonEmptyPropertyDescriptionList(
        struct IShellItemArray *a1,
        const struct _tagpropertykey *a2,
        struct IPropertyDescriptionList **a3)
{
  int v4; // ebx
  __int64 v6; // [rsp+30h] [rbp-28h] BYREF
  int v7; // [rsp+38h] [rbp-20h] BYREF

  v4 = ((__int64 (__fastcall *)(struct IShellItemArray *, const PROPERTYKEY *, GUID *, __int64 *))a1->lpVtbl->GetPropertyDescriptionList)(
         a1,
         &PKEY_PropList_PreviewTitle,
         &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
         &v6);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 24LL))(v6, &v7);
    if ( v4 >= 0 )
    {
      if ( v7 )
        v4 = (**(__int64 (__fastcall ***)(__int64, GUID *, struct IPropertyDescriptionList **))v6)(
               v6,
               &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
               a3);
      else
        v4 = -2147467259;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v4;
}
