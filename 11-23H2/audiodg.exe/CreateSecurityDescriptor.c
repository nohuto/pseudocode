/*
 * XREFs of ?CreateSecurityDescriptor@@YAJPEBGKPEAPEAX@Z
 * Callers:
 *     ?RuntimeClassInitialize@CCrossProcessMemoryManager@@QEAAJPEBG@Z
 * Callees:
 *     ?AudCPTraceLoggingErrorHelper@@YAXPEBDIJ@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 */

__int64 __fastcall CreateSecurityDescriptor(const unsigned __int16 *a1, __int64 a2, void **a3)
{
  __int64 v3; // rbx
  size_t v6; // rbx
  unsigned __int16 *v7; // rax
  __int64 v8; // r9
  WCHAR *v9; // rdi
  int v10; // ebx
  signed int LastError; // eax

  v3 = -1LL;
  do
  {
    ++v3;
  }
  while ( a1[v3] );
  v6 = v3 + 35;
  v7 = (unsigned __int16 *)CoTaskMemAlloc(2 * v6);
  v9 = v7;
  if ( !v7 )
  {
    v10 = -2147024882;
LABEL_10:
    AudCPTraceLoggingErrorHelper("CreateSecurityDescriptor", 91, (unsigned int)v10, v8);
    return (unsigned int)v10;
  }
  v10 = StringCchPrintfW(v7, v6, (size_t *)L"D:(A;OICI;0x%08I32X;;;%ws)", 983071LL, a1);
  if ( v10 >= 0 )
  {
    if ( ConvertStringSecurityDescriptorToSecurityDescriptorW(v9, 1u, a3, 0LL) )
    {
      v10 = 0;
    }
    else
    {
      LastError = GetLastError();
      v10 = LastError;
      if ( LastError > 0 )
      {
        v10 = (unsigned __int16)LastError | 0x80070000;
      }
    }
  }
  CoTaskMemFree(v9);
  if ( v10 < 0 )
  {
    goto LABEL_10;
  }
  return (unsigned int)v10;
}
