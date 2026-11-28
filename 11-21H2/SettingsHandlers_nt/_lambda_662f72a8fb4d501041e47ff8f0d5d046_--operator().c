/*
 * XREFs of _lambda_662f72a8fb4d501041e47ff8f0d5d046_::operator() @ 0x18021A6A0
 * Callers:
 *     WindowsInternal::TextInputSettings::SettingsManager::TouchKeyboardPasswordVisualFeedbackDisabledByGroupPolicyReader @ 0x18021CE90 (WindowsInternal--TextInputSettings--SettingsManager--TouchKeyboardPasswordVisualFeedbackDisabled.c)
 * Callees:
 *     ?RegGetValueW@RegHelpers@@YAJPEAUHKEY__@@PEB_W1KPEAKPEAX2@Z @ 0x18021C100 (-RegGetValueW@RegHelpers@@YAJPEAUHKEY__@@PEB_W1KPEAKPEAX2@Z.c)
 */

__int64 __fastcall lambda_662f72a8fb4d501041e47ff8f0d5d046_::operator()(
        __int64 a1,
        __int64 a2,
        HKEY a3,
        const wchar_t *a4)
{
  char v5; // bl
  int v7; // edi
  const wchar_t *v8; // r9
  __int64 result; // rax
  unsigned int v10; // [rsp+20h] [rbp-38h]
  unsigned int v11; // [rsp+20h] [rbp-38h]
  unsigned int *v12; // [rsp+38h] [rbp-20h]
  unsigned int *v13; // [rsp+38h] [rbp-20h]
  int v14; // [rsp+60h] [rbp+8h] BYREF
  int v15; // [rsp+64h] [rbp+Ch]
  int v16; // [rsp+68h] [rbp+10h] BYREF
  int v17; // [rsp+78h] [rbp+20h] BYREF

  v15 = HIDWORD(a1);
  v14 = 4;
  v5 = 0;
  v16 = 0;
  v7 = 3;
  if ( !(unsigned int)RegHelpers::RegGetValueW(
                        a3,
                        (HKEY)&stru_1802D8400,
                        L"PasswordSecurityState",
                        a4,
                        v10,
                        &v16,
                        &v14,
                        v12)
    && !v16 )
  {
    goto LABEL_5;
  }
  v14 = 4;
  if ( !(unsigned int)RegHelpers::RegGetValueW(a3, (HKEY)&stru_1802D8400, L"PasswordSecurity", v8, v11, &v17, &v14, v13) )
  {
    v7 = v17;
LABEL_5:
    v5 = 1;
  }
  *(_BYTE *)(a2 + 4) = v5;
  result = a2;
  *(_DWORD *)a2 = v7;
  return result;
}
