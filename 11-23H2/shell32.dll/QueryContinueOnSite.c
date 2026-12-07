/*
 * XREFs of ?QueryContinueOnSite@@YAJPEAUIUnknown@@@Z
 * Callers:
 *     ?IItemCategorizer_SetCategories@@YAJPEAUIItemCategorizer@@PEAUIItemStore@@PEAUIItemKeyArray@@AEBU_tagpropertykey@@W4SETCAT_FLAGS@@PEAUIViewStateInfo@@PEAUIUnknown@@3@Z
 *     ?QueryContinue@CPCSettingsEnum@@UEAAJXZ
 * Callees:
 *     ?QueryShouldContinue@@YAJPEAUIQueryContinue@@@Z
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall QueryContinueOnSite(struct IUnknown *a1)
{
  unsigned int ShouldContinue; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  ShouldContinue = 0;
  if ( IUnknown_QueryService(a1, &IID_IQueryContinue, &GUID_7307055c_b24a_486b_9f25_163e597a28a9, &ppvOut) >= 0 )
  {
    ShouldContinue = QueryShouldContinue((struct IQueryContinue *)ppvOut);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return ShouldContinue;
}
