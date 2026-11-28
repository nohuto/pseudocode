/*
 * XREFs of ?GetBooleanProperty@@YAJPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@AEBU_tagpropertykey@@PEA_N@Z @ 0x18057B244
 * Callers:
 *     ?IsPinnedFile@@YA_NPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@@Z @ 0x180135E84 (-IsPinnedFile@@YA_NPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@@Z.c)
 *     ?RemoveDuplicateItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@AEAV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@AEAV?$vector@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@6@@Z @ 0x18057D324 (-RemoveDuplicateItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV-$CDSA@UtagITEMKEY@.c)
 * Callees:
 *     ?GetAsBoolean@PropVariant@wil@@QEBAJPEA_N@Z @ 0x18000ED70 (-GetAsBoolean@PropVariant@wil@@QEBAJPEA_N@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800D2020 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     ??1CPropVariant@@QEAA@XZ @ 0x18027F0F0 (--1CPropVariant@@QEAA@XZ.c)
 *     ?ItemStore_GetPropValueForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x180491BDC (-ItemStore_GetPropValueForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewS.c)
 */

__int64 __fastcall GetBooleanProperty(
        struct IItemStore *a1,
        struct tagITEMKEY *a2,
        struct IShellFolder2 *a3,
        const struct _tagpropertykey *a4,
        bool *a5)
{
  int PropValueForItem; // eax
  HRESULT AsBoolean; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  PROPVARIANT pvar; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a5 = 0;
  pvar.vt = 0;
  PropValueForItem = ItemStore_GetPropValueForItem(a1, a2, a3, 0LL, a4, &pvar);
  AsBoolean = PropValueForItem;
  if ( PropValueForItem < 0 )
  {
    v7 = (unsigned int)PropValueForItem;
    v8 = 1116LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvtasks.cpp",
      (const char *)v7);
    goto LABEL_9;
  }
  AsBoolean = wil::PropVariant::GetAsBoolean(&pvar, a5);
  if ( AsBoolean >= 0 )
  {
    AsBoolean = 0;
    goto LABEL_9;
  }
  if ( AsBoolean != -2147023728 )
  {
    v7 = (unsigned int)AsBoolean;
    v8 = 1117LL;
    goto LABEL_7;
  }
  AsBoolean = -2147023728;
LABEL_9:
  CPropVariant::~CPropVariant(&pvar);
  return (unsigned int)AsBoolean;
}
