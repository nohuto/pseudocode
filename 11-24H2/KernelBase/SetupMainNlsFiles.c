/*
 * XREFs of SetupMainNlsFiles @ 0x1800EAE30
 * Callers:
 *     NlsProcessInitialize @ 0x1800EAC94 (NlsProcessInitialize.c)
 * Callees:
 *     GetLocaleFileInfo @ 0x1800EAFC0 (GetLocaleFileInfo.c)
 *     GetUnicodeFileInfo @ 0x1800EB064 (GetUnicodeFileInfo.c)
 */

__int64 __fastcall SetupMainNlsFiles(__int64 a1, __int64 a2, __int64 a3, ULONG *a4)
{
  char *v4; // rcx
  __int64 result; // rax
  __int64 v6; // r10
  __int64 v7; // r10
  unsigned int *v8; // rcx
  int *v9; // rdx
  PVOID BaseAddress; // [rsp+40h] [rbp+8h] BYREF
  char *v11; // [rsp+48h] [rbp+10h] BYREF

  BaseAddress = 0LL;
  v11 = 0LL;
  xmmword_1803AFD30 = 0LL;
  if ( BasepIsSecureProcess )
    goto LABEL_15;
  if ( NtCurrentPeb()->UseCaseMapping )
  {
    if ( NtGetNlsSectionPtr(0xEu, 0, 0LL, (PVOID *)&v11, 0LL) >= 0 )
    {
      *(_QWORD *)&xmmword_1803AFD30 = v11 + 4;
      *((_QWORD *)&xmmword_1803AFD30 + 1) = &v11[2 * *((unsigned __int16 *)v11 + 1) + 4];
    }
    if ( BasepIsSecureProcess )
    {
LABEL_15:
      gSystemLocale = 1033;
      return 0LL;
    }
  }
  if ( RtlGetLocaleFileMappingAddress(&BaseAddress, &gSystemLocale, 0LL, a4) < 0 )
    return 2LL;
  v4 = (char *)BaseAddress + *(unsigned int *)BaseAddress;
  qword_1803AFCC0 = (__int64)(v4 + 4);
  qword_1803AFCC8 = (__int64)&v4[*((unsigned __int16 *)v4 + 1) + 2];
  result = GetLocaleFileInfo((char *)BaseAddress + *((unsigned int *)BaseAddress + 4));
  if ( !(_DWORD)result )
  {
    result = GetUnicodeFileInfo((char *)BaseAddress + *(unsigned int *)(v6 + 20));
    if ( !(_DWORD)result )
    {
      if ( *(_DWORD *)(v7 + 24) )
      {
        v8 = (unsigned int *)((char *)BaseAddress + *(unsigned int *)(v7 + 24));
        dword_1803B4080 = v8[6];
        qword_1803B4088 = (__int64)v8 + v8[5];
        dword_1803B4090 = v8[4];
        qword_1803B4098 = (__int64)v8 + v8[3];
      }
      if ( *(_DWORD *)(v7 + 28) )
      {
        v9 = (int *)((char *)BaseAddress + *(unsigned int *)(v7 + 28));
        dword_1803B40A0 = *v9;
        qword_1803B40A8 = (__int64)(v9 + 2);
        qword_1803B40B0 = (__int64)&v9[6 * dword_1803B40A0 + 2];
      }
      return 0LL;
    }
  }
  return result;
}
