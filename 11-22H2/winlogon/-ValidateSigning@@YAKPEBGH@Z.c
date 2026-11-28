/*
 * XREFs of ?ValidateSigning@@YAKPEBGH@Z @ 0x1400AFDB0
 * Callers:
 *     ?CheckThirdPartyStatus@@YAKPEAH@Z @ 0x1400AF8EC (-CheckThirdPartyStatus@@YAKPEAH@Z.c)
 * Callees:
 *     ?DbgPrintfW@@YAXKPEBGZZ @ 0x140041194 (-DbgPrintfW@@YAXKPEBGZZ.c)
 *     ?IsTestSigningEnabled@@YA_NXZ @ 0x1400AFA8C (-IsTestSigningEnabled@@YA_NXZ.c)
 */

__int64 __fastcall ValidateSigning(const WCHAR *a1, int a2)
{
  const BYTE *v2; // rsi
  HANDLE FileW; // rax
  void *v4; // rbx
  DWORD LastError; // eax
  unsigned __int32 CachedSigningLevel; // edi
  __int64 v8; // [rsp+20h] [rbp-28h]
  __int64 v9; // [rsp+20h] [rbp-28h]
  int SigningLevel; // [rsp+58h] [rbp+10h] BYREF
  ULONG Flags; // [rsp+60h] [rbp+18h] BYREF

  SigningLevel = a2;
  v2 = (const BYTE *)a1;
  LOBYTE(SigningLevel) = 0;
  FileW = CreateFileW(a1, 0x80000000, 1u, 0LL, 3u, 0x80u, 0LL);
  v4 = FileW;
  if ( FileW == (HANDLE)-1LL )
  {
    LastError = GetLastError();
    CachedSigningLevel = LastError;
    if ( !v2 )
      v2 = &pPassword;
    LODWORD(v8) = 241;
    DbgPrintfW(
      1u,
      L"(0x%08x) %ws:%u : %ws:%ws\n",
      LastError,
      L"onecore\\ds\\security\\eas\\policyengine\\utilregs.cxx",
      v8,
      L"CreateFile(dllPath)",
      v2);
  }
  else
  {
    CachedSigningLevel = NtGetCachedSigningLevel(FileW, &Flags, (PSE_SIGNING_LEVEL)&SigningLevel, 0LL, 0LL, 0LL);
    if ( CachedSigningLevel )
    {
      if ( !v2 )
        v2 = &pPassword;
      LODWORD(v9) = 262;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        CachedSigningLevel,
        L"onecore\\ds\\security\\eas\\policyengine\\utilregs.cxx",
        v9,
        L"NtGetCachedSigningLevel",
        v2);
    }
    else if ( (unsigned __int8)SigningLevel < 8u )
    {
      if ( IsTestSigningEnabled() && (_BYTE)SigningLevel == 4 )
        CachedSigningLevel = 0;
      else
        CachedSigningLevel = 577;
      if ( !v2 )
        v2 = &pPassword;
      LODWORD(v9) = 275;
      DbgPrintfW(
        1u,
        L"(0x%08x) %ws:%u : %ws:%ws\n",
        CachedSigningLevel,
        L"onecore\\ds\\security\\eas\\policyengine\\utilregs.cxx",
        v9,
        L"SE_SIGNING_LEVEL_MICROSOFT > resultSigningLevel",
        v2);
    }
    CloseHandle(v4);
  }
  return CachedSigningLevel;
}
