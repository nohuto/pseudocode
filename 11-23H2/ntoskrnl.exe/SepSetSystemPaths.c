/*
 * XREFs of SepSetSystemPaths
 * Callers:
 *     SepIsMinTCB
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     PsGetCurrentServerSiloGlobals
 *     RtlInitUnicodeString
 *     RtlStringCbPrintfW
 *     SepLoadNgenLocations
 */

__int64 __fastcall SepSetSystemPaths(__int64 a1)
{
  unsigned int v2; // edi
  _QWORD *CurrentServerSiloGlobals; // r14
  size_t v4; // rbp
  char *Pool2; // rax
  signed __int64 v6; // rsi
  const WCHAR *v7; // rbx
  wchar_t *v8; // rbx

  v2 = 0;
  SepLoadNgenLocations(a1);
  CurrentServerSiloGlobals = PsGetCurrentServerSiloGlobals();
  v4 = *((unsigned __int16 *)CurrentServerSiloGlobals + 632) + 30LL;
  Pool2 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 2 * v4 + 48, 'csIC');
  v6 = (signed __int64)Pool2;
  if ( Pool2 )
  {
    v7 = (const WCHAR *)(Pool2 + 48);
    RtlStringCbPrintfW((NTSTRSAFE_PWSTR)Pool2 + 24, v4, L"\\??\\%ws\\System32\\", CurrentServerSiloGlobals[159]);
    RtlInitUnicodeString((PUNICODE_STRING)v6, v7);
    v8 = (wchar_t *)&v7[v4 >> 1];
    RtlStringCbPrintfW(v8, v4, L"\\??\\%ws\\SysWOW64\\", CurrentServerSiloGlobals[159]);
    RtlInitUnicodeString((PUNICODE_STRING)(v6 + 16), v8);
    *(_OWORD *)(v6 + 32) = *(_OWORD *)v6;
    *(_WORD *)(v6 + 32) = 12;
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 32), v6, 0LL) )
    {
      ExFreePoolWithTag((PVOID)v6, 'csIC');
    }
  }
  else
  {
    return (unsigned int)-1073741801;
  }
  return v2;
}
