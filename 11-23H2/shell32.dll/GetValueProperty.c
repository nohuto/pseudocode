/*
 * XREFs of ?GetValueProperty@@YAJPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@AEBU_tagpropertykey@@PEAK@Z
 * Callers:
 *     ?FilterGraphItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@_N@Z
 *     ?IsGraphFile@@YA_NPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@@Z
 *     ?ShouldRemoveLocalItem@@YA_NPEAUIShellFolder2@@PEAUIItemStore@@PEAUtagITEMKEY@@2@Z
 * Callees:
 *     ?GetAsUInt32@PropVariant@wil@@QEBAJPEAK@Z
 *     ?ItemStore_GetPropValueForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall GetValueProperty(
        struct IItemStore *a1,
        struct tagITEMKEY *a2,
        IShellFolder *a3,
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
      v8,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvtasks.cpp",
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
