/*
 * XREFs of SetupMainNlsFiles @ 0x1800355B8
 * Callers:
 *     NlsProcessInitialize @ 0x180035C8C (NlsProcessInitialize.c)
 * Callees:
 *     GetUnicodeFileInfo @ 0x18003572C (GetUnicodeFileInfo.c)
 *     GetLocaleFileInfo @ 0x1800357D0 (GetLocaleFileInfo.c)
 */

__int64 __fastcall SetupMainNlsFiles(void *a1, __int64 a2, __int64 a3, ULONG *a4)
{
  char *v4; // rcx
  __int64 result; // rax
  __int64 v6; // r10
  __int64 v7; // r10
  unsigned int *v8; // rcx
  int *v9; // rdx
  PVOID BaseAddress; // [rsp+40h] [rbp+8h] BYREF
  PVOID SectionPointer; // [rsp+48h] [rbp+10h] BYREF

  BaseAddress = a1;
  xmmword_18033A650 = 0LL;
  if ( BasepIsSecureProcess )
    goto LABEL_16;
  if ( NtCurrentPeb()->UseCaseMapping )
  {
    if ( NtGetNlsSectionPtr(0xEu, 0, 0LL, &SectionPointer, 0LL) >= 0 )
    {
      *(_QWORD *)&xmmword_18033A650 = (char *)SectionPointer + 4;
      *((_QWORD *)&xmmword_18033A650 + 1) = (char *)SectionPointer + 2 * *((unsigned __int16 *)SectionPointer + 1) + 4;
    }
    if ( BasepIsSecureProcess )
    {
LABEL_16:
      gSystemLocale = 1033;
      return 0LL;
    }
  }
  if ( RtlGetLocaleFileMappingAddress(&BaseAddress, &gSystemLocale, 0LL, a4) < 0 )
    return 2LL;
  v4 = (char *)BaseAddress + *(unsigned int *)BaseAddress;
  qword_18033A5E0 = (__int64)(v4 + 4);
  qword_18033A5E8 = (__int64)&v4[*((unsigned __int16 *)v4 + 1) + 2];
  result = GetLocaleFileInfo((char *)BaseAddress + *((unsigned int *)BaseAddress + 4));
  if ( !(_DWORD)result )
  {
    result = GetUnicodeFileInfo((char *)BaseAddress + *(unsigned int *)(v6 + 20));
    if ( !(_DWORD)result )
    {
      if ( *(_DWORD *)(v7 + 24) )
      {
        v8 = (unsigned int *)((char *)BaseAddress + *(unsigned int *)(v7 + 24));
        dword_180338E80 = v8[6];
        qword_180338E88 = (__int64)v8 + v8[5];
        dword_180338E90 = v8[4];
        qword_180338E98 = (__int64)v8 + v8[3];
      }
      if ( *(_DWORD *)(v7 + 28) )
      {
        v9 = (int *)((char *)BaseAddress + *(unsigned int *)(v7 + 28));
        dword_180338EA0 = *v9;
        qword_180338EA8 = (__int64)(v9 + 2);
        qword_180338EB0 = (__int64)&v9[6 * dword_180338EA0 + 2];
      }
      return 0LL;
    }
  }
  return result;
}
