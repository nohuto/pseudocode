/*
 * XREFs of ?IsFileDialog@@YAHPEAUIUnknown@@@Z @ 0x1802829C8
 * Callers:
 *     ?NotifyExecuteFailure@LibraryQueryFolder@@UEAAJPEAUIServiceProvider@@J@Z @ 0x180107490 (-NotifyExecuteFailure@LibraryQueryFolder@@UEAAJPEAUIServiceProvider@@J@Z.c)
 *     ?ResolveProvidersWithResultShape@LibraryQueryFolder@@UEAAJPEAUIScope@@PEAUIResultShape@@PEAUICondition@@W4FULLTEXT_HANDLE_TYPE@@PEAUIServiceProvider@@AEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180285480 (-ResolveProvidersWithResultShape@LibraryQueryFolder@@UEAAJPEAUIScope@@PEAUIResultShape@@PEAUICon.c)
 *     ?RealMessage@CControlPanelCategoryViewCallback@@UEAAJI_K_J@Z @ 0x18047D480 (-RealMessage@CControlPanelCategoryViewCallback@@UEAAJI_K_J@Z.c)
 *     ?RealMessage@CControlPanelViewCallback@@UEAAJI_K_J@Z @ 0x1804B0560 (-RealMessage@CControlPanelViewCallback@@UEAAJI_K_J@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall IsFileDialog(struct IUnknown *a1)
{
  unsigned int v1; // ebx
  void *ppvOut; // [rsp+20h] [rbp-18h] BYREF

  v1 = 0;
  if ( IUnknown_QueryService(
         a1,
         &GUID_9ea5491c_89c8_4bef_93d3_7f665fb82a33,
         &GUID_00000000_0000_0000_c000_000000000046,
         &ppvOut) >= 0 )
  {
    v1 = 1;
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return v1;
}
