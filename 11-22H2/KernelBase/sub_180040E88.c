/*
 * XREFs of sub_180040E88 @ 0x180040E88
 * Callers:
 *     sub_180040294 @ 0x180040294 (sub_180040294.c)
 *     sub_1800410BC @ 0x1800410BC (sub_1800410BC.c)
 * Callees:
 *     sub_18007612C @ 0x18007612C (sub_18007612C.c)
 *     sub_180089E9C @ 0x180089E9C (sub_180089E9C.c)
 *     __security_check_cookie @ 0x1800B1DE0 (__security_check_cookie.c)
 *     sub_18014553C @ 0x18014553C (sub_18014553C.c)
 *     sub_18014BD58 @ 0x18014BD58 (sub_18014BD58.c)
 *     sub_18014C098 @ 0x18014C098 (sub_18014C098.c)
 */

__int64 sub_180040E88()
{
  unsigned __int64 v0; // rbp
  int v2; // eax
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
  unsigned int v17; // eax
  HANDLE KeyHandle; // [rsp+50h] [rbp+0h] BYREF

  v0 = (unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL;
  if ( dword_1803836C8 == 1 || dword_180381424 != 4096 )
    return 0LL;
  dword_1803836C8 = 1;
  *(_QWORD *)v0 = 0LL;
  v2 = sub_18007612C();
  switch ( v2 )
  {
    case 1:
      v3 = RtlOpenCurrentUser(0x2000000u, (PHANDLE)((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL));
      break;
    case 2:
      v3 = sub_18014C098(0x2000000u, (PHANDLE)((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL));
      break;
    case 3:
      v3 = sub_18014BD58(0x2000000u, 0LL, (PHANDLE)((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL));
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
    v17 = sub_180089E9C(*(_QWORD *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 8), v0 + 112);
    if ( v17 )
      sub_18014553C(v17, v0 + 112);
    v14 = *(void **)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 8);
    ++v15;
  }
  NtClose(*(HANDLE *)(((unsigned __int64)&KeyHandle & 0xFFFFFFFFFFFFFFE0uLL) + 8));
  return 1LL;
}
