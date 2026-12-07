/*
 * XREFs of ?GetHomeRegion@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 * Callers:
 *     ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     _lambda_0ec8bffbc229fcaa41d92656f7bcf71e_::operator()
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     __security_check_cookie
 *     _guard_xfg_dispatch_icall_nop
 */

__int64 __fastcall CConnectedSearchShellService::GetHomeRegion(CConnectedSearchShellService *this, char **a2)
{
  __int64 v3; // rbx
  int ActivationFactory; // ebx
  __int64 v5; // rbx
  __int64 (__fastcall *v6)(__int64, HSTRING *); // rdi
  const unsigned __int16 *StringRawBuffer; // rax
  __int64 v8; // rdx
  __int64 v9; // rcx
  unsigned __int64 v10; // r9
  __int64 v12; // [rsp+20h] [rbp-50h]
  __int64 v13; // [rsp+30h] [rbp-40h] BYREF
  HSTRING string; // [rsp+38h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+40h] [rbp-30h] BYREF
  __int64 v16; // [rsp+58h] [rbp-18h]

  *a2 = 0LL;
  v13 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.System.UserProfile.GlobalizationPreferences",
    0x34u,
    0x33u);
  v3 = v16;
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  ActivationFactory = RoGetActivationFactory(v3, (__int64)&GUID_01bf4326_ed37_4e96_b0e9_c1340d1ea158, (__int64)&v13);
  if ( ActivationFactory >= 0 )
  {
    v5 = v13;
    v6 = *(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v13 + 80LL);
    WindowsDeleteString(0LL);
    string = 0LL;
    ActivationFactory = v6(v5, &string);
    if ( ActivationFactory >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      v10 = -1LL;
      do
      {
        ++v10;
      }
      while ( StringRawBuffer[v10] );
      ActivationFactory = _AllocStringWorker<CTCoAllocPolicy>(v9, v8, StringRawBuffer, v10, v12, a2);
    }
    if ( string )
    {
      WindowsDeleteString(string);
    }
  }
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease(&v13);
  return (unsigned int)ActivationFactory;
}
