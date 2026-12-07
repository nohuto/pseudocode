/*
 * XREFs of _RtlpMuiRegLoadInstalledFromKey
 * Callers:
 *     _RtlpMuiRegLoadInstalled
 * Callees:
 *     __security_check_cookie
 *     LdrpOpenKey
 *     LdrpQueryValueKey
 *     NtClose
 *     RtlInitUnicodeString
 *     RtlpMuiRegAddLanguageByName
 *     ValidateRegistrLangType
 *     ZwEnumerateKey
 */

__int64 __fastcall RtlpMuiRegLoadInstalledFromKey(_QWORD *a1)
{
  unsigned __int64 v1; // rbp
  ULONG v3; // edi
  __int64 v4; // r8
  NTSTATUS v5; // ebx
  unsigned __int64 v6; // rax
  __int64 v7; // r8
  void *v8; // rcx
  __int16 v9; // r11
  unsigned int v10; // r11d
  char v11; // cl
  int v12; // ecx
  void *v13; // rcx
  void *v14; // rcx
  int Length; // [rsp+20h] [rbp-30h]
  int v17; // [rsp+50h] [rbp+0h] BYREF

  v1 = (unsigned __int64)&v17 & 0xFFFFFFFFFFFFFFE0uLL;
  *(_DWORD *)(v1 + 32) = 0;
  *(_QWORD *)(v1 + 16) = 0LL;
  *(_DWORD *)v1 = 0;
  *(_WORD *)(v1 + 4) = -1;
  v3 = 0;
  *(_QWORD *)(v1 + 24) = 0LL;
  *(_OWORD *)(v1 + 40) = 0LL;
  RtlInitUnicodeString(
    (PUNICODE_STRING)(((unsigned __int64)&v17 & 0xFFFFFFFFFFFFFFE0uLL) + 40),
    L"\\Registry\\Machine\\System\\CurrentControlSet\\Control\\MUI\\UILanguages");
  if ( LdrpOpenKey((UNICODE_STRING *)(v1 + 40), 0LL, v4, (HANDLE *)(v1 + 24)) < 0 )
  {
    return 0LL;
  }
  do
  {
    v5 = ZwEnumerateKey(
           *(HANDLE *)(((unsigned __int64)&v17 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18),
           v3,
           KeyBasicInformation,
           (PVOID)(v1 + 64),
           0x200u,
           (PULONG)(v1 + 32));
    if ( v5 < 0 )
    {
      if ( v5 != STATUS_NO_MORE_ENTRIES )
      {
        goto LABEL_19;
      }
    }
    else
    {
      v6 = *(unsigned int *)(((unsigned __int64)&v17 & 0xFFFFFFFFFFFFFFE0uLL) + 0x4C);
      if ( v6 + 24 <= 0x200 )
      {
        *(_WORD *)(((unsigned __int64)&v17 & 0xFFFFFFFFFFFFFFE0uLL) + 0x50 + 2 * (v6 >> 1)) = 0;
        RtlInitUnicodeString((PUNICODE_STRING)(v1 + 40), (PCWSTR)(v1 + 80));
        if ( LdrpOpenKey(
               (UNICODE_STRING *)(v1 + 40),
               *(void **)(((unsigned __int64)&v17 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18),
               v7,
               (HANDLE *)(v1 + 16)) >= 0 )
        {
          RtlInitUnicodeString((PUNICODE_STRING)(v1 + 40), L"Type");
          v8 = *(void **)(((unsigned __int64)&v17 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10);
          *(_DWORD *)(((unsigned __int64)&v17 & 0xFFFFFFFFFFFFFFE0uLL) + 8) = 4;
          *(_DWORD *)(((unsigned __int64)&v17 & 0xFFFFFFFFFFFFFFE0uLL) + 0x24) = 4;
          if ( (int)LdrpQueryValueKey(
                      v8,
                      (PUNICODE_STRING)(v1 + 40),
                      (_DWORD *)(v1 + 8),
                      (void *)((unsigned __int64)&v17 & 0xFFFFFFFFFFFFFFE0uLL),
                      (ULONG *)(v1 + 36)) >= 0
            && (int)ValidateRegistrLangType(*(_DWORD *)v1) >= 0 )
          {
            v10 = v9 & 0x419F;
            *(_DWORD *)v1 = v10;
            if ( (v10 & 7) != 0 && (v10 & 7 & -(v10 & 7)) == (v10 & 7) )
            {
              if ( (v10 & 0x180) == 0 || (v11 = v10, (v10 & 0x180 & -(v10 & 0x180)) != (v10 & 0x180)) )
              {
                v10 = v10 & 0xFFFFFE7F | 0x80;
                *(_DWORD *)v1 = v10;
                v11 = v10;
              }
              v12 = v11 & 0x18;
              if ( v12 && (v12 & -v12) == v12 && ((v10 & 8) == 0 || (v10 & 4) != 0) )
              {
                RtlpMuiRegAddLanguageByName(
                  a1,
                  *(void **)(((unsigned __int64)&v17 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10),
                  (WCHAR *)(v1 + 80),
                  v10,
                  Length,
                  (__int16 *)(v1 + 4));
              }
            }
          }
        }
      }
    }
    v13 = *(void **)(((unsigned __int64)&v17 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10);
    if ( v13 )
    {
      NtClose(v13);
      *(_QWORD *)(((unsigned __int64)&v17 & 0xFFFFFFFFFFFFFFE0uLL) + 0x10) = 0LL;
    }
    ++v3;
  }
  while ( v5 != STATUS_NO_MORE_ENTRIES );
  v5 = 0;
LABEL_19:
  v14 = *(void **)(((unsigned __int64)&v17 & 0xFFFFFFFFFFFFFFE0uLL) + 0x18);
  if ( v14 )
  {
    NtClose(v14);
  }
  return (unsigned int)v5;
}
