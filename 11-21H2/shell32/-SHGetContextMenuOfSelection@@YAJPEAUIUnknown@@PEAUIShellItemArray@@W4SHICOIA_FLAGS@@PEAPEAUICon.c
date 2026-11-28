/*
 * XREFs of ?SHGetContextMenuOfSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEAPEAUIContextMenu@@@Z @ 0x1802B6FBC
 * Callers:
 *     ?SHInvokeCommandOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEBD@Z @ 0x1802B757C (-SHInvokeCommandOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@PEBD@Z.c)
 *     ?SHIsVerbAvailableOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@W4DEFAULT_FOLDER_MENU_RESTRICTIONS@@HPEBDPEAH@Z @ 0x1802B7640 (-SHIsVerbAvailableOnSelection@@YAJPEAUIUnknown@@PEAUIShellItemArray@@W4SHICOIA_FLAGS@@W4DEFAULT_.c)
 *     ?_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z @ 0x1802B8728 (-_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAP.c)
 *     ?_GetContextMenuToInvoke@CMultiItemsDefaultCommand@@AEAAJPEAUIShellItemArray@@PEAIPEAPEAUIContextMenu@@@Z @ 0x1802B9438 (-_GetContextMenuToInvoke@CMultiItemsDefaultCommand@@AEAAJPEAUIShellItemArray@@PEAIPEAPEAUIContex.c)
 *     ?_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z @ 0x1803A5F5C (-_OnNotify@CSummaryPage@@AEAAHPEAUHWND__@@HPEAUtagNMHDR@@@Z.c)
 *     ?_RemoveProperties@CPreviewBackground@@AEAAXXZ @ 0x1804906AC (-_RemoveProperties@CPreviewBackground@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C1484 (-IUnknown_QueryCurrentView@@YAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x180229DA4 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     ?_GetContextMenuFromView@@YAJPEAUIUnknown@@W4SHICOIA_FLAGS@@PEAPEAUIContextMenu@@@Z @ 0x1802B9140 (-_GetContextMenuFromView@@YAJPEAUIUnknown@@W4SHICOIA_FLAGS@@PEAPEAUIContextMenu@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SHGetContextMenuOfSelection(
        struct IUnknown *a1,
        struct IShellItemArray *a2,
        unsigned int a3,
        _QWORD *a4)
{
  __int64 v8; // rdx
  int v9; // ebx
  void *ppvOut; // [rsp+30h] [rbp-38h] BYREF
  unsigned int v12; // [rsp+38h] [rbp-30h] BYREF

  *a4 = 0LL;
  if ( !a2 || (int)IShellItemArray_GetEstimatedCount(a2, &v12) < 0 || !v12 )
  {
    v8 = a3;
    return (unsigned int)_GetContextMenuFromView(a1, v8, a4);
  }
  if ( (a3 & 0x40) != 0 )
  {
    v8 = 4LL;
    return (unsigned int)_GetContextMenuFromView(a1, v8, a4);
  }
  v9 = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, const GUID *, GUID *, _QWORD *))a2->lpVtbl->BindToHandler)(
         a2,
         0LL,
         &BHID_SFUIObject,
         &GUID_000214e4_0000_0000_c000_000000000046,
         a4);
  if ( v9 < 0 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
    v9 = IUnknown_QueryCurrentView(a1, &GUID_000214e3_0000_0000_c000_000000000046, &ppvOut);
    if ( v9 >= 0 )
      v9 = (*(__int64 (__fastcall **)(void *, __int64, GUID *, _QWORD *))(*(_QWORD *)ppvOut + 120LL))(
             ppvOut,
             2147483649LL,
             &GUID_000214e4_0000_0000_c000_000000000046,
             a4);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppvOut);
  }
  return (unsigned int)v9;
}
