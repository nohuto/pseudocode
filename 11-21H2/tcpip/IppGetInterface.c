/*
 * XREFs of IppGetInterface @ 0x1C008DFA0
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0055CD0 (IpNlpSetSessionInfo.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C008D988 (IppParseAncillaryDataForSourceAndInterface.c)
 * Callees:
 *     IppFindInterfaceByIndex @ 0x1C008DFD4 (IppFindInterfaceByIndex.c)
 */

__int64 __fastcall IppGetInterface(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v3; // rdx

  result = *(_QWORD *)a2;
  if ( *(_QWORD *)a2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(result + 152));
  }
  else
  {
    v3 = *(unsigned int *)(a2 + 8);
    if ( (_DWORD)v3 )
      return IppFindInterfaceByIndex(a1, v3);
    else
      return 0LL;
  }
  return result;
}
