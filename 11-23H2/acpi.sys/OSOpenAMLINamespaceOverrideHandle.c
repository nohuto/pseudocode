/*
 * XREFs of OSOpenAMLINamespaceOverrideHandle
 * Callers:
 *     AMLIAddNamespaceOverride
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_nop
 *     OSOpenHandle
 *     RtlStringCchCatA
 *     RtlStringCchCatNA
 *     RtlStringCchPrintfA
 */

__int64 __fastcall OSOpenAMLINamespaceOverrideHandle(HANDLE *a1)
{
  __int64 v2; // rdi
  NTSTATUS v3; // ecx
  __int64 v4; // rax
  char pszDest[128]; // [rsp+20h] [rbp-98h] BYREF

  v2 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD))(PmHalDispatchTable + 88))(1413763908LL, 0LL, 0LL);
  v3 = RtlStringCchPrintfA(
         pszDest,
         0x75uLL,
         "%s\\",
         "\\Registry\\Machine\\System\\CurrentControlSet\\Services\\ACPI\\Parameters\\NamespaceOverride");
  if ( v3 >= 0 )
  {
    v3 = RtlStringCchCatNA(pszDest, 0x75uLL, (STRSAFE_PCNZCH)(v2 + 10), 6uLL);
    if ( (int)(v3 + 0x80000000) < 0 || v3 == STATUS_BUFFER_OVERFLOW )
    {
      v3 = RtlStringCchCatA(pszDest, 0x75uLL, "\\");
      if ( v3 >= 0 )
      {
        v3 = RtlStringCchCatNA(pszDest, 0x75uLL, (STRSAFE_PCNZCH)(v2 + 16), 8uLL);
        if ( ((v3 + 0x80000000) & 0x80000000) != 0 || v3 == STATUS_BUFFER_OVERFLOW )
        {
          v4 = -1LL;
          do
          {
            ++v4;
          }
          while ( pszDest[v4] );
          v3 = RtlStringCchPrintfA(&pszDest[v4], 117 - v4, "\\%lu", *(_DWORD *)(v2 + 24));
          if ( v3 >= 0 )
          {
            return (unsigned int)OSOpenHandle(pszDest, 0LL, a1);
          }
        }
      }
    }
  }
  return (unsigned int)v3;
}
