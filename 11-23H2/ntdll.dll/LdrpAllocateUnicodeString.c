/*
 * XREFs of LdrpAllocateUnicodeString
 * Callers:
 *     LdrpFindKnownDll
 *     LdrpInitializeNtdllDataTableEntry
 *     LdrpQueryCurrentPatch
 *     LdrpResolveDllName
 *     LdrpSearchPath
 * Callees:
 *     NtdllpAllocateStringRoutine
 */

__int64 __fastcall LdrpAllocateUnicodeString(_UNICODE_STRING *a1, int a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  wchar_t *StringRoutine; // rax

  v2 = 0;
  v3 = a2 + 2;
  *(_DWORD *)&a1->Length = 0;
  a1->Buffer = 0LL;
  if ( (unsigned int)(a2 + 2) > 0xFFFE )
  {
    return (unsigned int)-1073741562;
  }
  else if ( (v3 & 1) != 0 )
  {
    return (unsigned int)-1073741811;
  }
  else
  {
    StringRoutine = (wchar_t *)NtdllpAllocateStringRoutine(v3);
    a1->Buffer = StringRoutine;
    if ( StringRoutine )
    {
      a1->MaximumLength = v3;
    }
    else
    {
      return (unsigned int)-1073741801;
    }
  }
  return v2;
}
