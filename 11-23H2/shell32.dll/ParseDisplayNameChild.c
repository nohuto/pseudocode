/*
 * XREFs of ?ParseDisplayNameChild@@YAJPEAUIShellFolder@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAKPEAPEAU_ITEMID_CHILD@@4@Z
 * Callers:
 *     ?_AddAllOtherNamespaces@CMergedFolder@@AEAAXPEAPEAU_ITEMID_CHILD@@@Z
 *     ?_ForceParseDisplayName@CMergedFolder@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGHHPEAHPEAPEAU_ITEMID_CHILD@@@Z
 *     ?_FullIDListFromRelName@CNewMenu@@AEAAJPEBGPEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?_TryParseNameWithNamespace@CMergedFolder@@MEAAJPEBVCMergedFldrNamespace@@PEAUHWND__@@PEAUIBindCtx@@PEBGPEAPEAU_ITEMID_CHILD@@@Z
 *     ?SelectAndEditItem@CDefView@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@H@Z
 *     ?SetNameOf@CMergedFolder@@UEAAJPEAUHWND__@@PEFBU_ITEMID_CHILD@@PEBGKPEAPEAU3@@Z
 *     ?StgMoveElementTo@@YAJPEAUIShellFolder@@PEAUIStorage@@PEBG12K@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall ParseDisplayNameChild(
        struct IShellFolder *a1,
        HWND a2,
        struct IBindCtx *a3,
        const unsigned __int16 *a4,
        unsigned int *a5,
        struct _ITEMID_CHILD **a6)
{
  __int64 result; // rax
  struct _ITEMID_CHILD *v7; // [rsp+40h] [rbp-18h] BYREF

  *a6 = 0LL;
  result = ((__int64 (__fastcall *)(struct IShellFolder *, HWND, struct IBindCtx *, const unsigned __int16 *, _QWORD, struct _ITEMID_CHILD **, _QWORD))a1->lpVtbl->ParseDisplayName)(
             a1,
             a2,
             a3,
             a4,
             0LL,
             &v7,
             0LL);
  if ( (int)result >= 0 )
  {
    *a6 = v7;
  }
  return result;
}
