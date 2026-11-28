/*
 * XREFs of ?GetObjectFromBindCtx@@YAJPEAUIBindCtx@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x180024748
 * Callers:
 *     ?_GetItemFromParseAndCreateItemBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x18002404C (-_GetItemFromParseAndCreateItemBindCtx@@YAJPEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x1801C3BD0 (-ParseDisplayName@CMergedFolder@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELAT.c)
 *     ?SHRemoveSkipBindCtx@@YAXPEAUIBindCtx@@PEAUIUnknown@@@Z @ 0x1801CA528 (-SHRemoveSkipBindCtx@@YAXPEAUIBindCtx@@PEAUIUnknown@@@Z.c)
 *     ?SHAddSkipBindCtx@@YAJPEAUIBindCtx@@PEAUIUnknown@@@Z @ 0x1802600F0 (-SHAddSkipBindCtx@@YAJPEAUIBindCtx@@PEAUIUnknown@@@Z.c)
 *     ??$_BindCtx_SetValue@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@@Z @ 0x18038E508 (--$_BindCtx_SetValue@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@@Z.c)
 *     ??$_CreatePropertyBagBindCtx@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@PEAPEAU0@@Z @ 0x18038E600 (--$_CreatePropertyBagBindCtx@U_GUID@@@@YAJPEAUIBindCtx@@PEBGU_GUID@@PEAPEAU0@@Z.c)
 *     ?SHGetPostEnumOpFromBindCtx@@YAJPEAUIBindCtx@@PEAUtagENUMHINTINFO@@@Z @ 0x18040B90C (-SHGetPostEnumOpFromBindCtx@@YAJPEAUIBindCtx@@PEAUtagENUMHINTINFO@@@Z.c)
 *     ??$_BindCtx_GetValue@PEAG@@YAJPEAUIBindCtx@@PEBGPEAPEAG@Z @ 0x180412550 (--$_BindCtx_GetValue@PEAG@@YAJPEAUIBindCtx@@PEBGPEAPEAG@Z.c)
 *     ?Download@CLocalCopyHelper@@UEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIBindCtx@@PEAPEAG@Z @ 0x180413180 (-Download@CLocalCopyHelper@@UEAAJPEAUHWND__@@W4LCFLAGS@@PEAUIBindCtx@@PEAPEAG@Z.c)
 *     ?SHGetOriginalItemFromBindCtx@@YAJPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAUIShellFolder@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x180433E60 (-SHGetOriginalItemFromBindCtx@@YAJPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@PEAPEAUIShellFolder.c)
 *     ?_RevokeSimpleParseBindCtx@CCDBurnFolder@@AEAAHPEAUIBindCtx@@PEAPEAUIFileSystemBindData@@@Z @ 0x18044E47C (-_RevokeSimpleParseBindCtx@CCDBurnFolder@@AEAAHPEAUIBindCtx@@PEAPEAUIFileSystemBindData@@@Z.c)
 *     ?_CreateFolderBindCtx@CMergedFolder@@IEAAXPEAUIBindCtx@@PEAPEAU2@@Z @ 0x180457F7C (-_CreateFolderBindCtx@CMergedFolder@@IEAAXPEAUIBindCtx@@PEAPEAU2@@Z.c)
 *     ??$_BindCtx_SetValue@H@@YAJPEAUIBindCtx@@PEBGH@Z @ 0x18047D804 (--$_BindCtx_SetValue@H@@YAJPEAUIBindCtx@@PEBGH@Z.c)
 *     ??$_CreatePropertyBagBindCtx@H@@YAJPEAUIBindCtx@@PEBGHPEAPEAU0@@Z @ 0x1805240C4 (--$_CreatePropertyBagBindCtx@H@@YAJPEAUIBindCtx@@PEBGHPEAPEAU0@@Z.c)
 *     ??$_BindCtx_SetValue@PEBG@@YAJPEAUIBindCtx@@PEBG1@Z @ 0x18059C0EC (--$_BindCtx_SetValue@PEBG@@YAJPEAUIBindCtx@@PEBG1@Z.c)
 *     ?OnProgress@CBSCLocalCopyHelper@@UEAAJKKKPEBG@Z @ 0x18059C480 (-OnProgress@CBSCLocalCopyHelper@@UEAAJKKKPEBG@Z.c)
 *     ?ParseDisplayName@CDelegateFolderBaseNoUI@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMIDLIST_RELATIVE@@3@Z @ 0x18064B620 (-ParseDisplayName@CDelegateFolderBaseNoUI@@UEAAJPEAUHWND__@@PEAUIBindCtx@@PEAGPEAKPEAPEAU_ITEMID.c)
 *     ?_AddAggregatorCookieIfAvailable@CDelegateFolderBaseNoUI@@IEAAJPEAUIPropertyBag@@PEAUIBindCtx@@@Z @ 0x18064B898 (-_AddAggregatorCookieIfAvailable@CDelegateFolderBaseNoUI@@IEAAJPEAUIPropertyBag@@PEAUIBindCtx@@@.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall GetObjectFromBindCtx(
        struct IBindCtx *a1,
        const unsigned __int16 *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned int v6; // ebx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF

  *a4 = 0LL;
  v6 = -2147467262;
  if ( a1
    && ((int (__fastcall *)(struct IBindCtx *, const unsigned __int16 *, __int64 *))a1->lpVtbl->GetObjectParam)(
         a1,
         a2,
         &v8) >= 0 )
  {
    v6 = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v8)(v8, a3, a4);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return v6;
}
