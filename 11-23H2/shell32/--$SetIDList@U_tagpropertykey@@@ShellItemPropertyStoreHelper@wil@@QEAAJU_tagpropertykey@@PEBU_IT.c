/*
 * XREFs of ??$SetIDList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEAAJU_tagpropertykey@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1803364DC
 * Callers:
 *     ??$SetShellItemAsIdList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEAAJU_tagpropertykey@@PEAUIShellItem@@@Z @ 0x180336590 (--$SetShellItemAsIdList@U_tagpropertykey@@@ShellItemPropertyStoreHelper@wil@@QEAAJU_tagpropertyk.c)
 * Callees:
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180090610 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     __security_check_cookie @ 0x1800EF190 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ShellItemPropertyStoreHelper::SetIDList<_tagpropertykey>(
        _QWORD *a1,
        __int64 a2,
        const struct _ITEMIDLIST_RELATIVE *a3)
{
  UINT v6; // eax
  HRESULT inited; // ebx
  PROPVARIANT ppropvar; // [rsp+20h] [rbp-38h] BYREF

  memset(&ppropvar, 0, sizeof(ppropvar));
  v6 = ILGetSizeAndDepth(a3, 0LL);
  inited = InitPropVariantFromBuffer(a3, v6, &ppropvar);
  if ( inited >= 0 )
    inited = (*(__int64 (__fastcall **)(_QWORD, __int64, PROPVARIANT *))(*(_QWORD *)*a1 + 48LL))(*a1, a2, &ppropvar);
  PropVariantClear(&ppropvar);
  return (unsigned int)inited;
}
