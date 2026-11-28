/*
 * XREFs of ?ShouldTranslateForNavigation@@YA_NPEAUIShellItem@@@Z @ 0x18064408C
 * Callers:
 *     SHGetTargetFolderIDList @ 0x1800267D0 (SHGetTargetFolderIDList.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x1800797EC (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     GetParentAndChildIDListFromItem @ 0x1800DB5AC (GetParentAndChildIDListFromItem.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

bool __fastcall ShouldTranslateForNavigation(struct IShellItem *a1)
{
  bool v2; // si
  __int64 *v3; // rbx
  __int64 v5; // [rsp+20h] [rbp-18h] BYREF
  _QWORD v6[2]; // [rsp+28h] [rbp-10h] BYREF

  v2 = 0;
  v5 = 0LL;
  v3 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v5, v6);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v3);
  if ( (int)GetParentAndChildIDListFromItem(a1, (__int64)&GUID_d95a2970_4f52_4ee2_a438_4f1ad881f19f, v3, 0LL) >= 0
    && (*(int (__fastcall **)(__int64, _QWORD *))(*(_QWORD *)v5 + 24LL))(v5, v6) >= 0 )
  {
    v2 = (v6[0] & 1) != 0;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v5);
  return v2;
}
