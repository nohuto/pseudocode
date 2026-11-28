/*
 * XREFs of ?IsImagePresent@CObservableItem@@UEAAJW4IMAGE_STREAM_TYPE@@@Z @ 0x180453F70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CObservableItem::IsImagePresent(__int64 a1, unsigned int a2)
{
  unsigned int v3; // esi
  __int64 v4; // rdi
  int (__fastcall *v5)(__int64, void *, GUID *, __int64 *); // rbx
  __int64 v7; // [rsp+30h] [rbp-28h] BYREF

  v3 = 1;
  v7 = 0LL;
  v4 = *(_QWORD *)(a1 + 64);
  v5 = *(int (__fastcall **)(__int64, void *, GUID *, __int64 *))(*(_QWORD *)v4 + 72LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
  if ( v5(v4, &IHID_ImageHelper, &GUID_8847f97c_4e08_4728_8419_60ae9c02f4f4, &v7) >= 0 )
    v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v7 + 24LL))(v7, a2);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v7);
  return v3;
}
