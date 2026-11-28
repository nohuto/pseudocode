/*
 * XREFs of ?_ApplyCustomCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123@@Z @ 0x18006E640
 * Callers:
 *     ?_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123@@Z @ 0x18006E5C0 (-_ApplyCursorScheme@CMouseCursorHelper@DataModel@SystemSettings@@AEAAJPEBUSMouseCursorScheme@123.c)
 * Callees:
 *     __security_check_cookie @ 0x18000C690 (__security_check_cookie.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010960 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001EDC8 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$ActivateInstance@UICustomCursor@Experience@Accessibility@Internal@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUICustomCursor@Experience@Accessibility@Internal@1@@Z @ 0x18006B38C (--$ActivateInstance@UICustomCursor@Experience@Accessibility@Internal@Windows@@@Foundation@Window.c)
 *     _guard_xfg_dispatch_icall_nop @ 0x18025BC90 (_guard_xfg_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::DataModel::CMouseCursorHelper::_ApplyCustomCursorScheme(
        SystemSettings::DataModel::CMouseCursorHelper *this,
        const struct SystemSettings::DataModel::CMouseCursorHelper::SMouseCursorScheme *a2)
{
  const BYTE *v3; // rcx
  __int64 v4; // rax
  unsigned int v5; // edi
  HSTRING v6; // rbx
  int v7; // eax
  unsigned int v8; // ebx
  unsigned int v10; // [rsp+58h] [rbp+7h]
  __int64 v11; // [rsp+60h] [rbp+Fh] BYREF
  HKEY hKey; // [rsp+68h] [rbp+17h] BYREF
  HSTRING string; // [rsp+70h] [rbp+1Fh] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+78h] [rbp+27h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  hKey = 0LL;
  RegCreateKeyExW(HKEY_CURRENT_USER, L"Control Panel\\Cursors", 0, 0LL, 0, 0x20006u, 0LL, &hKey, 0LL);
  v3 = (const BYTE *)*((_QWORD *)a2 + 2);
  v4 = -1LL;
  do
    ++v4;
  while ( *(_WORD *)&v3[2 * v4] );
  RegSetValueExW(hKey, 0LL, 0, 1u, v3, 2 * v4 + 2);
  RegCloseKey(hKey);
  v10 = -1;
  if ( CompareStringOrdinal(*((LPCWCH *)a2 + 1), -1, L"Black", -1, 1) == 2 )
  {
    *(_WORD *)((char *)&v10 + 1) = 0;
    HIBYTE(v10) = 0;
  }
  else if ( CompareStringOrdinal(*((LPCWCH *)a2 + 1), -1, L"Inverted", -1, 1) == 2 )
  {
    LOBYTE(v10) = 0;
  }
  else if ( CompareStringOrdinal(*((LPCWCH *)a2 + 1), -1, L"Custom", -1, 1) == 2 )
  {
    *(_WORD *)((char *)&v10 + 1) = *((_WORD *)&qword_180384120 + 2);
    HIBYTE(v10) = *((_BYTE *)&qword_180384120 + 6);
  }
  v5 = (32 * qword_180384120 - 32) >> 1;
  v11 = 0LL;
  if ( WindowsCreateStringReference(
         L"Windows.Internal.Accessibility.Experience.CustomCursor",
         0x36u,
         &hstringHeader,
         &string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  v6 = string;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  v7 = Windows::Foundation::ActivateInstance<Windows::Internal::Accessibility::Experience::ICustomCursor>(
         (__int64)v6,
         &v11);
  v8 = v7;
  if ( v7 >= 0 )
  {
    (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 48LL))(v11, v5 + 32, v10);
    qword_180384118 = (__int64)a2;
    v8 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1B3,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\mouseaid.cpp",
      (const char *)(unsigned int)v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  return v8;
}
