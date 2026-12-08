/*
 * XREFs of ?ShouldTranslateForNavigation@@YA_NPEAUIShellItem@@@Z
 * Callers:
 *     SHGetTargetFolderIDList
 * Callees:
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     _guard_xfg_dispatch_icall_nop
 *     GetParentAndChildIDListFromItem
 */

bool __fastcall ShouldTranslateForNavigation(struct IShellItem *a1)
{
  bool v2; // si
  _EVENT_DATA_DESCRIPTOR *v3; // rbx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF
  struct _GUID v6; // [rsp+28h] [rbp-10h] BYREF

  v2 = 0;
  v5 = 0LL;
  v3 = (_EVENT_DATA_DESCRIPTOR *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&(
                                    (__int64)&v5,
                                    &v6);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v3);
  if ( (int)GetParentAndChildIDListFromItem(a1, (__int64)&GUID_d95a2970_4f52_4ee2_a438_4f1ad881f19f, v3, 0LL) >= 0
    && (*(int (__fastcall **)(__int64, struct _GUID *))(*(_QWORD *)v5 + 24LL))(v5, &v6) >= 0 )
  {
    v2 = (v6.Data1 & 1) != 0;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
  return v2;
}
