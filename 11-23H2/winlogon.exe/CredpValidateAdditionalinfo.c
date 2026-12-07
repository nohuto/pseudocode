/*
 * XREFs of CredpValidateAdditionalinfo
 * Callers:
 *     WlSecureDesktoppValidatePromptingInfo
 * Callees:
 *     CredpValidateString
 */

char __fastcall CredpValidateAdditionalinfo(__int64 a1, _DWORD *a2)
{
  char result; // al
  __int64 v5; // rcx
  unsigned int v6; // edx
  char v7; // r8
  char v8; // r8
  __int64 v9; // r11
  int v10; // [rsp+30h] [rbp+8h] BYREF
  int v11; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0;
  if ( !a1 )
  {
    return 1;
  }
  v5 = *(_QWORD *)a1;
  v11 = 0;
  v10 = 0;
  if ( !CredpValidateString(v5, 0x80u, 1, &v11) || !CredpValidateString(*(_QWORD *)(a1 + 8), v6, v7, &v10) )
  {
    return 0;
  }
  if ( *(_QWORD *)(a1 + 16) != v9 )
  {
    LODWORD(v9) = *(_DWORD *)(a1 + 24);
  }
  result = v8;
  *a2 = v11 + 32 + v9 + v10;
  return result;
}
