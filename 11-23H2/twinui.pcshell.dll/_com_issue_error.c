/*
 * XREFs of ?_com_issue_error@@YAXJ@Z
 * Callers:
 *     ??0_bstr_t@@QEAA@PEBG@Z
 *     ??0_variant_t@@QEAA@PEBG@Z
 *     ??0Data_t@_bstr_t@@QEAA@PEBG@Z
 *     ??1_variant_t@@QEAA@XZ
 *     ??1PWSLayoutPolicyManager@@UEAA@XZ
 *     ??1TaskbarLayoutPolicyManager@@UEAA@XZ
 *     ??4_bstr_t@@QEAAAEAV0@PEBG@Z
 *     ?AddSchemaToCollection@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@YAJPEBG0PEAUIXMLDOMSchemaCollection@@@Z
 *     ?ChangeType@_variant_t@@QEAAXGPEBV1@@Z
 *     ?GetBoolAttributeValue@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@YAJPEAUIXMLDOMElement@@AEBV_bstr_t@@PEA_N@Z
 *     ?GetStringAttributeValue@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@YAJPEAUIXMLDOMElement@@AEBV_bstr_t@@AEAV?$shared_ptr@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@Z
 *     ?GetUintAttributeValue@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@YAJPEAUIXMLDOMElement@@AEBV_bstr_t@@PEAI@Z
 *     ?RuntimeClassInitialize@PWSLayoutPolicyManager@@QEAAJXZ
 *     ?RuntimeClassInitialize@TaskbarLayoutPolicyManager@@QEAAJXZ
 *     ?ValidateLayoutFile@CuratedTileCollections@UnifiedTile@Shell@WindowsInternal@@YAJV?$vector@U?$pair@PEBGPEBG@std@@V?$allocator@U?$pair@PEBGPEBG@std@@@2@@std@@PEAUIXMLDOMDocument@@@Z
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __fastcall __noreturn _com_issue_error(char *a1)
{
  int v1; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  wil::details::in1diag3::Throw_Hr(
    retaddr,
    38LL,
    (__int64)"pcshell\\twinui\\dll\\twinui.cpp",
    (const char *)(unsigned int)a1,
    v1);
}
