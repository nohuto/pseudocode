/*
 * XREFs of DeletePackageFullName @ 0x1800A8E30
 * Callers:
 *     RemoveExtensionProgIds @ 0x1800A7F40 (RemoveExtensionProgIds.c)
 *     _lambda_04017675b031a833f63c9329e630ada5_::operator() @ 0x1800B85A8 (_lambda_04017675b031a833f63c9329e630ada5_--operator().c)
 *     _lambda_667f5bc1be9e5ae70a898e977c590716_::operator() @ 0x1800B8AC0 (_lambda_667f5bc1be9e5ae70a898e977c590716_--operator().c)
 * Callees:
 *     ?OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z @ 0x18000AF08 (-OpenSubKey@RegistryKey@Common@@QEAAJPEBGKAEAVAutoHandleHKEY@2@@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x180012D84 (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013598 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     RegQueryInfoKeyW @ 0x18002DF80 (RegQueryInfoKeyW.c)
 *     RegDeleteValueW @ 0x18005F020 (RegDeleteValueW.c)
 *     ??1RegistryKey@Common@@QEAA@XZ @ 0x180085634 (--1RegistryKey@Common@@QEAA@XZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_BestEffortRemoveExtensionProgIds@@@details@wil@@QEAA_NXZ @ 0x1800B8E70 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_BestEffortRemoveExtensi.c)
 */

__int64 __fastcall DeletePackageFullName(HKEY *a1, const unsigned __int16 *a2, const WCHAR *a3, bool *a4)
{
  int v6; // eax
  int v7; // ebx
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  HKEY v10; // rcx
  LSTATUS v11; // eax
  unsigned int v12; // eax
  LSTATUS v13; // eax
  DWORD cSubKeys; // [rsp+60h] [rbp-10h] BYREF
  DWORD cValues; // [rsp+64h] [rbp-Ch] BYREF
  HKEY hKey; // [rsp+68h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]

  hKey = 0LL;
  v6 = Common::RegistryKey::OpenSubKey(a1, a2, 131359LL, &hKey);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v10 = hKey;
    *a4 = 0;
    v11 = RegDeleteValueW(v10, a3);
    v7 = v11;
    if ( v11 > 0 )
      v7 = (unsigned __int16)v11 | 0x80070000;
    if ( (unsigned int)(v7 + 2147024894) <= 1 || v7 >= 0 )
    {
      cSubKeys = 0;
      cValues = 0;
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_BestEffortRemoveExtensionProgIds>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_Servicing_BestEffortRemoveExtensionProgIds>::GetImpl'::`2'::impl) )
      {
        v12 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, &cValues, 0LL, 0LL, 0LL, 0LL);
        if ( v12 )
        {
          v7 = wil::details::in1diag3::Return_Win32(
                 retaddr,
                 (void *)0x52,
                 (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
                 (const char *)v12);
          goto LABEL_15;
        }
      }
      else
      {
        v13 = RegQueryInfoKeyW(hKey, 0LL, 0LL, 0LL, &cSubKeys, 0LL, 0LL, &cValues, 0LL, 0LL, 0LL, 0LL);
        v7 = v13;
        if ( v13 < 0 )
        {
          v8 = (unsigned int)v13;
          v9 = 86LL;
          goto LABEL_8;
        }
      }
      v7 = 0;
      *a4 = cValues + cSubKeys == 0;
      goto LABEL_15;
    }
    v8 = (unsigned int)v7;
    v9 = 76LL;
  }
  else
  {
    v8 = (unsigned int)v6;
    v9 = 68LL;
  }
LABEL_8:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (int)"onecore\\base\\appmodel\\runtime\\src\\extensionprogids.cpp",
    (const char *)v8);
LABEL_15:
  Common::RegistryKey::~RegistryKey(&hKey);
  return (unsigned int)v7;
}
