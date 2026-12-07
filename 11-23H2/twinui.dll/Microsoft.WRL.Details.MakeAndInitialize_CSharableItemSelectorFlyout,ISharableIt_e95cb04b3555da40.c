/*
 * XREFs of ??$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AEAPEAUHWND__@@PEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAUISharableItemSelectorFlyoutCallback@@@Details@WRL@Microsoft@@YAJPEAPEAUISharableItemSelectorFlyout@@AEAPEAUHWND__@@$$QEAPEAUIDataTransferBroker@@$$QEAPEAUIShellTaskScheduler@@$$QEAPEAUISharableItemSelectorFlyoutCallback@@@Z
 * Callers:
 *     ??$MakeAndInitialize@VCSharableItemSelectorFlyout@@UISharableItemSelectorFlyout@@AEAPEAUHWND__@@PEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAUISharableItemSelectorFlyoutCallback@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@UISharableItemSelectorFlyout@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAPEAUIDataTransferBroker@@$$QEAPEAUIShellTaskScheduler@@$$QEAPEAUISharableItemSelectorFlyoutCallback@@@Z
 * Callees:
 *     ??0CSharableItemSelectorFlyout@@QEAA@XZ
 *     ??1?$ComPtr@VCSharableItemSelectorFlyout@@@WRL@Microsoft@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIPropertyStoreFactory@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?RuntimeClassInitialize@CSharableItemSelectorFlyout@@QEAAJPEAUHWND__@@PEAUIDataTransferBroker@@PEAUIShellTaskScheduler@@PEAUISharableItemSelectorFlyoutCallback@@@Z
 *     _guard_xfg_dispatch_icall_nop
 *     InlineIsEqualGUID
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CSharableItemSelectorFlyout,ISharableItemSelectorFlyout,HWND__ * &,IDataTransferBroker *,IShellTaskScheduler *,ISharableItemSelectorFlyoutCallback *>(
        __int64 *a1,
        HWND *a2,
        struct IDataTransferBroker **a3,
        struct IShellTaskScheduler **a4,
        struct ISharableItemSelectorFlyoutCallback **a5)
{
  CSharableItemSelectorFlyout *v9; // rax
  int v10; // esi
  CSharableItemSelectorFlyout *v11; // rax
  struct IShellTaskScheduler *v12; // r9
  __int64 v13; // rbx
  struct IDataTransferBroker *v14; // r8
  HWND v15; // rdx
  volatile int *v16; // rdx
  _DWORD *v18; // rcx
  volatile int *v19; // rdx
  unsigned int v20; // edi
  CSharableItemSelectorFlyout *v21; // [rsp+30h] [rbp-28h] BYREF
  CSharableItemSelectorFlyout *v22; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v9 = (CSharableItemSelectorFlyout *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  v22 = v9;
  if ( !v9 )
  {
    v10 = -2147024882;
LABEL_5:
    Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>((__int64 *)&v22);
    return (unsigned int)v10;
  }
  v11 = CSharableItemSelectorFlyout::CSharableItemSelectorFlyout(v9);
  v12 = *a4;
  v13 = (__int64)v11;
  v14 = *a3;
  v15 = *a2;
  v22 = 0LL;
  v21 = v11;
  v10 = CSharableItemSelectorFlyout::RuntimeClassInitialize(v11, v15, v14, v12, *a5);
  if ( v10 < 0 )
  {
    Microsoft::WRL::ComPtr<CSharableItemSelectorFlyout>::~ComPtr<CSharableItemSelectorFlyout>((__int64 *)&v21, v16);
    goto LABEL_5;
  }
  *a1 = 0LL;
  if ( InlineIsEqualGUID(&GUID_ef2a83b3_5f5b_462d_94ac_ef582982225a, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    *a1 = v13;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
    v20 = 0;
  }
  else if ( InlineIsEqualGUID(v18, v18) )
  {
    *a1 = v13;
    v20 = 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 8LL))(v13);
  }
  else
  {
    v20 = -2147467262;
  }
  if ( v13 )
  {
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IPropertyStoreFactory>::Release(
      v13,
      v19);
  }
  return v20;
}
