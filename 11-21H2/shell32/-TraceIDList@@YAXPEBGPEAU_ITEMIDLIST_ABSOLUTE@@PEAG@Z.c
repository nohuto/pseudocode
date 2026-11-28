/*
 * XREFs of ?TraceIDList@@YAXPEBGPEAU_ITEMIDLIST_ABSOLUTE@@PEAG@Z @ 0x180403558
 * Callers:
 *     ?FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z @ 0x1804004A8 (-FireNotificationFromChangeData@@YAJPEAUIShellFolder@@PEAUIPublicationServicesChangeData@@@Z.c)
 *     ?FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z @ 0x180400730 (-FireNotificationsForComputer@@YAJPEAUIShellFolder@@PEBGJ_N@Z.c)
 *     ?s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z @ 0x180404770 (-s_PubSvcListenerCallback@CFDFolderNotifySource@@CAXPEAXE@Z.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x18008C4C0 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     WPP_SF_SS @ 0x18020D338 (WPP_SF_SS.c)
 *     ?TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z @ 0x180403610 (-TraceShellItem@@YAXPEBGPEAUIShellItem@@PEAG@Z.c)
 */

void __fastcall TraceIDList(const unsigned __int16 *a1, LPCITEMIDLIST pidl, unsigned __int16 *a3)
{
  unsigned __int16 *v4; // r8
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  if ( SHCreateItemFromIDList(pidl, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) < 0 )
  {
    if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0 )
      WPP_SF_SS(
        *((_QWORD *)WPP_GLOBAL_Control + 12),
        0xBu,
        (__int64)&WPP_b59ea5c2cc9a31739fe3c7fb68f2c986_Traceguids,
        a1,
        (__int64)&pszStart);
  }
  else
  {
    TraceShellItem(a1, (struct IShellItem *)ppv, v4);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
}
