/*
 * XREFs of ?GetStringProperty@@YAJPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@AEBU_tagpropertykey@@PEAPEAG@Z
 * Callers:
 *     ?FilterGraphItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@_N@Z
 *     ?IsOneDriveFile@@YA_NPEAUIItemStore@@PEAUtagITEMKEY@@PEAUIShellFolder2@@@Z
 *     ?RemoveDuplicateIfNecessary@@YAXPEAUIShellFolder2@@PEAUIItemStore@@HPEAUtagITEMKEY@@H2AEAV?$vector@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@std@@@Z
 *     ?RemoveDuplicateItems@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStore@@PEAV?$CDSA@UtagITEMKEY@@@@AEAV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@HU?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@H@std@@@2@@std@@AEAV?$vector@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@V?$allocator@U?$pair@HV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@2@@6@@Z
 * Callees:
 *     ??1CPropVariant@@QEAA@XZ
 *     ?ItemStore_GetPropValueForItem@@YAJPEAUIItemStore@@PEBUtagITEMKEY@@PEAUIShellFolder2@@PEAUIViewStateInfo@@AEBU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     __security_check_cookie
 */

__int64 __fastcall GetStringProperty(
        struct IItemStore *a1,
        struct tagITEMKEY *a2,
        IShellFolder *a3,
        const struct _tagpropertykey *a4,
        unsigned __int16 **ppszOut)
{
  int PropValueForItem; // eax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  PROPVARIANT propvar; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *ppszOut = 0LL;
  propvar.vt = 0;
  PropValueForItem = ItemStore_GetPropValueForItem(a1, a2, a3, 0LL, a4, &propvar);
  v6 = PropValueForItem;
  if ( PropValueForItem >= 0 )
  {
    *ppszOut = 0LL;
    if ( !propvar.vt )
    {
      goto LABEL_9;
    }
    PropValueForItem = PropVariantToStringAlloc(&propvar, ppszOut);
    v6 = PropValueForItem;
    if ( PropValueForItem >= 0 )
    {
      v6 = 0;
      goto LABEL_10;
    }
    if ( PropValueForItem == -2147023728 )
    {
LABEL_9:
      v6 = -2147023728;
      goto LABEL_10;
    }
    v7 = 1099LL;
  }
  else
  {
    v7 = 1098LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v7,
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\dvtasks.cpp",
    (const char *)(unsigned int)PropValueForItem);
LABEL_10:
  CPropVariant::~CPropVariant(&propvar);
  return v6;
}
