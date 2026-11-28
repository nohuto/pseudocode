/*
 * XREFs of IsItemUnderVisibleTopLevelNamespace @ 0x180653470
 * Callers:
 *     ?ShouldShowItemInNavPane@@YA_NPEAUIShellItem@@@Z @ 0x18052DA10 (-ShouldShowItemInNavPane@@YA_NPEAUIShellItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??I?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA?AV?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@12@XZ @ 0x1800797EC (--I-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@QEAA-AV-$ComPtrRef@V-$Com.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 *     ?GetTopLevelNamespaceItem@@YAJPEAUIShellItem@@PEAPEAUIShellItem2@@@Z @ 0x1806533B0 (-GetTopLevelNamespaceItem@@YAJPEAUIShellItem@@PEAPEAUIShellItem2@@@Z.c)
 */

_BOOL8 __fastcall IsItemUnderVisibleTopLevelNamespace(IUnknown *a1)
{
  BOOL v2; // esi
  __int64 *v3; // rbx
  _QWORD v5[5]; // [rsp+20h] [rbp-28h] BYREF
  int v6; // [rsp+58h] [rbp+10h] BYREF
  char v7; // [rsp+60h] [rbp+18h] BYREF
  __int64 v8; // [rsp+68h] [rbp+20h] BYREF

  v2 = 0;
  v8 = 0LL;
  v3 = (__int64 *)*Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>::operator&((__int64)&v8, v5);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(v3);
  if ( (int)GetTopLevelNamespaceItem(a1, (struct IShellItem2 **)v3) >= 0
    && (*(unsigned int (__fastcall **)(__int64, __int64, char *))(*(_QWORD *)v8 + 48LL))(v8, 0x100000LL, &v7)
    && (*(int (__fastcall **)(__int64, const PROPERTYKEY *, int *))(*(_QWORD *)v8 + 160LL))(
         v8,
         &PKEY_IsPinnedToNameSpaceTree,
         &v6) >= 0 )
  {
    v2 = v6 != 0;
  }
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v8);
  return v2;
}
