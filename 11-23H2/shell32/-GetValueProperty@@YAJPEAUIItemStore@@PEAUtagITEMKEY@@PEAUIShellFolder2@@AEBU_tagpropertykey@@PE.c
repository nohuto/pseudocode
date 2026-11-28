/*
 * XREFs of ?GetValueProperty@@YAJPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@AEBU_tagpropertykey@@PEAK@Z @ 0x18057B9B8
 * Callers:
 *     ?FilterGraphItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@_N@Z @ 0x18057AAD8 (-FilterGraphItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@@@@_.c)
 *     ?IsGraphFile@@YA_NPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@@Z @ 0x18057C90C (-IsGraphFile@@YA_NPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@@Z.c)
 *     ?ShouldRemoveLocalItem@@YA_NPEAUIShellFolder2@@PEAUIItemStore@@PEAUtagITEMKEY@@2@Z @ 0x18057DA00 (-ShouldRemoveLocalItem@@YA_NPEAUIShellFolder2@@PEAUIItemStore@@PEAUtagITEMKEY@@2@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ?GetAsUInt32@PropVariant@wil@@QEBAJPEAK@Z @ 0x1802999B8 (-GetAsUInt32@PropVariant@wil@@QEBAJPEAK@Z.c)
 *     ?ItemStore_GetPropValueForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180491BDC (-ItemStore_GetPropValueForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewS.c)
 */

__int64 __fastcall GetValueProperty(
        struct IItemStore *a1,
        struct tagITEMKEY *a2,
        struct IShellFolder2 *a3,
        const struct _tagpropertykey *a4,
        unsigned int *a5)
{
  int PropValueForItem; // eax
  HRESULT AsUInt32; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  PROPVARIANT pvar; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a5 = 0;
  pvar.vt = 0;
  PropValueForItem = ItemStore_GetPropValueForItem(a1, a2, a3, 0LL, &PKEY_Home_GraphFileType, &pvar);
  AsUInt32 = PropValueForItem;
  if ( PropValueForItem < 0 )
  {
    v7 = (unsigned int)PropValueForItem;
    v8 = 1107LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvtasks.cpp",
      (const char *)v7);
    goto LABEL_9;
  }
  AsUInt32 = wil::PropVariant::GetAsUInt32(&pvar, a5);
  if ( AsUInt32 >= 0 )
  {
    AsUInt32 = 0;
    goto LABEL_9;
  }
  if ( AsUInt32 != -2147023728 )
  {
    v7 = (unsigned int)AsUInt32;
    v8 = 1108LL;
    goto LABEL_7;
  }
  AsUInt32 = -2147023728;
LABEL_9:
  PropVariantClear(&pvar);
  return (unsigned int)AsUInt32;
}
