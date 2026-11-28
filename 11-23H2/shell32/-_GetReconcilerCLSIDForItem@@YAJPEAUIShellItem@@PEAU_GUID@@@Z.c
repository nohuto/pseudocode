/*
 * XREFs of ?_GetReconcilerCLSIDForItem@@YAJPEAUIShellItem@@PEAU_GUID@@@Z @ 0x18065323C
 * Callers:
 *     ?GetReconcilerClsid@@YAJPEAPEAUIShellItem@@_KPEAU_GUID@@@Z @ 0x180652C50 (-GetReconcilerClsid@@YAJPEAPEAUIShellItem@@_KPEAU_GUID@@@Z.c)
 * Callees:
 *     SHCLSIDFromString @ 0x180055870 (SHCLSIDFromString.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180169100 (_guard_xfg_dispatch_icall_nop.c)
 */

__int64 __fastcall _GetReconcilerCLSIDForItem(struct IShellItem *a1, struct _GUID *a2)
{
  HRESULT v3; // ebx
  PCWSTR psz; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+50h] [rbp+18h] BYREF

  v3 = ((__int64 (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 *))a1->lpVtbl->BindToHandler)(
         a1,
         0LL,
         &BHID_AssociationArray,
         &GUID_d7d31033_ccb5_40e3_8efa_a668f231003f,
         &v6);
  if ( v3 >= 0 )
  {
    v3 = (*(__int64 (__fastcall **)(__int64, __int64, const wchar_t *, PCWSTR *))(*(_QWORD *)v6 + 24LL))(
           v6,
           2168913922LL,
           L"Reconciler",
           &psz);
    if ( v3 >= 0 )
    {
      v3 = SHCLSIDFromString(psz, a2);
      CoTaskMemFree((LPVOID)psz);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v3;
}
