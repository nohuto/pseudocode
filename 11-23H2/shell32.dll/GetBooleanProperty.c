/*
 * XREFs of ?GetBooleanProperty@@YAJPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@AEBU_tagpropertykey@@PEA_N@Z
 * Callers:
 *     ?IsPinnedFile@@YA_NPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@@Z
 *     ?RemoveDuplicateItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@AEAV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@AEAV?$vector@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@6@@Z
 * Callees:
 *     ??1CPropVariant@@QEAA@XZ
 *     ?GetAsBoolean@PropVariant@wil@@QEBAJPEA_N@Z
 *     ?ItemStore_GetPropValueForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall GetBooleanProperty(
        struct IItemStore *a1,
        struct tagITEMKEY *a2,
        IShellFolder *a3,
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
      v8,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvtasks.cpp",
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
