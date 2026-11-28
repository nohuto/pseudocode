/*
 * XREFs of CredpValidateAdditionalinfo @ 0x140056FE0
 * Callers:
 *     WlSecureDesktoppValidatePromptingInfo @ 0x1400AAD04 (WlSecureDesktoppValidatePromptingInfo.c)
 * Callees:
 *     CredpValidateString @ 0x1400A9E2C (CredpValidateString.c)
 */

char __fastcall CredpValidateAdditionalinfo(__int64 *a1, _DWORD *a2, __int64 a3)
{
  char result; // al
  __int64 v6; // rcx
  __int64 v7; // rdx
  __int64 v8; // r8
  char v9; // r8
  __int64 v10; // r11
  int v11; // [rsp+30h] [rbp+8h] BYREF
  int v12; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  if ( !a1 )
    return 1;
  v6 = *a1;
  LOBYTE(a3) = 1;
  v12 = 0;
  v11 = 0;
  if ( !(unsigned __int8)CredpValidateString(v6, 128LL, a3, &v12)
    || !(unsigned __int8)CredpValidateString(a1[1], v7, v8, &v11) )
  {
    return 0;
  }
  if ( a1[2] != v10 )
    LODWORD(v10) = *((_DWORD *)a1 + 6);
  result = v9;
  *a2 = v12 + 32 + v10 + v11;
  return result;
}
