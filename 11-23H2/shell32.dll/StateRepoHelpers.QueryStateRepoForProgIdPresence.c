/*
 * XREFs of ?QueryStateRepoForProgIdPresence@StateRepoHelpers@@YA_NPEBG@Z
 * Callers:
 *     ??R_lambda_e1043892cf486e430539f943bd6d2289_@@QEBAJXZ
 *     ?IsProgidRegistered@@YA_NPEBGPEAPEAUHKEY__@@@Z
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UILauncherQueryAssociationStatics@Launch@Internal@System@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UILauncherQueryAssociationStatics@Launch@Internal@System@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

bool __fastcall StateRepoHelpers::QueryStateRepoForProgIdPresence(const WCHAR *this, const unsigned __int16 *a2)
{
  __int64 v2; // rbx
  void (__fastcall *v3)(__int64, _QWORD, _BYTE *); // rdi
  __int64 v4; // rax
  bool v5; // bl
  HSTRING_HEADER hstringHeader; // [rsp+20h] [rbp-40h] BYREF
  __int64 v8; // [rsp+38h] [rbp-28h]
  const WCHAR *v9; // [rsp+40h] [rbp-20h] BYREF
  _BYTE v10[8]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v11; // [rsp+50h] [rbp-10h] BYREF

  v9 = this;
  v10[0] = 0;
  v11 = 0LL;
  v8 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.System.Internal.Launch.LauncherQueryInfo",
    0x31u,
    0x30u);
  if ( (int)Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::System::Internal::Launch::ILauncherQueryAssociationStatics>>(
              v8,
              &v11) >= 0 )
  {
    v2 = v11;
    v3 = *(void (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v11 + 96LL);
    v4 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)&hstringHeader, &v9);
    v3(v2, *(_QWORD *)(v4 + 24), v10);
  }
  v5 = v10[0] != 0;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v11);
  return v5;
}
