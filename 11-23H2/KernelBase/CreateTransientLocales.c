/*
 * XREFs of CreateTransientLocales @ 0x180040D78
 * Callers:
 *     MakeNamedLocaleHashNode @ 0x180040184 (MakeNamedLocaleHashNode.c)
 *     MakeLocHashNode @ 0x180040FAC (MakeLocHashNode.c)
 * Callees:
 *     GetGlobalizationUserModelType @ 0x18007601C (GetGlobalizationUserModelType.c)
 *     GetLCIDFromTransientLanguageKey @ 0x180089D8C (GetLCIDFromTransientLanguageKey.c)
 *     __security_check_cookie @ 0x1800B1CD0 (__security_check_cookie.c)
 *     CreateTransientSpecificChain @ 0x18013DE2C (CreateTransientSpecificChain.c)
 *     OpenGlobalizationUserSettingsKey_ForMua @ 0x180144648 (OpenGlobalizationUserSettingsKey_ForMua.c)
 *     OpenGlobalizationUserSettingsKey_ForSingleUserModel @ 0x180144988 (OpenGlobalizationUserSettingsKey_ForSingleUserModel.c)
 */

__int64 CreateTransientLocales()
{
  unsigned __int64 v0; // rbp
  int GlobalizationUserModelType; // eax
  NTSTATUS v3; // eax
  __int64 v4; // r8
  _WORD *v5; // rax
  __int64 v6; // r9
  char *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rax
  signed __int64 v10; // r8
  __int16 v11; // r9
  char *v12; // rax
  NTSTATUS v13; // ebx
  void *v14; // rcx
  ULONG v15; // ebx
  ULONG i; // edx
  unsigned int LCIDFromTransientLanguageKey; // eax
  HANDLE KeyHandle; // [rsp+50h] [rbp+0h] BYREF

  v0 = (unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL;
  if ( dword_180378708 == 1 || g_lcidTransientRoot != 4096 )
    return 0LL;
  dword_180378708 = 1;
  *(_QWORD *)v0 = 0LL;
  GlobalizationUserModelType = GetGlobalizationUserModelType();
  switch ( GlobalizationUserModelType )
  {
    case 1:
      v3 = RtlOpenCurrentUser(0x2000000u, (PHANDLE)((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL));
      break;
    case 2:
      v3 = OpenGlobalizationUserSettingsKey_ForSingleUserModel(
             0x2000000u,
             (PHANDLE)((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL));
      break;
    case 3:
      v3 = OpenGlobalizationUserSettingsKey_ForMua(
             0x2000000u,
             0LL,
             (PHANDLE)((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL));
      break;
    default:
      return 0LL;
  }
  if ( v3 < 0 )
    return 0LL;
  *(_WORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x280) = 0;
  v4 = 512LL;
  v5 = (_WORD *)(v0 + 640);
  do
  {
    if ( !*v5 )
      break;
    ++v5;
    --v4;
  }
  while ( v4 );
  v6 = (512 - v4) & -(__int64)(v4 != 0);
  if ( !v4 )
    goto LABEL_38;
  v7 = (char *)(v0 + 640 + 2 * v6);
  v8 = 512 - v6;
  if ( 512 != v6 )
  {
    v9 = 2147483646LL;
    v10 = (char *)L"Control Panel\\International\\User Profile" - v7;
    do
    {
      if ( !v9 )
        break;
      v11 = *(_WORD *)&v7[v10];
      if ( !v11 )
        break;
      *(_WORD *)v7 = v11;
      --v9;
      v7 += 2;
      --v8;
    }
    while ( v8 );
  }
  v12 = v7 - 2;
  if ( v8 )
    v12 = v7;
  *(_WORD *)v12 = 0;
  if ( !v8 )
  {
LABEL_38:
    if ( *(_QWORD *)v0 )
      NtClose(*(HANDLE *)v0);
    return 0LL;
  }
  RtlInitUnicodeString((PUNICODE_STRING)(v0 + 24), (PCWSTR)(v0 + 640));
  *(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x30) = *(_QWORD *)((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL);
  *(_DWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x28) = 48;
  *(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x38) = ((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL)
                                                                             + 24;
  *(_DWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x40) = 64;
  *(_OWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x48) = 0LL;
  v13 = NtOpenKey((PHANDLE)(v0 + 8), 0x20019u, (POBJECT_ATTRIBUTES)(v0 + 40));
  if ( *(_QWORD *)v0 )
    NtClose(*(HANDLE *)v0);
  v14 = *(void **)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 8);
  if ( v13 < 0 )
    v14 = 0LL;
  *(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 8) = v14;
  if ( v13 < 0 )
    return 0LL;
  v15 = 0;
  for ( i = 0; ; i = v15 )
  {
    *(_DWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x6C) = 0;
    if ( NtEnumerateKey(v14, i, KeyBasicInformation, (PVOID)(v0 + 96), 0x20Eu, (PULONG)(v0 + 16)) == -2147483622 )
      break;
    *(_WORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL)
             + 0x70
             + 2
             * ((unsigned __int64)*(unsigned int *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 0x6C) >> 1)) = 0;
    LCIDFromTransientLanguageKey = GetLCIDFromTransientLanguageKey(
                                     *(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 8),
                                     v0 + 112);
    if ( LCIDFromTransientLanguageKey )
      CreateTransientSpecificChain(LCIDFromTransientLanguageKey, v0 + 112);
    v14 = *(void **)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 8);
    ++v15;
  }
  NtClose(*(HANDLE *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 8));
  return 1LL;
}
