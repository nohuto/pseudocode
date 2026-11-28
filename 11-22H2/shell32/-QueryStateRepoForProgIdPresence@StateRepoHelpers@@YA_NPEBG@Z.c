/*
 * XREFs of ?QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z @ 0x180274D50
 * Callers:
 *     ??R_lambda_e1043892cf486e430539f943bd6d2289_@@QEBAJXZ @ 0x180272448 (--R_lambda_e1043892cf486e430539f943bd6d2289_@@QEBAJXZ.c)
 *     ?IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z @ 0x18053C974 (-IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18002E968 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherQueryAssociationStatics@Launch@Internal@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherQueryAssociationStatics@Launch@Internal@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180030470 (--$GetActivationFactory@V-$ComPtr@UILauncherQueryAssociationStatics@Launch@Internal@System@Windo.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18004A88C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800646C0 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     __security_check_cookie @ 0x1800EEEA0 (__security_check_cookie.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x180168C10 (_guard_xfg_dispatch_icall_nop.c)
 */

bool __fastcall StateRepoHelpers::QueryStateRepoForProgIdPresence(const WCHAR *this, const unsigned __int16 *a2)
{
  unsigned int v2; // r8d
  __int64 v3; // rbx
  void (__fastcall *v4)(__int64, _QWORD, _BYTE *); // rdi
  __int64 v5; // rax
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
    v4 = *(void (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v12 + 96LL);
    v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&hstringHeader, &v10, v2);
    v4(v3, *(_QWORD *)(v5 + 24), v11);
  }
  v6 = v11[0] != 0;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v12);
  return v6;
}
