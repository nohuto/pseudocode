/*
 * XREFs of ExpCovDeleteUnloadedModuleEntry
 * Callers:
 *     ExCovReadjustUnloadedModuleEntry
 *     ExpCovQueryInformation
 *     ExpCovResetInformation
 * Callees:
 *     ExpCovFreeUnloadedModuleEntry
 */

__int64 __fastcall ExpCovDeleteUnloadedModuleEntry(UNICODE_STRING *a1)
{
  __int64 v2; // rdx
  wchar_t *Buffer; // rax
  unsigned int v4; // edx
  unsigned int v5; // ebx

  if ( !a1 )
  {
    return 3221225485LL;
  }
  v2 = *(_QWORD *)&a1->Length;
  if ( *(UNICODE_STRING **)(*(_QWORD *)&a1->Length + 8LL) != a1
    || (Buffer = a1->Buffer, *(UNICODE_STRING **)Buffer != a1) )
  {
    __fastfail(3u);
  }
  *(_QWORD *)Buffer = v2;
  *(_QWORD *)(v2 + 8) = Buffer;
  v4 = a1[2].Length + a1[1].Length + 64;
  if ( v4 < 0x40 )
  {
    v4 = -1;
  }
  v5 = v4 + *(_DWORD *)&a1[3].Length;
  if ( v5 < v4 )
  {
    v5 = -1;
  }
  ExpCovFreeUnloadedModuleEntry(a1);
  ExpCovCurrentPagedPoolInUse -= v5;
  return 0LL;
}
