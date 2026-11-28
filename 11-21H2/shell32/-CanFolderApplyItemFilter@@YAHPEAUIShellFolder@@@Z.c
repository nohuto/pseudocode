/*
 * XREFs of ?CanFolderApplyItemFilter@@YAHPEAUIShellFolder@@@Z @ 0x1804E0DB4
 * Callers:
 *     ?Initialize@CEnumTask@@QEAAJPEBUENUM_TASK_INIT_DATA@@@Z @ 0x1804E235C (-Initialize@CEnumTask@@QEAAJPEBUENUM_TASK_INIT_DATA@@@Z.c)
 *     ?InternalResumeRT@CEnumTask@@UEAAJXZ @ 0x1804E26F0 (-InternalResumeRT@CEnumTask@@UEAAJXZ.c)
 *     ?_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV?$CDSA@UtagITEMKEY@@@@@Z @ 0x1804E4A90 (-_EnumItemsFromFolder@CEnumTask@@AEAAJPEAUIShellFolder2@@PEAUIItemStoreOwner@@PEAV-$CDSA@UtagITE.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x180056340 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
_BOOL8 __fastcall CanFolderApplyItemFilter(struct IShellFolder *a1)
{
  _BOOL8 v1; // rbx
  __int64 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0LL;
  v1 = ((__int64 (__fastcall *)(struct IShellFolder *, GUID *, __int64 *))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
         &v3) >= 0;
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v3);
  return v1;
}
