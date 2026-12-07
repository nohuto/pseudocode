/*
 * XREFs of LdrpMapDllRetry
 * Callers:
 *     LdrpProcessWork
 * Callees:
 *     __security_check_cookie
 *     LdrpAppendUnicodeStringToFilenameBuffer
 *     LdrpFindExistingModule
 *     LdrpGetNtPathFromDosPath
 *     LdrpLoadContextReplaceModule
 *     LdrpMapDllNtFileName
 *     NtdllpFreeStringRoutine
 */

__int64 __fastcall LdrpMapDllRetry(__int64 a1)
{
  __int64 v1; // rax
  const void **v3; // rsi
  unsigned int ExistingModule; // ebx
  int appended; // eax
  __int64 v7; // [rsp+30h] [rbp-D0h] BYREF
  UNICODE_STRING v8; // [rsp+40h] [rbp-C0h] BYREF
  _WORD v9[128]; // [rsp+50h] [rbp-B0h] BYREF

  v1 = *(_QWORD *)(a1 + 56);
  *(_DWORD *)&v8.Length = 0x1000000;
  v8.Buffer = v9;
  v3 = (const void **)(v1 + 72);
  v9[0] = 0;
  ExistingModule = LdrpFindExistingModule(
                     (PCUNICODE_STRING)(v1 + 88),
                     (PCUNICODE_STRING)(v1 + 72),
                     *(_DWORD *)(a1 + 32),
                     *(_DWORD *)(v1 + 264),
                     &v7);
  if ( v7 )
  {
    LdrpLoadContextReplaceModule(a1, v7);
  }
  else
  {
    if ( (*(_DWORD *)(a1 + 32) & 0x10000000) != 0 )
    {
      appended = LdrpAppendUnicodeStringToFilenameBuffer(&v8.Length, v3);
    }
    else
    {
      appended = LdrpGetNtPathFromDosPath((UNICODE_STRING *)v3, &v8);
    }
    ExistingModule = appended;
    if ( appended >= 0 )
    {
      ExistingModule = LdrpMapDllNtFileName(a1, &v8);
    }
  }
  if ( v9 != v8.Buffer )
  {
    NtdllpFreeStringRoutine(v8.Buffer);
  }
  return ExistingModule;
}
