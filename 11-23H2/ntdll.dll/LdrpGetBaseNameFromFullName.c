/*
 * XREFs of LdrpGetBaseNameFromFullName
 * Callers:
 *     LdrpAddRedirectedFunction
 *     LdrpCheckKnownDllFullPath
 *     LdrpFindLoadedDllByName
 *     LdrpInitializeNtdllDataTableEntry
 *     LdrpResolveDllName
 * Callees:
 *     <none>
 */

__int16 __fastcall LdrpGetBaseNameFromFullName(UNICODE_STRING *a1, __int64 a2)
{
  unsigned __int16 v3; // r8
  wchar_t *Buffer; // rcx
  __int64 v5; // rcx
  __int16 v6; // r8
  __int16 result; // ax

  v3 = a1->Length >> 1;
  if ( v3 )
  {
    Buffer = a1->Buffer;
    do
    {
      if ( Buffer[v3 - 1] == 92 )
      {
        break;
      }
      if ( Buffer[v3 - 1] == 47 )
      {
        break;
      }
      --v3;
    }
    while ( v3 );
  }
  v5 = v3;
  v6 = 2 * v3;
  *(_QWORD *)(a2 + 8) = &a1->Buffer[v5];
  *(_WORD *)a2 = a1->Length - v6;
  result = a1->MaximumLength - v6;
  *(_WORD *)(a2 + 2) = result;
  return result;
}
