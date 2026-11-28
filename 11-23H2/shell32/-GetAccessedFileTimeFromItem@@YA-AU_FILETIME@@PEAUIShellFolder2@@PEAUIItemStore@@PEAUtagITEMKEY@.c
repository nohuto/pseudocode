/*
 * XREFs of ?GetAccessedFileTimeFromItem@@YA?AU_FILETIME@@PEAUIShellFolder2@@PEAUIItemStore@@PEAUtagITEMKEY@@@Z @ 0x180135850
 * Callers:
 *     ?RemoveDuplicateIfNecessary@@YAXPEAUIShellFolder2@@PEAUIItemStore@@HPEAUtagITEMKEY@@H2AEAV?$vector@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@@Z @ 0x180135EC0 (-RemoveDuplicateIfNecessary@@YAXPEAUIShellFolder2@@PEAUIItemStore@@HPEAUtagITEMKEY@@H2AEAV-$vect.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D1E70 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?ItemStore_GetPropValueForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180491BDC (-ItemStore_GetPropValueForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewS.c)
 */

FILETIME __fastcall GetAccessedFileTimeFromItem(struct IShellFolder2 *a1, struct IItemStore *a2, struct tagITEMKEY *a3)
{
  HRESULT PropValueForItem; // eax
  __int64 v4; // rdx
  FILETIME v5; // rbx
  FILETIME pftOut; // [rsp+30h] [rbp-38h] BYREF
  PROPVARIANT propvar; // [rsp+38h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  pftOut = 0LL;
  propvar.vt = 0;
  PropValueForItem = ItemStore_GetPropValueForItem(a2, a3, a1, 0LL, &PKEY_DateAccessed, &propvar);
  if ( PropValueForItem < 0 )
  {
    v4 = 1180LL;
LABEL_7:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v4,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvtasks.cpp",
      (const char *)(unsigned int)PropValueForItem);
    goto LABEL_8;
  }
  if ( !propvar.vt )
  {
    PropValueForItem = -2147023728;
LABEL_6:
    v4 = 1182LL;
    goto LABEL_7;
  }
  PropValueForItem = PropVariantToFileTime(&propvar, 0, &pftOut);
  if ( PropValueForItem < 0 )
    goto LABEL_6;
LABEL_8:
  v5 = pftOut;
  PropVariantClear(&propvar);
  return v5;
}
