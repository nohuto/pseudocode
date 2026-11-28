/*
 * XREFs of ?QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z @ 0x1802146F0
 * Callers:
 *     ??R_lambda_e1043892cf486e430539f943bd6d2289_@@QEBAJXZ @ 0x1802112E8 (--R_lambda_e1043892cf486e430539f943bd6d2289_@@QEBAJXZ.c)
 *     ?IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z @ 0x1804BC294 (-IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180012DF0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180012E60 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherQueryAssociationStatics@Launch@Internal@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherQueryAssociationStatics@Launch@Internal@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180013AF4 (--$GetActivationFactory@V-$ComPtr@UILauncherQueryAssociationStatics@Launch@Internal@System@Windo.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18002F1E8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180109700 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180134750 (_guard_xfg_dispatch_icall_nop.c)
 */

bool __fastcall StateRepoHelpers::QueryStateRepoForProgIdPresence(const WCHAR *this, const unsigned __int16 *a2)
{
  unsigned int v2; // r8d
  __int64 v3; // rbx
  void (__fastcall *v4)(__int64, PVOID, _BYTE *); // rdi
  HSTRING_HEADER *v5; // rax
  bool v6; // bl
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-40h] BYREF
  __int64 v9; // [rsp+38h] [rbp-28h]
  const WCHAR *v10; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v11[8]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v12; // [rsp+50h] [rbp-10h] BYREF

  v10 = this;
  v11[0] = 0;
  v12 = 0LL;
  v9 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.System.Internal.Launch.LauncherQueryInfo",
    0x31u,
    0x30u);
  if ( (int)Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::Internal::Launch::ILauncherQueryAssociationStatics>>(
              v9,
              (__int64)&v12) >= 0 )
  {
    v3 = v12;
    v4 = *(void (__fastcall **)(__int64, PVOID, _BYTE *))(*(_QWORD *)v12 + 96LL);
    v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&hstringHeader, &v10, v2);
    v4(v3, v5[1].Reserved.Reserved1, v11);
  }
  v6 = v11[0] != 0;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  return v6;
}
