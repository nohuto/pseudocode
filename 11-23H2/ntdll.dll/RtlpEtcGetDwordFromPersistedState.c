/*
 * XREFs of RtlpEtcGetDwordFromPersistedState
 * Callers:
 *     RtlpEcReadPolicyState
 * Callees:
 *     NtdllpAllocateStringRoutine
 *     NtdllpFreeStringRoutine
 *     RtlpEtcGetDwordFromRegistry
 *     RtlpGetPersistedRegistryLocation
 *     RtlStringCchPrintfW
 */

__int64 __fastcall RtlpEtcGetDwordFromPersistedState(
        const WCHAR *a1,
        const WCHAR *a2,
        int a3,
        __int64 a4,
        WCHAR *a5,
        void *a6)
{
  int PersistedRegistryLocation; // ebx
  __int64 v9; // rbx
  wchar_t *StringRoutine; // rax
  WCHAR *v11; // rdi
  int v13; // [rsp+30h] [rbp-18h] BYREF
  WCHAR *v14; // [rsp+38h] [rbp-10h] BYREF

  v14 = 0LL;
  v13 = 0;
  PersistedRegistryLocation = RtlpGetPersistedRegistryLocation(a1, a2, &v14, &v13);
  if ( PersistedRegistryLocation >= 0 )
  {
    v9 = (unsigned int)(a3 + v13);
    StringRoutine = (wchar_t *)NtdllpAllocateStringRoutine(2 * v9);
    v11 = StringRoutine;
    if ( StringRoutine )
    {
      PersistedRegistryLocation = RtlStringCchPrintfW(StringRoutine, v9, L"%s%s", v14, a4);
      if ( PersistedRegistryLocation >= 0 )
      {
        PersistedRegistryLocation = RtlpEtcGetDwordFromRegistry(v11, a5, a6);
      }
      NtdllpFreeStringRoutine(v11);
    }
    else
    {
      PersistedRegistryLocation = -1073741801;
    }
  }
  if ( v14 )
  {
    NtdllpFreeStringRoutine(v14);
  }
  return (unsigned int)PersistedRegistryLocation;
}
