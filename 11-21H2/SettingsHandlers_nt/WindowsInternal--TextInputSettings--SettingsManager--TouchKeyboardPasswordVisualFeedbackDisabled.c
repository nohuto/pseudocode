/*
 * XREFs of WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardPasswordVisualFeedbackDisabledByGroupPolicyReader @ 0x18021CE90
 * Callers:
 *     <none>
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800245B4 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_662f72a8fb4d501041e47ff8f0d5d046_::operator() @ 0x18021A6A0 (_lambda_662f72a8fb4d501041e47ff8f0d5d046_--operator().c)
 */

char __fastcall WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardPasswordVisualFeedbackDisabledByGroupPolicyReader(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const wchar_t *a4)
{
  __int64 v5; // rcx
  const wchar_t *v6; // r9
  int v7; // edi
  __int64 v8; // rax
  unsigned int v9; // ecx
  char result; // al
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int v13; // [rsp+38h] [rbp+10h] BYREF
  char v14; // [rsp+3Ch] [rbp+14h]

  lambda_662f72a8fb4d501041e47ff8f0d5d046_::operator()(a1, (__int64)&v13, HKEY_LOCAL_MACHINE, a4);
  v7 = 0;
  if ( v14 )
  {
    v9 = v13;
  }
  else
  {
    v8 = lambda_662f72a8fb4d501041e47ff8f0d5d046_::operator()(v5, (__int64)&v13, HKEY_CURRENT_USER, v6);
    v9 = *(_DWORD *)v8;
    if ( !*(_BYTE *)(v8 + 4) )
      goto LABEL_7;
  }
  if ( v9 >= 4 )
    v7 = 1;
LABEL_7:
  if ( *(_DWORD *)a2 == 3 )
  {
    *(_DWORD *)a2 = 1;
  }
  else if ( *(_DWORD *)a2 != 1 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      69LL,
      (__int64)"shellcommondesktopbase\\textinput\\sharedlibs\\settingsmanager\\registrysettings\\TextInputRegistrySettingsBaseImpl.h",
      (const char *)0x8007065DLL,
      v11);
  }
  *(_DWORD *)(a2 + 4) = v7;
  result = 1;
  *(_BYTE *)(a2 + 40) = 1;
  return result;
}
